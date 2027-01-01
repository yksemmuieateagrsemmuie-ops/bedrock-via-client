#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/network/WebSocketPacketData.h>

namespace bedrock::protocol {

struct AutomationClientConnectPacket {
    static constexpr int Id = 95;
    ::bedrock::protocol::WebSocketPacketData web_socket_data{};

    friend bool operator==(const AutomationClientConnectPacket &, const AutomationClientConnectPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct AutomationClientConnectPacket_ { using type = ::bedrock::protocol::AutomationClientConnectPacket; };

}  // namespace detail

template <int V> using AutomationClientConnectPacket_ = typename detail::AutomationClientConnectPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AutomationClientConnectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AutomationClientConnectPacket>{"AutomationClientConnectPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::AutomationClientConnectPacket>{{
    "web_socket_data",
}};

template <>
struct field_accessor<::bedrock::protocol::AutomationClientConnectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.web_socket_data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AutomationClientConnectPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AutomationClientConnectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AutomationClientConnectPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::AutomationClientConnectPacket, V> : Serializer<::bedrock::protocol::AutomationClientConnectPacket, 407> {};

}  // namespace bedrock::protocol
