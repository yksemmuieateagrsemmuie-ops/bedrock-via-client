#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace LegacyTelemetryEventPacket_nested {

enum class Type : std::int32_t {
    Achievement = 0,
    Interaction = 1,
    PortalCreated = 2,
    PortalUsed = 3,
    MobKilled = 4,
    CauldronUsed = 5,
    PlayerDied = 6,
    BossKilled = 7,
    AgentCommandObsolete = 8,
    AgentCreated = 9,
    PatternRemovedObsolete = 10,
    SlashCommand = 11,
    FishBucketedObsolete = 12,
    MobBorn = 13,
    PetDiedObsolete = 14,
    POICauldronUsed = 15,
    ComposterUsed = 16,
    BellUsed = 17,
    ActorDefinition = 18,
    RaidUpdate = 19,
    PlayerMovementAnomalyObsolete = 20,
    PlayerMovementCorrectedObsolete = 21,
    HoneyHarvested = 22,
    TargetBlockHit = 23,
    PiglinBarter = 24,
    PlayerWaxedOrUnwaxedCopper = 25,
    CodeBuilderRuntimeAction = 26,
    CodeBuilderScoreboard = 27,
    StriderRiddenInLavaInOverworld = 28,
    SneakCloseToSculkSensor = 29,
    CarefulRestoration = 30,
    ItemUsed = 31,
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 32> values_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>{{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCreated,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::FishBucketedObsolete,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::HoneyHarvested,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::StriderRiddenInLavaInOverworld,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SneakCloseToSculkSensor,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CarefulRestoration,
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed,
}};

template <>
inline constexpr std::array<std::string_view, 32> names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>{{
    "achievement",
    "interaction",
    "portalcreated",
    "portalused",
    "mobkilled",
    "cauldronused",
    "playerdied",
    "bosskilled",
    "agentcommandobsolete",
    "agentcreated",
    "patternremovedobsolete",
    "slashcommand",
    "fishbucketedobsolete",
    "mobborn",
    "petdiedobsolete",
    "poicauldronused",
    "composterused",
    "bellused",
    "actordefinition",
    "raidupdate",
    "playermovementanomalyobsolete",
    "playermovementcorrectedobsolete",
    "honeyharvested",
    "targetblockhit",
    "piglinbarter",
    "playerwaxedorunwaxedcopper",
    "codebuilderruntimeaction",
    "codebuilderscoreboard",
    "striderriddeninlavainoverworld",
    "sneakclosetosculksensor",
    "carefulrestoration",
    "itemused",
}};

template <>
inline constexpr std::array<std::string_view, 32> schema_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>{{
    "ACHIEVEMENT",
    "INTERACTION",
    "PORTAL_CREATED",
    "PORTAL_USED",
    "MOB_KILLED",
    "CAULDRON_USED",
    "PLAYER_DIED",
    "BOSS_KILLED",
    "AGENT_COMMAND_OBSOLETE",
    "AGENT_CREATED",
    "PATTERN_REMOVED_OBSOLETE",
    "SLASH_COMMAND",
    "FISH_BUCKETED_OBSOLETE",
    "MOB_BORN",
    "PET_DIED_OBSOLETE",
    "POI_CAULDRON_USED",
    "COMPOSTER_USED",
    "BELL_USED",
    "ACTOR_DEFINITION",
    "RAID_UPDATE",
    "PLAYER_MOVEMENT_ANOMALY_OBSOLETE",
    "PLAYER_MOVEMENT_CORRECTED_OBSOLETE",
    "HONEY_HARVESTED",
    "TARGET_BLOCK_HIT",
    "PIGLIN_BARTER",
    "PLAYER_WAXED_OR_UNWAXED_COPPER",
    "CODE_BUILDER_RUNTIME_ACTION",
    "CODE_BUILDER_SCOREBOARD",
    "STRIDER_RIDDEN_IN_LAVA_IN_OVERWORLD",
    "SNEAK_CLOSE_TO_SCULK_SENSOR",
    "CAREFUL_RESTORATION",
    "ITEM_USED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>{"LegacyTelemetryEventPacket::Type"};

template <>
struct Numbering<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>, 0> decoded{};
    static constexpr std::array<std::int32_t, 7> absent{{25, 26, 27, 28, 29, 30, 31}};
    static constexpr std::array<std::int32_t, 7> lossy{{25, 26, 27, 28, 29, 30, 31}};
};

template <>
struct Numbering<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 440> {
    static constexpr std::array<NumberPair<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>, 0> decoded{};
    static constexpr std::array<std::int32_t, 6> absent{{26, 27, 28, 29, 30, 31}};
    static constexpr std::array<std::int32_t, 6> lossy{{26, 27, 28, 29, 30, 31}};
};

template <>
struct Numbering<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 465> {
    static constexpr std::array<NumberPair<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>, 0> decoded{};
    static constexpr std::array<std::int32_t, 5> absent{{27, 28, 29, 30, 31}};
    static constexpr std::array<std::int32_t, 5> lossy{{27, 28, 29, 30, 31}};
};

template <>
struct Numbering<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471> {
    static constexpr std::array<NumberPair<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>, 0> decoded{};
    static constexpr std::array<std::int32_t, 2> absent{{30, 31}};
    static constexpr std::array<std::int32_t, 2> lossy{{30, 31}};
};

template <>
struct Numbering<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 589> {
    static constexpr std::array<NumberPair<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{31}};
    static constexpr std::array<std::int32_t, 1> lossy{{31}};
};

template <int V> requires (V >= 407 && V < 440)
struct numbering_of<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, V> : Numbering<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 407> {};

template <int V> requires (V >= 440 && V < 465)
struct numbering_of<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, V> : Numbering<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 440> {};

template <int V> requires (V >= 465 && V < 471)
struct numbering_of<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, V> : Numbering<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 465> {};

template <int V> requires (V >= 471 && V < 589)
struct numbering_of<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, V> : Numbering<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471> {};

template <int V> requires (V >= 589 && V < 685)
struct numbering_of<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, V> : Numbering<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 589> {};

}  // namespace detail

}  // namespace bedrock::protocol
