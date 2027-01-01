#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class TargetMode : std::uint8_t {
    Angle = 0,
    Distance = 1,
};

namespace detail {

template <int V>
struct TargetMode_;

template <int V> requires (V >= 766 && V <= 2259)
struct TargetMode_<V> { using type = ::bedrock::protocol::TargetMode; };

}  // namespace detail

template <int V> using TargetMode_ = typename detail::TargetMode_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::TargetMode, 2> values_v<::bedrock::protocol::TargetMode>{{
    ::bedrock::protocol::TargetMode::Angle,
    ::bedrock::protocol::TargetMode::Distance,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::TargetMode>{{
    "angle",
    "distance",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::TargetMode>{{
    "ANGLE",
    "DISTANCE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::TargetMode>{"TargetMode"};

template <int V> requires (V >= 407 && V < 766)
struct numbering_of<::bedrock::protocol::TargetMode, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
