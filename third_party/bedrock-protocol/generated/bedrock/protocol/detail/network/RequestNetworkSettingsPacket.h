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

struct RequestNetworkSettingsPacket {
    static constexpr int Id = 193;
    std::int32_t client_network_version{};

    friend bool operator==(const RequestNetworkSettingsPacket &, const RequestNetworkSettingsPacket &) = default;
};

namespace detail {

template <int V>
struct RequestNetworkSettingsPacket_;

template <int V> requires (V >= 554 && V <= 2259)
struct RequestNetworkSettingsPacket_<V> { using type = ::bedrock::protocol::RequestNetworkSettingsPacket; };

}  // namespace detail

template <int V> using RequestNetworkSettingsPacket_ = typename detail::RequestNetworkSettingsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RequestNetworkSettingsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RequestNetworkSettingsPacket>{"RequestNetworkSettingsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::RequestNetworkSettingsPacket>{{
    "client_network_version",
}};

template <>
struct field_accessor<::bedrock::protocol::RequestNetworkSettingsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.client_network_version;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::RequestNetworkSettingsPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestNetworkSettingsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestNetworkSettingsPacket, Errc>;
};

template <int V> requires (V >= 554 && V <= 2259)
struct Serializer<::bedrock::protocol::RequestNetworkSettingsPacket, V> : Serializer<::bedrock::protocol::RequestNetworkSettingsPacket, 554> {};

}  // namespace bedrock::protocol
