#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace CameraAimAssistPacket_nested {

enum class TargetMode : std::uint8_t {
    Angle = 0,
    Distance = 1,
};

}  // namespace CameraAimAssistPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode, 2> values_v<::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode>{{
    ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode::Angle,
    ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode::Distance,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode>{{
    "angle",
    "distance",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode>{{
    "ANGLE",
    "DISTANCE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode>{"CameraAimAssistPacket::TargetMode"};

template <int V> requires (V >= 407 && V < 729)
struct numbering_of<::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
