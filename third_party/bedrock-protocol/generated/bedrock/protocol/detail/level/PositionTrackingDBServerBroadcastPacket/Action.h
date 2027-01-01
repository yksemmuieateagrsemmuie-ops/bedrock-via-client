#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace PositionTrackingDBServerBroadcastPacket_nested {

enum class Action : std::uint8_t {
    Update = 0,
    Destroy = 1,
    NotFound = 2,
};

}  // namespace PositionTrackingDBServerBroadcastPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action, 3> values_v<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action>{{
    ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action::Update,
    ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action::Destroy,
    ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action::NotFound,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action>{{
    "update",
    "destroy",
    "notfound",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action>{{
    "UPDATE",
    "DESTROY",
    "NOT_FOUND",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action>{"PositionTrackingDBServerBroadcastPacket::Action"};

}  // namespace detail

}  // namespace bedrock::protocol
