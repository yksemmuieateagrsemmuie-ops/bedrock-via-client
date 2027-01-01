#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class LessonAction : std::int8_t {
    Start = 0,
    Complete = 1,
    Restart = 2,
};

namespace detail {

template <int V>
struct LessonAction_;

template <int V> requires (V >= 527 && V <= 2259)
struct LessonAction_<V> { using type = ::bedrock::protocol::LessonAction; };

}  // namespace detail

template <int V> using LessonAction_ = typename detail::LessonAction_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::LessonAction, 3> values_v<::bedrock::protocol::LessonAction>{{
    ::bedrock::protocol::LessonAction::Start,
    ::bedrock::protocol::LessonAction::Complete,
    ::bedrock::protocol::LessonAction::Restart,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::LessonAction>{{
    "start",
    "complete",
    "restart",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::LessonAction>{{
    "START",
    "COMPLETE",
    "RESTART",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::LessonAction>{"LessonAction"};

template <int V> requires (V >= 407 && V < 527)
struct numbering_of<::bedrock::protocol::LessonAction, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
