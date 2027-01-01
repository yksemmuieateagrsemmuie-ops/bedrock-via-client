#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class LabTableReactionType : std::uint8_t {
    None = 0,
    IceBomb = 1,
    Bleach = 2,
    ElephantToothpaste = 3,
    Fertilizer = 4,
    HeatBlock = 5,
    MagnesiumSalts = 6,
    MiscFire = 7,
    MiscExplosion = 8,
    MiscLava = 9,
    MiscMystical = 10,
    MiscSmoke = 11,
    MiscLargeSmoke = 12,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct LabTableReactionType_ { using type = ::bedrock::protocol::LabTableReactionType; };

}  // namespace detail

template <int V> using LabTableReactionType_ = typename detail::LabTableReactionType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::LabTableReactionType, 13> values_v<::bedrock::protocol::LabTableReactionType>{{
    ::bedrock::protocol::LabTableReactionType::None,
    ::bedrock::protocol::LabTableReactionType::IceBomb,
    ::bedrock::protocol::LabTableReactionType::Bleach,
    ::bedrock::protocol::LabTableReactionType::ElephantToothpaste,
    ::bedrock::protocol::LabTableReactionType::Fertilizer,
    ::bedrock::protocol::LabTableReactionType::HeatBlock,
    ::bedrock::protocol::LabTableReactionType::MagnesiumSalts,
    ::bedrock::protocol::LabTableReactionType::MiscFire,
    ::bedrock::protocol::LabTableReactionType::MiscExplosion,
    ::bedrock::protocol::LabTableReactionType::MiscLava,
    ::bedrock::protocol::LabTableReactionType::MiscMystical,
    ::bedrock::protocol::LabTableReactionType::MiscSmoke,
    ::bedrock::protocol::LabTableReactionType::MiscLargeSmoke,
}};

template <>
inline constexpr std::array<std::string_view, 13> names_v<::bedrock::protocol::LabTableReactionType>{{
    "none",
    "icebomb",
    "bleach",
    "elephanttoothpaste",
    "fertilizer",
    "heatblock",
    "magnesiumsalts",
    "miscfire",
    "miscexplosion",
    "misclava",
    "miscmystical",
    "miscsmoke",
    "misclargesmoke",
}};

template <>
inline constexpr std::array<std::string_view, 13> schema_names_v<::bedrock::protocol::LabTableReactionType>{{
    "NONE",
    "ICE_BOMB",
    "BLEACH",
    "ELEPHANT_TOOTHPASTE",
    "FERTILIZER",
    "HEAT_BLOCK",
    "MAGNESIUM_SALTS",
    "MISC_FIRE",
    "MISC_EXPLOSION",
    "MISC_LAVA",
    "MISC_MYSTICAL",
    "MISC_SMOKE",
    "MISC_LARGE_SMOKE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::LabTableReactionType>{"LabTableReactionType"};

}  // namespace detail

}  // namespace bedrock::protocol
