#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class Difficulty : std::int32_t {
    Peaceful = 0,
    Easy = 1,
    Normal = 2,
    Hard = 3,
    Count = 4,
    Unknown = 5,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Difficulty_ { using type = ::bedrock::protocol::Difficulty; };

}  // namespace detail

template <int V> using Difficulty_ = typename detail::Difficulty_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::Difficulty, 6> values_v<::bedrock::protocol::Difficulty>{{
    ::bedrock::protocol::Difficulty::Peaceful,
    ::bedrock::protocol::Difficulty::Easy,
    ::bedrock::protocol::Difficulty::Normal,
    ::bedrock::protocol::Difficulty::Hard,
    ::bedrock::protocol::Difficulty::Count,
    ::bedrock::protocol::Difficulty::Unknown,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::Difficulty>{{
    "peaceful",
    "easy",
    "normal",
    "hard",
    "count",
    "unknown",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::Difficulty>{{
    "PEACEFUL",
    "EASY",
    "NORMAL",
    "HARD",
    "COUNT",
    "UNKNOWN",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::Difficulty>{"Difficulty"};

}  // namespace detail

}  // namespace bedrock::protocol
