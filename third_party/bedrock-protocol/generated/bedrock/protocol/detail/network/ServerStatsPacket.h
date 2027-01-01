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

struct ServerStatsPacket {
    static constexpr int Id = 192;
    float server_time{};
    float network_time{};

    friend bool operator==(const ServerStatsPacket &, const ServerStatsPacket &) = default;
};

namespace detail {

template <int V>
struct ServerStatsPacket_;

template <int V> requires (V >= 554 && V <= 2259)
struct ServerStatsPacket_<V> { using type = ::bedrock::protocol::ServerStatsPacket; };

}  // namespace detail

template <int V> using ServerStatsPacket_ = typename detail::ServerStatsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerStatsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerStatsPacket>{"ServerStatsPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ServerStatsPacket>{{
    "server_time",
    "network_time",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerStatsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.server_time;
        }
        else {
            return value.network_time;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerStatsPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerStatsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerStatsPacket, Errc>;
};

template <int V> requires (V >= 554 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerStatsPacket, V> : Serializer<::bedrock::protocol::ServerStatsPacket, 554> {};

}  // namespace bedrock::protocol
