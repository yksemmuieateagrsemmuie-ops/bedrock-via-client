#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct ServerPlayerPostMovePositionPacket {
    static constexpr int Id = 16;
    ::bedrock::protocol::Vec3 pos{};

    friend bool operator==(const ServerPlayerPostMovePositionPacket &, const ServerPlayerPostMovePositionPacket &) = default;
};

namespace detail {

template <int V>
struct ServerPlayerPostMovePositionPacket_;

template <int V> requires (V >= 630 && V <= 2259)
struct ServerPlayerPostMovePositionPacket_<V> { using type = ::bedrock::protocol::ServerPlayerPostMovePositionPacket; };

}  // namespace detail

template <int V> using ServerPlayerPostMovePositionPacket_ = typename detail::ServerPlayerPostMovePositionPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerPlayerPostMovePositionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerPlayerPostMovePositionPacket>{"ServerPlayerPostMovePositionPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ServerPlayerPostMovePositionPacket>{{
    "pos",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerPlayerPostMovePositionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.pos;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerPlayerPostMovePositionPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerPlayerPostMovePositionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerPlayerPostMovePositionPacket, Errc>;
};

template <int V> requires (V >= 630 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerPlayerPostMovePositionPacket, V> : Serializer<::bedrock::protocol::ServerPlayerPostMovePositionPacket, 630> {};

}  // namespace bedrock::protocol
