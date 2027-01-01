#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class CursorItemDragState : std::uint8_t {
    Start = 0,
    Stop = 1,
};

namespace detail {

template <int V>
struct CursorItemDragState_;

template <int V> requires (V >= 2225 && V <= 2259)
struct CursorItemDragState_<V> { using type = ::bedrock::protocol::CursorItemDragState; };

}  // namespace detail

template <int V> using CursorItemDragState_ = typename detail::CursorItemDragState_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CursorItemDragState, 2> values_v<::bedrock::protocol::CursorItemDragState>{{
    ::bedrock::protocol::CursorItemDragState::Start,
    ::bedrock::protocol::CursorItemDragState::Stop,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::CursorItemDragState>{{
    "start",
    "stop",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::CursorItemDragState>{{
    "START",
    "STOP",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CursorItemDragState>{"CursorItemDragState"};

template <int V> requires (V >= 407 && V < 2225)
struct numbering_of<::bedrock::protocol::CursorItemDragState, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
