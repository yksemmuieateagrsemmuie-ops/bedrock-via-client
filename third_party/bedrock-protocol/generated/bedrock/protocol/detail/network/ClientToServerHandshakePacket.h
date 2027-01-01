#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ClientToServerHandshakePacket {
    static constexpr int Id = 4;

    friend bool operator==(const ClientToServerHandshakePacket &, const ClientToServerHandshakePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ClientToServerHandshakePacket_ { using type = ::bedrock::protocol::ClientToServerHandshakePacket; };

}  // namespace detail

template <int V> using ClientToServerHandshakePacket_ = typename detail::ClientToServerHandshakePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientToServerHandshakePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientToServerHandshakePacket>{"ClientToServerHandshakePacket"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ClientToServerHandshakePacket>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientToServerHandshakePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientToServerHandshakePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientToServerHandshakePacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientToServerHandshakePacket, V> : Serializer<::bedrock::protocol::ClientToServerHandshakePacket, 407> {};

}  // namespace bedrock::protocol
