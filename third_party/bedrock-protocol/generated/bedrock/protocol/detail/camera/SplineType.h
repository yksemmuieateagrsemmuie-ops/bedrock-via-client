#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class SplineType : std::uint8_t {
    CatmullRom = 0,
    Linear = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SplineType_ { using type = ::bedrock::protocol::SplineType; };

}  // namespace detail

template <int V> using SplineType_ = typename detail::SplineType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SplineType, 2> values_v<::bedrock::protocol::SplineType>{{
    ::bedrock::protocol::SplineType::CatmullRom,
    ::bedrock::protocol::SplineType::Linear,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::SplineType>{{
    "catmullrom",
    "linear",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::SplineType>{{
    "CATMULL_ROM",
    "LINEAR",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SplineType>{"SplineType"};

}  // namespace detail

}  // namespace bedrock::protocol
