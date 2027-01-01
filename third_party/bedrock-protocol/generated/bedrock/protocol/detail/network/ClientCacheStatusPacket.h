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

struct ClientCacheStatusPacket {
    static constexpr int Id = 129;
    bool enabled{};

    friend bool operator==(const ClientCacheStatusPacket &, const ClientCacheStatusPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ClientCacheStatusPacket_ { using type = ::bedrock::protocol::ClientCacheStatusPacket; };

}  // namespace detail

template <int V> using ClientCacheStatusPacket_ = typename detail::ClientCacheStatusPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientCacheStatusPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientCacheStatusPacket>{"ClientCacheStatusPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ClientCacheStatusPacket>{{
    "enabled",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientCacheStatusPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.enabled;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientCacheStatusPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientCacheStatusPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientCacheStatusPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientCacheStatusPacket, V> : Serializer<::bedrock::protocol::ClientCacheStatusPacket, 407> {};

}  // namespace bedrock::protocol
