#pragma once
// IWYU pragma: private, include <bedrock/protocol/enchanting.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace Enchant_nested {

enum class Type : std::uint8_t {
    Protection = 0,
    FireProtection = 1,
    FeatherFalling = 2,
    BlastProtection = 3,
    ProjectileProtection = 4,
    Thorns = 5,
    Respiration = 6,
    DepthStrider = 7,
    AquaAffinity = 8,
    Sharpness = 9,
    Smite = 10,
    BaneOfArthropods = 11,
    Knockback = 12,
    FireAspect = 13,
    Looting = 14,
    Efficiency = 15,
    SilkTouch = 16,
    Unbreaking = 17,
    Fortune = 18,
    Power = 19,
    Punch = 20,
    Flame = 21,
    Infinity = 22,
    LuckOfTheSea = 23,
    Lure = 24,
    FrostWalker = 25,
    Mending = 26,
    CurseOfBinding = 27,
    CurseOfVanishing = 28,
    Impaling = 29,
    Riptide = 30,
    Loyalty = 31,
    Channeling = 32,
    Multishot = 33,
    Piercing = 34,
    QuickCharge = 35,
    SoulSpeed = 36,
    SwiftSneak = 37,
    WindBurst = 38,
    Density = 39,
    Breach = 40,
    Lunge = 41,
    NumEnchantments = 42,
    InvalidEnchantment = 43,
};

}  // namespace Enchant_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::Enchant_nested::Type, 44> values_v<::bedrock::protocol::Enchant_nested::Type>{{
    ::bedrock::protocol::Enchant_nested::Type::Protection,
    ::bedrock::protocol::Enchant_nested::Type::FireProtection,
    ::bedrock::protocol::Enchant_nested::Type::FeatherFalling,
    ::bedrock::protocol::Enchant_nested::Type::BlastProtection,
    ::bedrock::protocol::Enchant_nested::Type::ProjectileProtection,
    ::bedrock::protocol::Enchant_nested::Type::Thorns,
    ::bedrock::protocol::Enchant_nested::Type::Respiration,
    ::bedrock::protocol::Enchant_nested::Type::DepthStrider,
    ::bedrock::protocol::Enchant_nested::Type::AquaAffinity,
    ::bedrock::protocol::Enchant_nested::Type::Sharpness,
    ::bedrock::protocol::Enchant_nested::Type::Smite,
    ::bedrock::protocol::Enchant_nested::Type::BaneOfArthropods,
    ::bedrock::protocol::Enchant_nested::Type::Knockback,
    ::bedrock::protocol::Enchant_nested::Type::FireAspect,
    ::bedrock::protocol::Enchant_nested::Type::Looting,
    ::bedrock::protocol::Enchant_nested::Type::Efficiency,
    ::bedrock::protocol::Enchant_nested::Type::SilkTouch,
    ::bedrock::protocol::Enchant_nested::Type::Unbreaking,
    ::bedrock::protocol::Enchant_nested::Type::Fortune,
    ::bedrock::protocol::Enchant_nested::Type::Power,
    ::bedrock::protocol::Enchant_nested::Type::Punch,
    ::bedrock::protocol::Enchant_nested::Type::Flame,
    ::bedrock::protocol::Enchant_nested::Type::Infinity,
    ::bedrock::protocol::Enchant_nested::Type::LuckOfTheSea,
    ::bedrock::protocol::Enchant_nested::Type::Lure,
    ::bedrock::protocol::Enchant_nested::Type::FrostWalker,
    ::bedrock::protocol::Enchant_nested::Type::Mending,
    ::bedrock::protocol::Enchant_nested::Type::CurseOfBinding,
    ::bedrock::protocol::Enchant_nested::Type::CurseOfVanishing,
    ::bedrock::protocol::Enchant_nested::Type::Impaling,
    ::bedrock::protocol::Enchant_nested::Type::Riptide,
    ::bedrock::protocol::Enchant_nested::Type::Loyalty,
    ::bedrock::protocol::Enchant_nested::Type::Channeling,
    ::bedrock::protocol::Enchant_nested::Type::Multishot,
    ::bedrock::protocol::Enchant_nested::Type::Piercing,
    ::bedrock::protocol::Enchant_nested::Type::QuickCharge,
    ::bedrock::protocol::Enchant_nested::Type::SoulSpeed,
    ::bedrock::protocol::Enchant_nested::Type::SwiftSneak,
    ::bedrock::protocol::Enchant_nested::Type::WindBurst,
    ::bedrock::protocol::Enchant_nested::Type::Density,
    ::bedrock::protocol::Enchant_nested::Type::Breach,
    ::bedrock::protocol::Enchant_nested::Type::Lunge,
    ::bedrock::protocol::Enchant_nested::Type::NumEnchantments,
    ::bedrock::protocol::Enchant_nested::Type::InvalidEnchantment,
}};

template <>
inline constexpr std::array<std::string_view, 44> names_v<::bedrock::protocol::Enchant_nested::Type>{{
    "protection",
    "fireprotection",
    "featherfalling",
    "blastprotection",
    "projectileprotection",
    "thorns",
    "respiration",
    "depthstrider",
    "aquaaffinity",
    "sharpness",
    "smite",
    "baneofarthropods",
    "knockback",
    "fireaspect",
    "looting",
    "efficiency",
    "silktouch",
    "unbreaking",
    "fortune",
    "power",
    "punch",
    "flame",
    "infinity",
    "luckofthesea",
    "lure",
    "frostwalker",
    "mending",
    "curseofbinding",
    "curseofvanishing",
    "impaling",
    "riptide",
    "loyalty",
    "channeling",
    "multishot",
    "piercing",
    "quickcharge",
    "soulspeed",
    "swiftsneak",
    "windburst",
    "density",
    "breach",
    "lunge",
    "numenchantments",
    "invalidenchantment",
}};

template <>
inline constexpr std::array<std::string_view, 44> schema_names_v<::bedrock::protocol::Enchant_nested::Type>{{
    "PROTECTION",
    "FIRE_PROTECTION",
    "FEATHER_FALLING",
    "BLAST_PROTECTION",
    "PROJECTILE_PROTECTION",
    "THORNS",
    "RESPIRATION",
    "DEPTH_STRIDER",
    "AQUA_AFFINITY",
    "SHARPNESS",
    "SMITE",
    "BANE_OF_ARTHROPODS",
    "KNOCKBACK",
    "FIRE_ASPECT",
    "LOOTING",
    "EFFICIENCY",
    "SILK_TOUCH",
    "UNBREAKING",
    "FORTUNE",
    "POWER",
    "PUNCH",
    "FLAME",
    "INFINITY",
    "LUCK_OF_THE_SEA",
    "LURE",
    "FROST_WALKER",
    "MENDING",
    "CURSE_OF_BINDING",
    "CURSE_OF_VANISHING",
    "IMPALING",
    "RIPTIDE",
    "LOYALTY",
    "CHANNELING",
    "MULTISHOT",
    "PIERCING",
    "QUICK_CHARGE",
    "SOUL_SPEED",
    "SWIFT_SNEAK",
    "WIND_BURST",
    "DENSITY",
    "BREACH",
    "LUNGE",
    "NUM_ENCHANTMENTS",
    "INVALID_ENCHANTMENT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::Enchant_nested::Type>{"Enchant::Type"};

template <>
struct Numbering<::bedrock::protocol::Enchant_nested::Type, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::Enchant_nested::Type>, 2> encoded{{{42, 37}, {43, 38}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::Enchant_nested::Type>, 2> decoded{{{37, 42}, {38, 43}}};
    static constexpr std::array<std::uint8_t, 5> absent{{37, 38, 39, 40, 41}};
    static constexpr std::array<std::uint8_t, 5> lossy{{39, 40, 41, 42, 43}};
};

template <>
struct Numbering<::bedrock::protocol::Enchant_nested::Type, 527> {
    static constexpr std::array<NumberPair<::bedrock::protocol::Enchant_nested::Type>, 2> encoded{{{42, 38}, {43, 39}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::Enchant_nested::Type>, 2> decoded{{{38, 42}, {39, 43}}};
    static constexpr std::array<std::uint8_t, 4> absent{{38, 39, 40, 41}};
    static constexpr std::array<std::uint8_t, 4> lossy{{40, 41, 42, 43}};
};

template <>
struct Numbering<::bedrock::protocol::Enchant_nested::Type, 685> {
    static constexpr std::array<NumberPair<::bedrock::protocol::Enchant_nested::Type>, 2> encoded{{{42, 41}, {43, 42}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::Enchant_nested::Type>, 2> decoded{{{41, 42}, {42, 43}}};
    static constexpr std::array<std::uint8_t, 1> absent{{41}};
    static constexpr std::array<std::uint8_t, 1> lossy{{43}};
};

template <int V> requires (V >= 407 && V < 527)
struct numbering_of<::bedrock::protocol::Enchant_nested::Type, V> : Numbering<::bedrock::protocol::Enchant_nested::Type, 407> {};

template <int V> requires (V >= 527 && V < 685)
struct numbering_of<::bedrock::protocol::Enchant_nested::Type, V> : Numbering<::bedrock::protocol::Enchant_nested::Type, 527> {};

template <int V> requires (V >= 685 && V < 898)
struct numbering_of<::bedrock::protocol::Enchant_nested::Type, V> : Numbering<::bedrock::protocol::Enchant_nested::Type, 685> {};

}  // namespace detail

}  // namespace bedrock::protocol
