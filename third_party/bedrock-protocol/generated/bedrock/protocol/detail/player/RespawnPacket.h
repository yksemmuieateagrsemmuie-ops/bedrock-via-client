#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/player/PlayerRespawnState.h>

namespace bedrock::protocol {

struct RespawnPacket {
    static constexpr int Id = 45;
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::PlayerRespawnState state{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};

    friend bool operator==(const RespawnPacket &, const RespawnPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct RespawnPacket_ { using type = ::bedrock::protocol::RespawnPacket; };

}  // namespace detail

template <int V> using RespawnPacket_ = typename detail::RespawnPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RespawnPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RespawnPacket>{"RespawnPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::RespawnPacket>{{
    "pos",
    "state",
    "runtime_id",
}};

template <>
struct field_accessor<::bedrock::protocol::RespawnPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.state;
        }
        else {
            return value.runtime_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::RespawnPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RespawnPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RespawnPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::RespawnPacket, V> : Serializer<::bedrock::protocol::RespawnPacket, 407> {};

}  // namespace bedrock::protocol
