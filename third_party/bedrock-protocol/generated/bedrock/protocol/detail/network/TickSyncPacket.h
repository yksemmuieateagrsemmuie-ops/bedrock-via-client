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

namespace v407 {

struct TickSyncPacket {
    static constexpr int Id = 23;
    std::int64_t client_request_timestamp{};
    std::int64_t server_reception_response_timestamp{};

    friend bool operator==(const TickSyncPacket &, const TickSyncPacket &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct TickSyncPacket_;

template <int V> requires (V >= 407 && V < 685)
struct TickSyncPacket_<V> { using type = ::bedrock::protocol::v407::TickSyncPacket; };

}  // namespace detail

template <int V> using TickSyncPacket_ = typename detail::TickSyncPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::TickSyncPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::TickSyncPacket>{"TickSyncPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::TickSyncPacket>{{
    "client_request_timestamp",
    "server_reception_response_timestamp",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::TickSyncPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_timestamp;
        }
        else {
            return value.server_reception_response_timestamp;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::TickSyncPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TickSyncPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TickSyncPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 685)
struct Serializer<::bedrock::protocol::v407::TickSyncPacket, V> : Serializer<::bedrock::protocol::v407::TickSyncPacket, 407> {};

}  // namespace bedrock::protocol
