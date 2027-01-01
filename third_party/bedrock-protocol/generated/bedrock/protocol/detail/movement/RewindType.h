#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class RewindType : std::uint8_t {
    Player = 0,
    Vehicle = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct RewindType_ { using type = ::bedrock::protocol::RewindType; };

}  // namespace detail

template <int V> using RewindType_ = typename detail::RewindType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::RewindType, 2> values_v<::bedrock::protocol::RewindType>{{
    ::bedrock::protocol::RewindType::Player,
    ::bedrock::protocol::RewindType::Vehicle,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::RewindType>{{
    "player",
    "vehicle",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::RewindType>{{
    "PLAYER",
    "VEHICLE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::RewindType>{"RewindType"};

}  // namespace detail

}  // namespace bedrock::protocol
