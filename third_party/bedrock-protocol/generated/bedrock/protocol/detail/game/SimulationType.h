#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class SimulationType : std::uint8_t {
    Game = 0,
    Editor = 1,
    Test = 2,
    Invalid = 3,
};

namespace detail {

template <int V>
struct SimulationType_;

template <int V> requires (V >= 448 && V <= 2259)
struct SimulationType_<V> { using type = ::bedrock::protocol::SimulationType; };

}  // namespace detail

template <int V> using SimulationType_ = typename detail::SimulationType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SimulationType, 4> values_v<::bedrock::protocol::SimulationType>{{
    ::bedrock::protocol::SimulationType::Game,
    ::bedrock::protocol::SimulationType::Editor,
    ::bedrock::protocol::SimulationType::Test,
    ::bedrock::protocol::SimulationType::Invalid,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::SimulationType>{{
    "game",
    "editor",
    "test",
    "invalid",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::SimulationType>{{
    "GAME",
    "EDITOR",
    "TEST",
    "INVALID",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SimulationType>{"SimulationType"};

template <int V> requires (V >= 407 && V < 448)
struct numbering_of<::bedrock::protocol::SimulationType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
