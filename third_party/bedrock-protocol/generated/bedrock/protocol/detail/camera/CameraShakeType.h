#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class CameraShakeType : std::uint8_t {
    Positional = 0,
    Rotational = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CameraShakeType_ { using type = ::bedrock::protocol::CameraShakeType; };

}  // namespace detail

template <int V> using CameraShakeType_ = typename detail::CameraShakeType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CameraShakeType, 2> values_v<::bedrock::protocol::CameraShakeType>{{
    ::bedrock::protocol::CameraShakeType::Positional,
    ::bedrock::protocol::CameraShakeType::Rotational,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::CameraShakeType>{{
    "positional",
    "rotational",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::CameraShakeType>{{
    "POSITIONAL",
    "ROTATIONAL",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CameraShakeType>{"CameraShakeType"};

}  // namespace detail

}  // namespace bedrock::protocol
