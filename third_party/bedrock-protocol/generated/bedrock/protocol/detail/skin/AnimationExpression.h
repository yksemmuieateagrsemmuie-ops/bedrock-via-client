#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class AnimationExpression : std::uint32_t {
    Linear = 0,
    Blinking = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct AnimationExpression_ { using type = ::bedrock::protocol::AnimationExpression; };

}  // namespace detail

template <int V> using AnimationExpression_ = typename detail::AnimationExpression_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::AnimationExpression, 2> values_v<::bedrock::protocol::AnimationExpression>{{
    ::bedrock::protocol::AnimationExpression::Linear,
    ::bedrock::protocol::AnimationExpression::Blinking,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::AnimationExpression>{{
    "linear",
    "blinking",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::AnimationExpression>{{
    "LINEAR",
    "BLINKING",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::AnimationExpression>{"AnimationExpression"};

}  // namespace detail

}  // namespace bedrock::protocol
