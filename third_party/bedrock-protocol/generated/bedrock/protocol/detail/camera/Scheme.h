#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class Scheme : std::uint8_t {
    LockedPlayerRelativeStrafe = 0,
    CameraRelative = 1,
    CameraRelativeStrafe = 2,
    PlayerRelative = 3,
    PlayerRelativeStrafe = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Scheme_ { using type = ::bedrock::protocol::Scheme; };

}  // namespace detail

template <int V> using Scheme_ = typename detail::Scheme_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::Scheme, 5> values_v<::bedrock::protocol::Scheme>{{
    ::bedrock::protocol::Scheme::LockedPlayerRelativeStrafe,
    ::bedrock::protocol::Scheme::CameraRelative,
    ::bedrock::protocol::Scheme::CameraRelativeStrafe,
    ::bedrock::protocol::Scheme::PlayerRelative,
    ::bedrock::protocol::Scheme::PlayerRelativeStrafe,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::Scheme>{{
    "lockedplayerrelativestrafe",
    "camerarelative",
    "camerarelativestrafe",
    "playerrelative",
    "playerrelativestrafe",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::Scheme>{{
    "LOCKED_PLAYER_RELATIVE_STRAFE",
    "CAMERA_RELATIVE",
    "CAMERA_RELATIVE_STRAFE",
    "PLAYER_RELATIVE",
    "PLAYER_RELATIVE_STRAFE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::Scheme>{"Scheme"};

}  // namespace detail

}  // namespace bedrock::protocol
