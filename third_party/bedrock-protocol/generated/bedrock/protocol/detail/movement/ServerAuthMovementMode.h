#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace v407 {

enum class ServerAuthMovementMode : std::uint8_t {
    LegacyClientAuthoritativeV1Deprecated [[deprecated]] = 0,
    ClientAuthoritativeV2 = 1,
    ServerAuthoritativeV3 = 2,
};

}  // namespace v407

namespace detail {

template <int V>
struct ServerAuthMovementMode_;

template <int V> requires (V >= 407 && V < 818)
struct ServerAuthMovementMode_<V> { using type = ::bedrock::protocol::v407::ServerAuthMovementMode; };

}  // namespace detail

template <int V> using ServerAuthMovementMode_ = typename detail::ServerAuthMovementMode_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::v407::ServerAuthMovementMode, 3> values_v<::bedrock::protocol::v407::ServerAuthMovementMode>{{
    static_cast<::bedrock::protocol::v407::ServerAuthMovementMode>(0),
    ::bedrock::protocol::v407::ServerAuthMovementMode::ClientAuthoritativeV2,
    ::bedrock::protocol::v407::ServerAuthMovementMode::ServerAuthoritativeV3,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::v407::ServerAuthMovementMode>{{
    "legacyclientauthoritativev1deprecated",
    "clientauthoritativev2",
    "serverauthoritativev3",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::v407::ServerAuthMovementMode>{{
    "LEGACY_CLIENT_AUTHORITATIVE_V1_DEPRECATED",
    "CLIENT_AUTHORITATIVE_V2",
    "SERVER_AUTHORITATIVE_V3",
}};

template <>
inline constexpr std::array<bool, 3> deprecated_v<::bedrock::protocol::v407::ServerAuthMovementMode>{{
    true,
    false,
    false,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::v407::ServerAuthMovementMode>{"ServerAuthMovementMode"};

template <int V> requires (V >= 818 && V <= 2259)
struct numbering_of<::bedrock::protocol::v407::ServerAuthMovementMode, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
