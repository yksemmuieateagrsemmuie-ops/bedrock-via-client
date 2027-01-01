#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/ui/ServerWaypointGroup/Action.h>

namespace bedrock::protocol {

struct ServerWaypointGroup {
    using Action = ::bedrock::protocol::ServerWaypointGroup_nested::Action;

    friend bool operator==(const ServerWaypointGroup &, const ServerWaypointGroup &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ServerWaypointGroup_ { using type = ::bedrock::protocol::ServerWaypointGroup; };

}  // namespace detail

template <int V> using ServerWaypointGroup_ = typename detail::ServerWaypointGroup_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerWaypointGroup> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerWaypointGroup>{"ServerWaypointGroup"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ServerWaypointGroup>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
