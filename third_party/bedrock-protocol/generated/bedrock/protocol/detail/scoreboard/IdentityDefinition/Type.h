#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace IdentityDefinition_nested {

enum class Type : std::uint8_t {
    Invalid = 0,
    Player = 1,
    Entity = 2,
    FakePlayer = 3,
};

}  // namespace IdentityDefinition_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::IdentityDefinition_nested::Type, 4> values_v<::bedrock::protocol::IdentityDefinition_nested::Type>{{
    ::bedrock::protocol::IdentityDefinition_nested::Type::Invalid,
    ::bedrock::protocol::IdentityDefinition_nested::Type::Player,
    ::bedrock::protocol::IdentityDefinition_nested::Type::Entity,
    ::bedrock::protocol::IdentityDefinition_nested::Type::FakePlayer,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::IdentityDefinition_nested::Type>{{
    "invalid",
    "player",
    "entity",
    "fakeplayer",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::IdentityDefinition_nested::Type>{{
    "INVALID",
    "PLAYER",
    "ENTITY",
    "FAKE_PLAYER",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::IdentityDefinition_nested::Type>{"IdentityDefinition::Type"};

}  // namespace detail

}  // namespace bedrock::protocol
