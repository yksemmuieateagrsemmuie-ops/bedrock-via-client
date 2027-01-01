#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class AbilitiesIndex : std::int8_t {
    Invalid = -1,
    Build = 0,
    Mine = 1,
    DoorsAndSwitches = 2,
    OpenContainers = 3,
    AttackPlayers = 4,
    AttackMobs = 5,
    OperatorCommands = 6,
    Teleport = 7,
    Invulnerable = 8,
    Flying = 9,
    MayFly = 10,
    Instabuild = 11,
    Lightning = 12,
    FlySpeed = 13,
    WalkSpeed = 14,
    Muted = 15,
    WorldBuilder = 16,
    NoClip = 17,
    PrivilegedBuilder = 18,
    VerticalFlySpeed = 19,
    AbilityCount = 20,
};

namespace detail {

template <int V>
struct AbilitiesIndex_;

template <int V> requires (V >= 527 && V <= 2259)
struct AbilitiesIndex_<V> { using type = ::bedrock::protocol::AbilitiesIndex; };

}  // namespace detail

template <int V> using AbilitiesIndex_ = typename detail::AbilitiesIndex_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::AbilitiesIndex, 22> values_v<::bedrock::protocol::AbilitiesIndex>{{
    ::bedrock::protocol::AbilitiesIndex::Invalid,
    ::bedrock::protocol::AbilitiesIndex::Build,
    ::bedrock::protocol::AbilitiesIndex::Mine,
    ::bedrock::protocol::AbilitiesIndex::DoorsAndSwitches,
    ::bedrock::protocol::AbilitiesIndex::OpenContainers,
    ::bedrock::protocol::AbilitiesIndex::AttackPlayers,
    ::bedrock::protocol::AbilitiesIndex::AttackMobs,
    ::bedrock::protocol::AbilitiesIndex::OperatorCommands,
    ::bedrock::protocol::AbilitiesIndex::Teleport,
    ::bedrock::protocol::AbilitiesIndex::Invulnerable,
    ::bedrock::protocol::AbilitiesIndex::Flying,
    ::bedrock::protocol::AbilitiesIndex::MayFly,
    ::bedrock::protocol::AbilitiesIndex::Instabuild,
    ::bedrock::protocol::AbilitiesIndex::Lightning,
    ::bedrock::protocol::AbilitiesIndex::FlySpeed,
    ::bedrock::protocol::AbilitiesIndex::WalkSpeed,
    ::bedrock::protocol::AbilitiesIndex::Muted,
    ::bedrock::protocol::AbilitiesIndex::WorldBuilder,
    ::bedrock::protocol::AbilitiesIndex::NoClip,
    ::bedrock::protocol::AbilitiesIndex::PrivilegedBuilder,
    ::bedrock::protocol::AbilitiesIndex::VerticalFlySpeed,
    ::bedrock::protocol::AbilitiesIndex::AbilityCount,
}};

template <>
inline constexpr std::array<std::string_view, 22> names_v<::bedrock::protocol::AbilitiesIndex>{{
    "invalid",
    "build",
    "mine",
    "doorsandswitches",
    "opencontainers",
    "attackplayers",
    "attackmobs",
    "operatorcommands",
    "teleport",
    "invulnerable",
    "flying",
    "mayfly",
    "instabuild",
    "lightning",
    "flyspeed",
    "walkspeed",
    "muted",
    "worldbuilder",
    "noclip",
    "privilegedbuilder",
    "verticalflyspeed",
    "abilitycount",
}};

template <>
inline constexpr std::array<std::string_view, 22> schema_names_v<::bedrock::protocol::AbilitiesIndex>{{
    "INVALID",
    "BUILD",
    "MINE",
    "DOORS_AND_SWITCHES",
    "OPEN_CONTAINERS",
    "ATTACK_PLAYERS",
    "ATTACK_MOBS",
    "OPERATOR_COMMANDS",
    "TELEPORT",
    "INVULNERABLE",
    "FLYING",
    "MAY_FLY",
    "INSTABUILD",
    "LIGHTNING",
    "FLY_SPEED",
    "WALK_SPEED",
    "MUTED",
    "WORLD_BUILDER",
    "NO_CLIP",
    "PRIVILEGED_BUILDER",
    "VERTICAL_FLY_SPEED",
    "ABILITY_COUNT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::AbilitiesIndex>{"AbilitiesIndex"};

template <>
struct Numbering<::bedrock::protocol::AbilitiesIndex, 527> {
    static constexpr std::array<NumberPair<::bedrock::protocol::AbilitiesIndex>, 1> encoded{{{20, 18}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::AbilitiesIndex>, 1> decoded{{{18, 20}}};
    static constexpr std::array<std::int8_t, 2> absent{{18, 19}};
    static constexpr std::array<std::int8_t, 2> lossy{{19, 20}};
};

template <>
struct Numbering<::bedrock::protocol::AbilitiesIndex, 575> {
    static constexpr std::array<NumberPair<::bedrock::protocol::AbilitiesIndex>, 1> encoded{{{20, 19}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::AbilitiesIndex>, 1> decoded{{{19, 20}}};
    static constexpr std::array<std::int8_t, 1> absent{{19}};
    static constexpr std::array<std::int8_t, 1> lossy{{20}};
};

template <int V> requires (V >= 407 && V < 527)
struct numbering_of<::bedrock::protocol::AbilitiesIndex, V> : Formless {};

template <int V> requires (V >= 527 && V < 575)
struct numbering_of<::bedrock::protocol::AbilitiesIndex, V> : Numbering<::bedrock::protocol::AbilitiesIndex, 527> {};

template <int V> requires (V >= 575 && V < 776)
struct numbering_of<::bedrock::protocol::AbilitiesIndex, V> : Numbering<::bedrock::protocol::AbilitiesIndex, 575> {};

}  // namespace detail

}  // namespace bedrock::protocol
