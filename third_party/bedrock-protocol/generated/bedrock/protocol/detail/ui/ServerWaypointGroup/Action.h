#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ServerWaypointGroup_nested {

enum class Action : std::uint8_t {
    None = 0,
    Add = 1,
    Remove = 2,
    Update = 3,
};

}  // namespace ServerWaypointGroup_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ServerWaypointGroup_nested::Action, 4> values_v<::bedrock::protocol::ServerWaypointGroup_nested::Action>{{
    ::bedrock::protocol::ServerWaypointGroup_nested::Action::None,
    ::bedrock::protocol::ServerWaypointGroup_nested::Action::Add,
    ::bedrock::protocol::ServerWaypointGroup_nested::Action::Remove,
    ::bedrock::protocol::ServerWaypointGroup_nested::Action::Update,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::ServerWaypointGroup_nested::Action>{{
    "none",
    "add",
    "remove",
    "update",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::ServerWaypointGroup_nested::Action>{{
    "NONE",
    "ADD",
    "REMOVE",
    "UPDATE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ServerWaypointGroup_nested::Action>{"ServerWaypointGroup::Action"};

}  // namespace detail

}  // namespace bedrock::protocol
