#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class PlayerPermissionLevel : std::int8_t {
    Visitor = 0,
    Member = 1,
    Operator = 2,
    Custom = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PlayerPermissionLevel_ { using type = ::bedrock::protocol::PlayerPermissionLevel; };

}  // namespace detail

template <int V> using PlayerPermissionLevel_ = typename detail::PlayerPermissionLevel_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PlayerPermissionLevel, 4> values_v<::bedrock::protocol::PlayerPermissionLevel>{{
    ::bedrock::protocol::PlayerPermissionLevel::Visitor,
    ::bedrock::protocol::PlayerPermissionLevel::Member,
    ::bedrock::protocol::PlayerPermissionLevel::Operator,
    ::bedrock::protocol::PlayerPermissionLevel::Custom,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::PlayerPermissionLevel>{{
    "visitor",
    "member",
    "operator",
    "custom",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::PlayerPermissionLevel>{{
    "VISITOR",
    "MEMBER",
    "OPERATOR",
    "CUSTOM",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PlayerPermissionLevel>{"PlayerPermissionLevel"};

}  // namespace detail

}  // namespace bedrock::protocol
