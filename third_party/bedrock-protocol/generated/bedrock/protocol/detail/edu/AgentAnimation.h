#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class AgentAnimation : std::uint8_t {
    ArmSwing = 0,
    Shrug = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct AgentAnimation_ { using type = ::bedrock::protocol::AgentAnimation; };

}  // namespace detail

template <int V> using AgentAnimation_ = typename detail::AgentAnimation_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::AgentAnimation, 2> values_v<::bedrock::protocol::AgentAnimation>{{
    ::bedrock::protocol::AgentAnimation::ArmSwing,
    ::bedrock::protocol::AgentAnimation::Shrug,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::AgentAnimation>{{
    "armswing",
    "shrug",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::AgentAnimation>{{
    "ARM_SWING",
    "SHRUG",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::AgentAnimation>{"AgentAnimation"};

}  // namespace detail

}  // namespace bedrock::protocol
