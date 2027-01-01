#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct PlayerFogPacket {
    static constexpr int Id = 160;
    std::vector<std::string> fog_stack{};

    friend bool operator==(const PlayerFogPacket &, const PlayerFogPacket &) = default;
};

namespace detail {

template <int V>
struct PlayerFogPacket_;

template <int V> requires (V >= 419 && V <= 2259)
struct PlayerFogPacket_<V> { using type = ::bedrock::protocol::PlayerFogPacket; };

}  // namespace detail

template <int V> using PlayerFogPacket_ = typename detail::PlayerFogPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerFogPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerFogPacket>{"PlayerFogPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PlayerFogPacket>{{
    "fog_stack",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerFogPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.fog_stack;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerFogPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerFogPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerFogPacket, Errc>;
};

template <int V> requires (V >= 419 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerFogPacket, V> : Serializer<::bedrock::protocol::PlayerFogPacket, 419> {};

}  // namespace bedrock::protocol
