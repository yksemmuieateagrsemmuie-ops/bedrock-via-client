#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>

namespace bedrock::protocol {

struct EmoteListPacket {
    static constexpr int Id = 152;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::vector<::bedrock::protocol::UUID> emote_piece_ids{};

    friend bool operator==(const EmoteListPacket &, const EmoteListPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct EmoteListPacket_ { using type = ::bedrock::protocol::EmoteListPacket; };

}  // namespace detail

template <int V> using EmoteListPacket_ = typename detail::EmoteListPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EmoteListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EmoteListPacket>{"EmoteListPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::EmoteListPacket>{{
    "runtime_id",
    "emote_piece_ids",
}};

template <>
struct field_accessor<::bedrock::protocol::EmoteListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else {
            return value.emote_piece_ids;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::EmoteListPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EmoteListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EmoteListPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::EmoteListPacket, V> : Serializer<::bedrock::protocol::EmoteListPacket, 407> {};

}  // namespace bedrock::protocol
