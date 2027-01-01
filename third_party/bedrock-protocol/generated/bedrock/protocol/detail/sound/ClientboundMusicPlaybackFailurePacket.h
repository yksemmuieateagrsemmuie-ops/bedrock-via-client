#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/sound/MusicPlaybackFailureEntry.h>

namespace bedrock::protocol {

struct ClientboundMusicPlaybackFailurePacket {
    static constexpr int Id = 365;
    std::vector<::bedrock::protocol::MusicPlaybackFailureEntry> failures{};

    friend bool operator==(const ClientboundMusicPlaybackFailurePacket &, const ClientboundMusicPlaybackFailurePacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundMusicPlaybackFailurePacket_;

template <int V> requires (V == 2259)
struct ClientboundMusicPlaybackFailurePacket_<V> { using type = ::bedrock::protocol::ClientboundMusicPlaybackFailurePacket; };

}  // namespace detail

template <int V> using ClientboundMusicPlaybackFailurePacket_ = typename detail::ClientboundMusicPlaybackFailurePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket>{"ClientboundMusicPlaybackFailurePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket>{{
    "failures",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.failures;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundMusicPlaybackFailurePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket, V> : Serializer<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket, 2259> {};

}  // namespace bedrock::protocol
