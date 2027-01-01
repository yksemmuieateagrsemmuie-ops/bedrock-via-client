// SPDX-License-Identifier: GPL-3.0-or-later
#include "via.h"
#include "endweave/protocol/handler.h"
#include "palettes.h"
#include <algorithm>
#include <atomic>
#include <memory>
#include <cstdio>
#include <cstring>
#include <deque>
#include <exception>
#include <span>
#include <string>
#include <utility>
#include <vector>

namespace {
constexpr int kClient = 2259;  // 26.70 and 26.71, the game side

// ---- Block numbers ----
// Endweave only knows servers that number blocks by hash (the official server). Dragonfly, PocketMine and others send the
// block's position in their version's palette, which moves every version. For those, packets that carry blocks first go
// through a position-to-hash pass, still at the server's version, and StartGame tells the game the ids are hashes. On the
// way back it is the other way around.
template <int V> std::span<const std::uint32_t> palette() {
    if constexpr (V == 2168) return viapalette::k2168;
    else if constexpr (V == 2193) return viapalette::k2193;
    else return viapalette::k2225;
}
template <int V> std::uint32_t to_hash(std::uint32_t id) {
    const auto list = palette<V>();
    return id < list.size() ? list[id] : id;
}
template <int V> std::uint32_t to_position(std::uint32_t hash) {
    static const auto positions = [] {
        std::vector<std::pair<std::uint32_t, std::uint32_t>> v;
        const auto list = palette<V>();
        v.reserve(list.size());
        for (std::uint32_t i = 0; i < list.size(); i++) v.emplace_back(list[i], i);
        std::ranges::sort(v);
        return v;
    }();
    const auto it = std::ranges::lower_bound(positions, hash, {}, &std::pair<std::uint32_t, std::uint32_t>::first);
    return it != positions.end() && it->first == hash ? it->second : hash;
}
template <int V, int Id> consteval endweave::PacketHandler numbering_handler() {
    using Ids = bp::MinecraftPacketIds;
    if constexpr (!bp::has_packet_v<V, Id> || (Id >= endweave::detail::kSkipBegin && Id <= endweave::detail::kSkipEnd)) return nullptr;
    else if constexpr (endweave::carries_block_ids_v<bp::packet_of_t<V, Id>> || Id == static_cast<int>(Ids::AddActor) ||
                       Id == static_cast<int>(Ids::SetActorData) || Id == static_cast<int>(Ids::LevelEvent) ||
                       Id == static_cast<int>(Ids::LevelSoundEvent) || Id == static_cast<int>(Ids::FullChunkData) ||
                       Id == static_cast<int>(Ids::SubChunkPacket) || Id == static_cast<int>(Ids::BiomeDefinitionList))
        return &endweave::detail::handle<V, V, Id>;
    else return nullptr;
}
template <int V, int... Ids> consteval auto numbering_handlers(std::integer_sequence<int, Ids...>) {
    return std::array<endweave::PacketHandler, sizeof...(Ids)>{numbering_handler<V, Ids>()...};
}
template <int V> inline constexpr auto kNumbering = numbering_handlers<V>(std::make_integer_sequence<int, endweave::detail::kPacketIdCount>{});

// StartGame from a server that numbers by position: says "hashes" instead. False if it already uses hashes.
template <int V> bool start_game(std::string_view body, std::string& out) {
    using Packet = bp::packet_of_t<V, static_cast<int>(bp::MinecraftPacketIds::StartGame)>;
    bp::BinaryReader in{body};
    auto packet = bp::decode_<V, Packet>(in);
    if (!packet || packet->block_network_ids_are_hashes) return false;
    packet->block_network_ids_are_hashes = true;
    bp::BinaryWriter writer{out};
    return static_cast<bool>(bp::encode_<V>(*packet, writer));
}
struct Numbering {
    std::span<const endweave::PacketHandler> handlers;
    endweave::BlockNumbering in = nullptr, out = nullptr;
    bool (*start)(std::string_view, std::string&) = nullptr;
};
template <int V> Numbering numbering() { return {kNumbering<V>, &to_hash<V>, &to_position<V>, &start_game<V>}; }
struct UseNumbering {
    explicit UseNumbering(endweave::BlockNumbering f) { endweave::block_numbering = f; }
    ~UseNumbering() { endweave::block_numbering = nullptr; }
};

struct Session {
    endweave::Translator engine;
    Numbering numbers;      // at the server's version
    bool incoming = false;  // server to game
    std::shared_ptr<std::atomic<bool>> by_position = std::make_shared<std::atomic<bool>>(false);
    endweave::BlockConnectionStorage blocks;
    endweave::ItemRegistryStorage items;
    endweave::DimensionDataStorage dimensions;
    std::deque<std::string> extra;
};
char* copy(const std::string& s) {
    char* p = new char[s.size() + 1];
    memcpy(p, s.data(), s.size());
    return p;
}
template <int From, int To> endweave::Translator route() {
    return {endweave::detail::kHandlers<From, To>, &endweave::BlockRewriter<From, To>::writeUnsentBlocks};
}
// Only the routes that start or end at the game's version, which is half the code of the whole engine.
bool pick(int from, int to, endweave::Translator& out) {
    if (to == kClient) {
        switch (from) {
        case 2168: out = route<2168, kClient>(); return true;
        case 2193: out = route<2193, kClient>(); return true;
        case 2225: out = route<2225, kClient>(); return true;
        }
    } else if (from == kClient) {
        switch (to) {
        case 2168: out = route<kClient, 2168>(); return true;
        case 2193: out = route<kClient, 2193>(); return true;
        case 2225: out = route<kClient, 2225>(); return true;
        }
    }
    return false;
}
}  // namespace

extern "C" void* via_new(int from, int to) {
    const auto a = endweave::ProtocolVersions::getKnownProtocolVersion(from), b = endweave::ProtocolVersions::getKnownProtocolVersion(to);
    if (!a || !b) return nullptr;
    auto* s = new Session;
    s->incoming = *b == kClient;
    switch (s->incoming ? *a : *b) {
    case 2168: s->numbers = numbering<2168>(); break;
    case 2193: s->numbers = numbering<2193>(); break;
    case 2225: s->numbers = numbering<2225>(); break;
    }
    if (pick(*a, *b, s->engine)) return s;
    delete s;
    return nullptr;
}
extern "C" void via_delete(void* s) { delete static_cast<Session*>(s); }
extern "C" void via_pair(void* in, void* out) {
    if (in && out) static_cast<Session*>(out)->by_position = static_cast<Session*>(in)->by_position;
}
extern "C" void via_free(char* p) { delete[] p; }
namespace {
// One step: runs "handler" over "body". 0 = unchanged, 1 = result in "done", 2 = drop, -1 = error.
int step(Session& s, endweave::PacketHandler handler, std::string_view body, std::string& done, char* err, size_t errn) {
    if (!handler) return 0;
    bp::BinaryWriter writer{done};
    bp::BinaryReader reader{body};
    bool cancelled = false;
    const auto result = handler(cancelled, endweave::Storages{s.blocks, s.items, s.dimensions}, reader, writer);
    if (!result) {
        snprintf(err, errn, "%s", result.error().message().c_str());
        return -1;
    }
    return cancelled ? 2 : 1;
}
int renumber(Session& s, int id, std::string_view body, std::string& done, char* err, size_t errn) {
    if (!*s.by_position || id < 0 || id >= static_cast<int>(s.numbers.handlers.size())) return 0;
    const UseNumbering use(s.incoming ? s.numbers.in : s.numbers.out);
    return step(s, s.numbers.handlers[id], body, done, err, errn);
}
}  // namespace
extern "C" int via_packet(void* self, int id, const char* in, size_t n, char** out, size_t* outn, char* err, size_t errn) {
    auto& s = *static_cast<Session*>(self);
    try {
        std::string first, second;
        std::string_view body{in, n};
        bool changed = false;
        if (s.incoming) {
            if (id == static_cast<int>(bp::MinecraftPacketIds::StartGame)) {
                changed = s.numbers.start && s.numbers.start(body, first);
                *s.by_position = changed;
            } else {
                const int r = renumber(s, id, body, first, err, errn);
                if (r < 0 || r == 2) return r;
                changed = r == 1;
            }
            if (changed) body = first;
        }
        int r = step(s, s.engine.get(id), body, second, err, errn);
        if (r < 0 || r == 2) return r;
        std::string* result = r == 1 ? &second : changed ? &first : nullptr;
        if (!s.incoming) {
            first.clear();
            const int back = renumber(s, id, result ? std::string_view{*result} : body, first, err, errn);
            if (back < 0 || back == 2) return back;
            if (back == 1) result = &first;
        }
        if (!result) return 0;
        *out = copy(*result);
        *outn = result->size();
        return 1;
    } catch (const std::exception& e) {
        snprintf(err, errn, "%s", e.what());
        return -1;
    }
}
extern "C" int via_pending(void* self, char** out, size_t* outn) {
    auto& s = *static_cast<Session*>(self);
    try {
        if (s.extra.empty())
            for (const auto& p : s.engine.writeUnsentBlocks(s.blocks)) s.extra.emplace_back(p.data(), p.size());
        if (s.extra.empty()) return 0;
        *out = copy(s.extra.front());
        *outn = s.extra.front().size();
        s.extra.pop_front();
        return 1;
    } catch (const std::exception&) {
        return 0;
    }
}
