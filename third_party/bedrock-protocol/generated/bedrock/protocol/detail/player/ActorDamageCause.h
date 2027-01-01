#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ActorDamageCause : std::int32_t {
    None = -1,
    Override = 0,
    Contact = 1,
    EntityAttack = 2,
    Projectile = 3,
    Suffocation = 4,
    Fall = 5,
    Fire = 6,
    FireTick = 7,
    Lava = 8,
    Drowning = 9,
    BlockExplosion = 10,
    EntityExplosion = 11,
    Void = 12,
    SelfDestruct = 13,
    Magic = 14,
    Wither = 15,
    Starve = 16,
    Anvil = 17,
    Thorns = 18,
    FallingBlock = 19,
    Piston = 20,
    FlyIntoWall = 21,
    Magma = 22,
    Fireworks = 23,
    Lightning = 24,
    Charging = 25,
    Temperature = 26,
    Freezing = 27,
    Stalactite = 28,
    Stalagmite = 29,
    RamAttack = 30,
    SonicBoom = 31,
    Campfire = 32,
    SoulCampfire = 33,
    MaceSmash = 34,
    Dehydration = 37,
    All = 35,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ActorDamageCause_ { using type = ::bedrock::protocol::ActorDamageCause; };

}  // namespace detail

template <int V> using ActorDamageCause_ = typename detail::ActorDamageCause_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ActorDamageCause, 38> values_v<::bedrock::protocol::ActorDamageCause>{{
    ::bedrock::protocol::ActorDamageCause::None,
    ::bedrock::protocol::ActorDamageCause::Override,
    ::bedrock::protocol::ActorDamageCause::Contact,
    ::bedrock::protocol::ActorDamageCause::EntityAttack,
    ::bedrock::protocol::ActorDamageCause::Projectile,
    ::bedrock::protocol::ActorDamageCause::Suffocation,
    ::bedrock::protocol::ActorDamageCause::Fall,
    ::bedrock::protocol::ActorDamageCause::Fire,
    ::bedrock::protocol::ActorDamageCause::FireTick,
    ::bedrock::protocol::ActorDamageCause::Lava,
    ::bedrock::protocol::ActorDamageCause::Drowning,
    ::bedrock::protocol::ActorDamageCause::BlockExplosion,
    ::bedrock::protocol::ActorDamageCause::EntityExplosion,
    ::bedrock::protocol::ActorDamageCause::Void,
    ::bedrock::protocol::ActorDamageCause::SelfDestruct,
    ::bedrock::protocol::ActorDamageCause::Magic,
    ::bedrock::protocol::ActorDamageCause::Wither,
    ::bedrock::protocol::ActorDamageCause::Starve,
    ::bedrock::protocol::ActorDamageCause::Anvil,
    ::bedrock::protocol::ActorDamageCause::Thorns,
    ::bedrock::protocol::ActorDamageCause::FallingBlock,
    ::bedrock::protocol::ActorDamageCause::Piston,
    ::bedrock::protocol::ActorDamageCause::FlyIntoWall,
    ::bedrock::protocol::ActorDamageCause::Magma,
    ::bedrock::protocol::ActorDamageCause::Fireworks,
    ::bedrock::protocol::ActorDamageCause::Lightning,
    ::bedrock::protocol::ActorDamageCause::Charging,
    ::bedrock::protocol::ActorDamageCause::Temperature,
    ::bedrock::protocol::ActorDamageCause::Freezing,
    ::bedrock::protocol::ActorDamageCause::Stalactite,
    ::bedrock::protocol::ActorDamageCause::Stalagmite,
    ::bedrock::protocol::ActorDamageCause::RamAttack,
    ::bedrock::protocol::ActorDamageCause::SonicBoom,
    ::bedrock::protocol::ActorDamageCause::Campfire,
    ::bedrock::protocol::ActorDamageCause::SoulCampfire,
    ::bedrock::protocol::ActorDamageCause::MaceSmash,
    ::bedrock::protocol::ActorDamageCause::Dehydration,
    ::bedrock::protocol::ActorDamageCause::All,
}};

template <>
inline constexpr std::array<std::string_view, 38> names_v<::bedrock::protocol::ActorDamageCause>{{
    "none",
    "override",
    "contact",
    "entityattack",
    "projectile",
    "suffocation",
    "fall",
    "fire",
    "firetick",
    "lava",
    "drowning",
    "blockexplosion",
    "entityexplosion",
    "void",
    "selfdestruct",
    "magic",
    "wither",
    "starve",
    "anvil",
    "thorns",
    "fallingblock",
    "piston",
    "flyintowall",
    "magma",
    "fireworks",
    "lightning",
    "charging",
    "temperature",
    "freezing",
    "stalactite",
    "stalagmite",
    "ramattack",
    "sonicboom",
    "campfire",
    "soulcampfire",
    "macesmash",
    "dehydration",
    "all",
}};

template <>
inline constexpr std::array<std::string_view, 38> schema_names_v<::bedrock::protocol::ActorDamageCause>{{
    "NONE",
    "OVERRIDE",
    "CONTACT",
    "ENTITY_ATTACK",
    "PROJECTILE",
    "SUFFOCATION",
    "FALL",
    "FIRE",
    "FIRE_TICK",
    "LAVA",
    "DROWNING",
    "BLOCK_EXPLOSION",
    "ENTITY_EXPLOSION",
    "VOID",
    "SELF_DESTRUCT",
    "MAGIC",
    "WITHER",
    "STARVE",
    "ANVIL",
    "THORNS",
    "FALLING_BLOCK",
    "PISTON",
    "FLY_INTO_WALL",
    "MAGMA",
    "FIREWORKS",
    "LIGHTNING",
    "CHARGING",
    "TEMPERATURE",
    "FREEZING",
    "STALACTITE",
    "STALAGMITE",
    "RAM_ATTACK",
    "SONIC_BOOM",
    "CAMPFIRE",
    "SOUL_CAMPFIRE",
    "MACE_SMASH",
    "DEHYDRATION",
    "ALL",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ActorDamageCause>{"ActorDamageCause"};

template <>
struct Numbering<::bedrock::protocol::ActorDamageCause, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> encoded{{{35, 31}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> decoded{{{31, 35}}};
    static constexpr std::array<std::int32_t, 9> absent{{27, 28, 29, 30, 31, 32, 33, 34, 37}};
    static constexpr std::array<std::int32_t, 9> lossy{{27, 28, 29, 30, 32, 33, 34, 35, 37}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDamageCause, 428> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> encoded{{{35, 31}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> decoded{{{31, 35}}};
    static constexpr std::array<std::int32_t, 8> absent{{28, 29, 30, 31, 32, 33, 34, 37}};
    static constexpr std::array<std::int32_t, 8> lossy{{28, 29, 30, 32, 33, 34, 35, 37}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDamageCause, 431> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> encoded{{{35, 31}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> decoded{{{31, 35}}};
    static constexpr std::array<std::int32_t, 6> absent{{30, 31, 32, 33, 34, 37}};
    static constexpr std::array<std::int32_t, 6> lossy{{30, 32, 33, 34, 35, 37}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDamageCause, 448> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> encoded{{{35, 31}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> decoded{{{31, 35}}};
    static constexpr std::array<std::int32_t, 5> absent{{31, 32, 33, 34, 37}};
    static constexpr std::array<std::int32_t, 5> lossy{{32, 33, 34, 35, 37}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDamageCause, 527> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> encoded{{{35, 32}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> decoded{{{32, 35}}};
    static constexpr std::array<std::int32_t, 4> absent{{32, 33, 34, 37}};
    static constexpr std::array<std::int32_t, 4> lossy{{33, 34, 35, 37}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDamageCause, 575> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> encoded{{{35, 34}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 1> decoded{{{34, 35}}};
    static constexpr std::array<std::int32_t, 2> absent{{34, 37}};
    static constexpr std::array<std::int32_t, 2> lossy{{35, 37}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDamageCause, 729> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{37}};
    static constexpr std::array<std::int32_t, 1> lossy{{37}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDamageCause, 898> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 3> encoded{{{35, 36}, {36, 37}, {37, 35}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDamageCause>, 3> decoded{{{35, 37}, {36, 35}, {37, 36}}};
    static constexpr std::array<std::int32_t, 0> absent{};
    static constexpr std::array<std::int32_t, 0> lossy{};
};

template <int V> requires (V >= 407 && V < 428)
struct numbering_of<::bedrock::protocol::ActorDamageCause, V> : Numbering<::bedrock::protocol::ActorDamageCause, 407> {};

template <int V> requires (V >= 428 && V < 431)
struct numbering_of<::bedrock::protocol::ActorDamageCause, V> : Numbering<::bedrock::protocol::ActorDamageCause, 428> {};

template <int V> requires (V >= 431 && V < 448)
struct numbering_of<::bedrock::protocol::ActorDamageCause, V> : Numbering<::bedrock::protocol::ActorDamageCause, 431> {};

template <int V> requires (V >= 448 && V < 527)
struct numbering_of<::bedrock::protocol::ActorDamageCause, V> : Numbering<::bedrock::protocol::ActorDamageCause, 448> {};

template <int V> requires (V >= 527 && V < 575)
struct numbering_of<::bedrock::protocol::ActorDamageCause, V> : Numbering<::bedrock::protocol::ActorDamageCause, 527> {};

template <int V> requires (V >= 575 && V < 729)
struct numbering_of<::bedrock::protocol::ActorDamageCause, V> : Numbering<::bedrock::protocol::ActorDamageCause, 575> {};

template <int V> requires (V >= 729 && V < 898)
struct numbering_of<::bedrock::protocol::ActorDamageCause, V> : Numbering<::bedrock::protocol::ActorDamageCause, 729> {};

template <int V> requires (V >= 898 && V < 924)
struct numbering_of<::bedrock::protocol::ActorDamageCause, V> : Numbering<::bedrock::protocol::ActorDamageCause, 898> {};

template <int V> requires (V >= 924 && V <= 2259)
struct numbering_of<::bedrock::protocol::ActorDamageCause, V> : Numbering<::bedrock::protocol::ActorDamageCause, 729> {};

}  // namespace detail

}  // namespace bedrock::protocol
