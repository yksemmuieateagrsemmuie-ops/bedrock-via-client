#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class Rotation : std::uint8_t {
    None = 0,
    Rotate90 = 1,
    Rotate180 = 2,
    Rotate270 = 3,
    Clockwise90 = 1,
    Clockwise180 = 2,
    CounterClockwise90 = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Rotation_ { using type = ::bedrock::protocol::Rotation; };

}  // namespace detail

template <int V> using Rotation_ = typename detail::Rotation_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::Rotation, 7> values_v<::bedrock::protocol::Rotation>{{
    ::bedrock::protocol::Rotation::None,
    ::bedrock::protocol::Rotation::Rotate90,
    ::bedrock::protocol::Rotation::Rotate180,
    ::bedrock::protocol::Rotation::Rotate270,
    ::bedrock::protocol::Rotation::Clockwise90,
    ::bedrock::protocol::Rotation::Clockwise180,
    ::bedrock::protocol::Rotation::CounterClockwise90,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::Rotation>{{
    "none",
    "rotate90",
    "rotate180",
    "rotate270",
    "clockwise90",
    "clockwise180",
    "counterclockwise90",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::Rotation>{{
    "NONE",
    "ROTATE_90",
    "ROTATE_180",
    "ROTATE_270",
    "CLOCKWISE_90",
    "CLOCKWISE_180",
    "COUNTER_CLOCKWISE_90",
}};

template <>
inline constexpr std::array<bool, 7> aliased_v<::bedrock::protocol::Rotation>{{
    false,
    false,
    false,
    false,
    true,
    true,
    true,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::Rotation>{"Rotation"};

}  // namespace detail

}  // namespace bedrock::protocol
