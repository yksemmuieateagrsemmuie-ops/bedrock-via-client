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

struct NetworkPermissions {
    bool server_auth_sound_enabled{};

    friend bool operator==(const NetworkPermissions &, const NetworkPermissions &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct NetworkPermissions_ { using type = ::bedrock::protocol::NetworkPermissions; };

}  // namespace detail

template <int V> using NetworkPermissions_ = typename detail::NetworkPermissions_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NetworkPermissions> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NetworkPermissions>{"NetworkPermissions"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::NetworkPermissions>{{
    "server_auth_sound_enabled",
}};

template <>
struct field_accessor<::bedrock::protocol::NetworkPermissions> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.server_auth_sound_enabled;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::NetworkPermissions, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NetworkPermissions &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NetworkPermissions, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::NetworkPermissions, V> : Serializer<::bedrock::protocol::NetworkPermissions, 407> {};

}  // namespace bedrock::protocol
