#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace MinecraftEventing_nested {

enum class InteractionType : std::uint8_t {
    Breeding = 1,
    Taming = 2,
    Curing = 3,
    Crafted = 4,
    Shearing = 5,
    Milking = 6,
    Trading = 7,
    Feeding = 8,
    Igniting = 9,
    Coloring = 10,
    Naming = 11,
    Leashing = 12,
    Unleashing = 13,
    PetSleep = 14,
    Trusting = 15,
    Commanding = 16,
    Equipping = 17,
};

}  // namespace MinecraftEventing_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MinecraftEventing_nested::InteractionType, 17> values_v<::bedrock::protocol::MinecraftEventing_nested::InteractionType>{{
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Breeding,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Taming,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Curing,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Crafted,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Shearing,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Milking,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Trading,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Feeding,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Igniting,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Coloring,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Naming,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Leashing,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Unleashing,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::PetSleep,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Trusting,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Commanding,
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType::Equipping,
}};

template <>
inline constexpr std::array<std::string_view, 17> names_v<::bedrock::protocol::MinecraftEventing_nested::InteractionType>{{
    "breeding",
    "taming",
    "curing",
    "crafted",
    "shearing",
    "milking",
    "trading",
    "feeding",
    "igniting",
    "coloring",
    "naming",
    "leashing",
    "unleashing",
    "petsleep",
    "trusting",
    "commanding",
    "equipping",
}};

template <>
inline constexpr std::array<std::string_view, 17> schema_names_v<::bedrock::protocol::MinecraftEventing_nested::InteractionType>{{
    "BREEDING",
    "TAMING",
    "CURING",
    "CRAFTED",
    "SHEARING",
    "MILKING",
    "TRADING",
    "FEEDING",
    "IGNITING",
    "COLORING",
    "NAMING",
    "LEASHING",
    "UNLEASHING",
    "PET_SLEEP",
    "TRUSTING",
    "COMMANDING",
    "EQUIPPING",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MinecraftEventing_nested::InteractionType>{"MinecraftEventing::InteractionType"};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::InteractionType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::InteractionType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::InteractionType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{17}};
    static constexpr std::array<std::uint8_t, 1> lossy{{17}};
};

template <int V> requires (V >= 407 && V < 1001)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::InteractionType, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::InteractionType, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
