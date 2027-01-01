#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class NoiseAlignmentType : std::uint8_t {
    MinLocalTransitionEnd = 0,
};

namespace detail {

template <int V>
struct NoiseAlignmentType_;

template <int V> requires (V >= 2193 && V <= 2259)
struct NoiseAlignmentType_<V> { using type = ::bedrock::protocol::NoiseAlignmentType; };

}  // namespace detail

template <int V> using NoiseAlignmentType_ = typename detail::NoiseAlignmentType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::NoiseAlignmentType, 1> values_v<::bedrock::protocol::NoiseAlignmentType>{{
    ::bedrock::protocol::NoiseAlignmentType::MinLocalTransitionEnd,
}};

template <>
inline constexpr std::array<std::string_view, 1> names_v<::bedrock::protocol::NoiseAlignmentType>{{
    "minlocaltransitionend",
}};

template <>
inline constexpr std::array<std::string_view, 1> schema_names_v<::bedrock::protocol::NoiseAlignmentType>{{
    "MIN_LOCAL_TRANSITION_END",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::NoiseAlignmentType>{"NoiseAlignmentType"};

template <int V> requires (V >= 407 && V < 2193)
struct numbering_of<::bedrock::protocol::NoiseAlignmentType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
