#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ServerboundMatchmakingCancelPacket {
    static constexpr int Id = 356;

    friend bool operator==(const ServerboundMatchmakingCancelPacket &, const ServerboundMatchmakingCancelPacket &) = default;
};

namespace detail {

template <int V>
struct ServerboundMatchmakingCancelPacket_;

template <int V> requires (V >= 2225 && V <= 2259)
struct ServerboundMatchmakingCancelPacket_<V> { using type = ::bedrock::protocol::ServerboundMatchmakingCancelPacket; };

}  // namespace detail

template <int V> using ServerboundMatchmakingCancelPacket_ = typename detail::ServerboundMatchmakingCancelPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerboundMatchmakingCancelPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerboundMatchmakingCancelPacket>{"ServerboundMatchmakingCancelPacket"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ServerboundMatchmakingCancelPacket>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerboundMatchmakingCancelPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundMatchmakingCancelPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundMatchmakingCancelPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerboundMatchmakingCancelPacket, V> : Serializer<::bedrock::protocol::ServerboundMatchmakingCancelPacket, 2225> {};

}  // namespace bedrock::protocol
