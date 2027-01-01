#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace CameraAimAssistPacket_nested {

enum class Action : std::uint8_t {
    Set = 0,
    Clear = 1,
};

}  // namespace CameraAimAssistPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CameraAimAssistPacket_nested::Action, 2> values_v<::bedrock::protocol::CameraAimAssistPacket_nested::Action>{{
    ::bedrock::protocol::CameraAimAssistPacket_nested::Action::Set,
    ::bedrock::protocol::CameraAimAssistPacket_nested::Action::Clear,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::CameraAimAssistPacket_nested::Action>{{
    "set",
    "clear",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::CameraAimAssistPacket_nested::Action>{{
    "SET",
    "CLEAR",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CameraAimAssistPacket_nested::Action>{"CameraAimAssistPacket::Action"};

template <int V> requires (V >= 407 && V < 729)
struct numbering_of<::bedrock::protocol::CameraAimAssistPacket_nested::Action, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
