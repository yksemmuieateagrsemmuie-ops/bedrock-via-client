#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class HudVisibility : std::int32_t {
    Hide = 0,
    Reset = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct HudVisibility_ { using type = ::bedrock::protocol::HudVisibility; };

}  // namespace detail

template <int V> using HudVisibility_ = typename detail::HudVisibility_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::HudVisibility, 2> values_v<::bedrock::protocol::HudVisibility>{{
    ::bedrock::protocol::HudVisibility::Hide,
    ::bedrock::protocol::HudVisibility::Reset,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::HudVisibility>{{
    "hide",
    "reset",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::HudVisibility>{{
    "HIDE",
    "RESET",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::HudVisibility>{"HudVisibility"};

}  // namespace detail

}  // namespace bedrock::protocol
