#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct WebSocketPacketData {
    std::string ip{};

    friend bool operator==(const WebSocketPacketData &, const WebSocketPacketData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct WebSocketPacketData_ { using type = ::bedrock::protocol::WebSocketPacketData; };

}  // namespace detail

template <int V> using WebSocketPacketData_ = typename detail::WebSocketPacketData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::WebSocketPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::WebSocketPacketData>{"WebSocketPacketData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::WebSocketPacketData>{{
    "ip",
}};

template <>
struct field_accessor<::bedrock::protocol::WebSocketPacketData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.ip;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::WebSocketPacketData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::WebSocketPacketData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::WebSocketPacketData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::WebSocketPacketData, V> : Serializer<::bedrock::protocol::WebSocketPacketData, 407> {};

}  // namespace bedrock::protocol
