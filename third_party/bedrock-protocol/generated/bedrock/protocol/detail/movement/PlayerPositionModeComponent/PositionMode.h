#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace PlayerPositionModeComponent_nested {

enum class PositionMode : std::uint8_t {
    Normal = 0,
    Respawn = 1,
    Teleport = 2,
    OnlyHeadRot = 3,
};

}  // namespace PlayerPositionModeComponent_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode, 4> values_v<::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode>{{
    ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode::Normal,
    ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode::Respawn,
    ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode::Teleport,
    ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode::OnlyHeadRot,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode>{{
    "normal",
    "respawn",
    "teleport",
    "onlyheadrot",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode>{{
    "NORMAL",
    "RESPAWN",
    "TELEPORT",
    "ONLY_HEAD_ROT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode>{"PlayerPositionModeComponent::PositionMode"};

}  // namespace detail

}  // namespace bedrock::protocol
