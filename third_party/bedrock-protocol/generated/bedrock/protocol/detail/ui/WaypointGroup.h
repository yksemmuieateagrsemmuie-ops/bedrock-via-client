#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/ui/WaypointGroup/WaypointHandle.h>

namespace bedrock::protocol {

struct WaypointGroup {
    using WaypointHandle = ::bedrock::protocol::WaypointGroup_nested::WaypointHandle;

    friend bool operator==(const WaypointGroup &, const WaypointGroup &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct WaypointGroup_ { using type = ::bedrock::protocol::WaypointGroup; };

}  // namespace detail

template <int V> using WaypointGroup_ = typename detail::WaypointGroup_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::WaypointGroup> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::WaypointGroup>{"WaypointGroup"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::WaypointGroup>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
