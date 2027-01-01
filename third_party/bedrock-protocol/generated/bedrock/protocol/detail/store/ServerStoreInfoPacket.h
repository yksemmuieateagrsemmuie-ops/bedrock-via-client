#pragma once
// IWYU pragma: private, include <bedrock/protocol/store.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/presence/ClientStoreEntryPointConfiguration.h>

namespace bedrock::protocol {

struct ServerStoreInfoPacket {
    static constexpr int Id = 346;
    std::optional<::bedrock::protocol::ClientStoreEntryPointConfiguration> client_store_entry_point_configuration{};

    friend bool operator==(const ServerStoreInfoPacket &, const ServerStoreInfoPacket &) = default;
};

namespace detail {

template <int V>
struct ServerStoreInfoPacket_;

template <int V> requires (V >= 975 && V <= 2259)
struct ServerStoreInfoPacket_<V> { using type = ::bedrock::protocol::ServerStoreInfoPacket; };

}  // namespace detail

template <int V> using ServerStoreInfoPacket_ = typename detail::ServerStoreInfoPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerStoreInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerStoreInfoPacket>{"ServerStoreInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ServerStoreInfoPacket>{{
    "client_store_entry_point_configuration",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerStoreInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.client_store_entry_point_configuration;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerStoreInfoPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerStoreInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerStoreInfoPacket, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerStoreInfoPacket, V> : Serializer<::bedrock::protocol::ServerStoreInfoPacket, 975> {};

}  // namespace bedrock::protocol
