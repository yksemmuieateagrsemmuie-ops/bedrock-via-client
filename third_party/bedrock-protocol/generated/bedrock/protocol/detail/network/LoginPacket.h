#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct LoginPacket {
    static constexpr int Id = 1;
    std::int32_t client_network_version{};
    std::vector<std::byte> connection_request{};

    friend bool operator==(const LoginPacket &, const LoginPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct LoginPacket_ { using type = ::bedrock::protocol::LoginPacket; };

}  // namespace detail

template <int V> using LoginPacket_ = typename detail::LoginPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LoginPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LoginPacket>{"LoginPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::LoginPacket>{{
    "client_network_version",
    "connection_request",
}};

template <>
struct field_accessor<::bedrock::protocol::LoginPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_network_version;
        }
        else {
            return value.connection_request;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LoginPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LoginPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LoginPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LoginPacket, V> : Serializer<::bedrock::protocol::LoginPacket, 407> {};

}  // namespace bedrock::protocol
