#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class CameraShakeAction : std::uint8_t {
    Add = 0,
    Stop = 1,
};

namespace detail {

template <int V>
struct CameraShakeAction_;

template <int V> requires (V >= 428 && V <= 2259)
struct CameraShakeAction_<V> { using type = ::bedrock::protocol::CameraShakeAction; };

}  // namespace detail

template <int V> using CameraShakeAction_ = typename detail::CameraShakeAction_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CameraShakeAction, 2> values_v<::bedrock::protocol::CameraShakeAction>{{
    ::bedrock::protocol::CameraShakeAction::Add,
    ::bedrock::protocol::CameraShakeAction::Stop,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::CameraShakeAction>{{
    "add",
    "stop",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::CameraShakeAction>{{
    "ADD",
    "STOP",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CameraShakeAction>{"CameraShakeAction"};

template <int V> requires (V >= 407 && V < 428)
struct numbering_of<::bedrock::protocol::CameraShakeAction, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
