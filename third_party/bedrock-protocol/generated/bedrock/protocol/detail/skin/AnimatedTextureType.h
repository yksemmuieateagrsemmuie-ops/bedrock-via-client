#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class AnimatedTextureType : std::uint32_t {
    None = 0,
    Face = 1,
    Body32x32 = 2,
    Body128x128 = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct AnimatedTextureType_ { using type = ::bedrock::protocol::AnimatedTextureType; };

}  // namespace detail

template <int V> using AnimatedTextureType_ = typename detail::AnimatedTextureType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::AnimatedTextureType, 4> values_v<::bedrock::protocol::AnimatedTextureType>{{
    ::bedrock::protocol::AnimatedTextureType::None,
    ::bedrock::protocol::AnimatedTextureType::Face,
    ::bedrock::protocol::AnimatedTextureType::Body32x32,
    ::bedrock::protocol::AnimatedTextureType::Body128x128,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::AnimatedTextureType>{{
    "none",
    "face",
    "body32x32",
    "body128x128",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::AnimatedTextureType>{{
    "NONE",
    "FACE",
    "BODY_32X32",
    "BODY_128X128",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::AnimatedTextureType>{"AnimatedTextureType"};

}  // namespace detail

}  // namespace bedrock::protocol
