#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class GraphicsMode : std::uint8_t {
    Simple = 0,
    Fancy = 1,
    Advanced = 2,
    RayTraced = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct GraphicsMode_ { using type = ::bedrock::protocol::GraphicsMode; };

}  // namespace detail

template <int V> using GraphicsMode_ = typename detail::GraphicsMode_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::GraphicsMode, 4> values_v<::bedrock::protocol::GraphicsMode>{{
    ::bedrock::protocol::GraphicsMode::Simple,
    ::bedrock::protocol::GraphicsMode::Fancy,
    ::bedrock::protocol::GraphicsMode::Advanced,
    ::bedrock::protocol::GraphicsMode::RayTraced,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::GraphicsMode>{{
    "simple",
    "fancy",
    "advanced",
    "raytraced",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::GraphicsMode>{{
    "SIMPLE",
    "FANCY",
    "ADVANCED",
    "RAY_TRACED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::GraphicsMode>{"GraphicsMode"};

}  // namespace detail

}  // namespace bedrock::protocol
