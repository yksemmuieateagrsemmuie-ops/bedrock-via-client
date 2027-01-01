#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/movement/PlayerPositionModeComponent/PositionMode.h>

namespace bedrock::protocol {

struct PlayerPositionModeComponent {
    using PositionMode = ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode;

    friend bool operator==(const PlayerPositionModeComponent &, const PlayerPositionModeComponent &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PlayerPositionModeComponent_ { using type = ::bedrock::protocol::PlayerPositionModeComponent; };

}  // namespace detail

template <int V> using PlayerPositionModeComponent_ = typename detail::PlayerPositionModeComponent_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerPositionModeComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerPositionModeComponent>{"PlayerPositionModeComponent"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::PlayerPositionModeComponent>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
