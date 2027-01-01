#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace CameraPreset_nested {

enum class AudioListener : std::uint8_t {
    Camera = 0,
    Player = 1,
};

}  // namespace CameraPreset_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CameraPreset_nested::AudioListener, 2> values_v<::bedrock::protocol::CameraPreset_nested::AudioListener>{{
    ::bedrock::protocol::CameraPreset_nested::AudioListener::Camera,
    ::bedrock::protocol::CameraPreset_nested::AudioListener::Player,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::CameraPreset_nested::AudioListener>{{
    "camera",
    "player",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::CameraPreset_nested::AudioListener>{{
    "CAMERA",
    "PLAYER",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CameraPreset_nested::AudioListener>{"CameraPreset::AudioListener"};

}  // namespace detail

}  // namespace bedrock::protocol
