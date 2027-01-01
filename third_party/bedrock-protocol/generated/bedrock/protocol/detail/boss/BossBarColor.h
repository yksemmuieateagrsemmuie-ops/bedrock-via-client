#pragma once
// IWYU pragma: private, include <bedrock/protocol/boss.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class BossBarColor : std::uint8_t {
    Pink = 0,
    Blue = 1,
    Red = 2,
    Green = 3,
    Yellow = 4,
    Purple = 5,
    RebeccaPurple = 6,
    White = 7,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BossBarColor_ { using type = ::bedrock::protocol::BossBarColor; };

}  // namespace detail

template <int V> using BossBarColor_ = typename detail::BossBarColor_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::BossBarColor, 8> values_v<::bedrock::protocol::BossBarColor>{{
    ::bedrock::protocol::BossBarColor::Pink,
    ::bedrock::protocol::BossBarColor::Blue,
    ::bedrock::protocol::BossBarColor::Red,
    ::bedrock::protocol::BossBarColor::Green,
    ::bedrock::protocol::BossBarColor::Yellow,
    ::bedrock::protocol::BossBarColor::Purple,
    ::bedrock::protocol::BossBarColor::RebeccaPurple,
    ::bedrock::protocol::BossBarColor::White,
}};

template <>
inline constexpr std::array<std::string_view, 8> names_v<::bedrock::protocol::BossBarColor>{{
    "pink",
    "blue",
    "red",
    "green",
    "yellow",
    "purple",
    "rebeccapurple",
    "white",
}};

template <>
inline constexpr std::array<std::string_view, 8> schema_names_v<::bedrock::protocol::BossBarColor>{{
    "PINK",
    "BLUE",
    "RED",
    "GREEN",
    "YELLOW",
    "PURPLE",
    "REBECCA_PURPLE",
    "WHITE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::BossBarColor>{"BossBarColor"};

}  // namespace detail

}  // namespace bedrock::protocol
