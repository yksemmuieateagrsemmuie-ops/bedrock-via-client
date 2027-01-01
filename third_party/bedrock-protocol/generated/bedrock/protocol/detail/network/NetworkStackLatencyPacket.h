#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct NetworkStackLatencyPacket {
    static constexpr int Id = 115;
    std::uint64_t create_time{};
    bool from_server{};

    friend bool operator==(const NetworkStackLatencyPacket &, const NetworkStackLatencyPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct NetworkStackLatencyPacket_ { using type = ::bedrock::protocol::NetworkStackLatencyPacket; };

}  // namespace detail

template <int V> using NetworkStackLatencyPacket_ = typename detail::NetworkStackLatencyPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NetworkStackLatencyPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NetworkStackLatencyPacket>{"NetworkStackLatencyPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::NetworkStackLatencyPacket>{{
    "create_time",
    "from_server",
}};

template <>
struct field_accessor<::bedrock::protocol::NetworkStackLatencyPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.create_time;
        }
        else {
            return value.from_server;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::NetworkStackLatencyPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NetworkStackLatencyPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NetworkStackLatencyPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::NetworkStackLatencyPacket, V> : Serializer<::bedrock::protocol::NetworkStackLatencyPacket, 407> {};

}  // namespace bedrock::protocol
