#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace PositionTrackingDBClientRequestPacket_nested {

enum class Action : std::uint8_t {
    Query = 0,
};

}  // namespace PositionTrackingDBClientRequestPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action, 1> values_v<::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action>{{
    ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action::Query,
}};

template <>
inline constexpr std::array<std::string_view, 1> names_v<::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action>{{
    "query",
}};

template <>
inline constexpr std::array<std::string_view, 1> schema_names_v<::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action>{{
    "QUERY",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action>{"PositionTrackingDBClientRequestPacket::Action"};

}  // namespace detail

}  // namespace bedrock::protocol
