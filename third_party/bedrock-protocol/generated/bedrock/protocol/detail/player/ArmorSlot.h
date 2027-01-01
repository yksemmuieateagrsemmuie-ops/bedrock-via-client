#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ArmorSlot : std::int32_t {
    Head = 0,
    Torso = 1,
    Legs = 2,
    Feet = 3,
    Body = 4,
    HumanoidCount = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ArmorSlot_ { using type = ::bedrock::protocol::ArmorSlot; };

}  // namespace detail

template <int V> using ArmorSlot_ = typename detail::ArmorSlot_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ArmorSlot, 6> values_v<::bedrock::protocol::ArmorSlot>{{
    ::bedrock::protocol::ArmorSlot::Head,
    ::bedrock::protocol::ArmorSlot::Torso,
    ::bedrock::protocol::ArmorSlot::Legs,
    ::bedrock::protocol::ArmorSlot::Feet,
    ::bedrock::protocol::ArmorSlot::Body,
    ::bedrock::protocol::ArmorSlot::HumanoidCount,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::ArmorSlot>{{
    "head",
    "torso",
    "legs",
    "feet",
    "body",
    "humanoidcount",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::ArmorSlot>{{
    "HEAD",
    "TORSO",
    "LEGS",
    "FEET",
    "BODY",
    "HUMANOID_COUNT",
}};

template <>
inline constexpr std::array<bool, 6> aliased_v<::bedrock::protocol::ArmorSlot>{{
    false,
    false,
    false,
    false,
    false,
    true,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ArmorSlot>{"ArmorSlot"};

}  // namespace detail

}  // namespace bedrock::protocol
