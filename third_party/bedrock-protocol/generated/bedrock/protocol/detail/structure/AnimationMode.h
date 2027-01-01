#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class AnimationMode : std::uint8_t {
    None = 0,
    Layers = 1,
    Blocks = 2,
};

namespace detail {

template <int V>
struct AnimationMode_;

template <int V> requires (V >= 440 && V <= 2259)
struct AnimationMode_<V> { using type = ::bedrock::protocol::AnimationMode; };

}  // namespace detail

template <int V> using AnimationMode_ = typename detail::AnimationMode_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::AnimationMode, 3> values_v<::bedrock::protocol::AnimationMode>{{
    ::bedrock::protocol::AnimationMode::None,
    ::bedrock::protocol::AnimationMode::Layers,
    ::bedrock::protocol::AnimationMode::Blocks,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::AnimationMode>{{
    "none",
    "layers",
    "blocks",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::AnimationMode>{{
    "NONE",
    "LAYERS",
    "BLOCKS",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::AnimationMode>{"AnimationMode"};

template <int V> requires (V >= 407 && V < 440)
struct numbering_of<::bedrock::protocol::AnimationMode, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
