#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/Achievement.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/ActorDefinition.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/AgentCommandObsolete.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/BellUsed.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/BossKilled.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/CauldronUsed.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/CodeBuilderRuntimeAction.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/CodeBuilderScoreboard.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/ComposterUsed.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/Empty.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/Interaction.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/ItemUsed.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/MobBorn.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/MobKilled.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/POICauldronUsed.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/PatternRemoved.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/PetDied.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/PiglinBarter.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/PlayerDied.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/PlayerMovementAnomalyObsolete.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/PlayerMovementCorrectedObsolete.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/PlayerWaxedOrUnwaxedCopper.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/PortalCreated.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/PortalUsed.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/RaidUpdate.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/SlashCommand.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/TargetBlockHit.h>
#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket/Type.h>

namespace bedrock::protocol {

namespace v407 {

struct LegacyTelemetryEventPacket {
    using Type = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type;
    using Achievement = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement;
    using Interaction = ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction;
    using AgentCommandObsolete = ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete;
    using PortalCreated = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated;
    using PortalUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed;
    using MobKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled;
    using CauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed;
    using PlayerDied = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied;
    using BossKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled;
    using PatternRemoved = ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved;
    using SlashCommand = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand;
    using MobBorn = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn;
    using PetDied = ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied;
    using POICauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed;
    using ComposterUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed;
    using BellUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed;
    using ActorDefinition = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition;
    using RaidUpdate = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate;
    using PlayerMovementAnomalyObsolete = ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete;
    using PlayerMovementCorrectedObsolete = ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete;
    using TargetBlockHit = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit;
    using PiglinBarter = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter;
    using ItemUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed;

    static constexpr int Id = 65;
    ::bedrock::protocol::ActorUniqueID player_unique_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type type{};
    bool use_player_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement achievement{};
    ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction interaction{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated portal_created{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed portal_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled mob_killed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied player_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled boss_killed{};
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete agent_command_obsolete{};
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved pattern_removed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand slash_command{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn mob_born{};
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied pet_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed poi_cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed composter_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed bell_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition actor_definition{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate raid_update{};
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete player_movement_anomaly_obsolete{};
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete player_movement_corrected_obsolete{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit target_block_hit{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter piglin_barter{};

    friend bool operator==(const LegacyTelemetryEventPacket &, const LegacyTelemetryEventPacket &) = default;
};

}  // namespace v407

namespace v440 {

struct LegacyTelemetryEventPacket {
    using Type = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type;
    using Achievement = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement;
    using Interaction = ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction;
    using AgentCommandObsolete = ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete;
    using PortalCreated = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated;
    using PortalUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed;
    using MobKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled;
    using CauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed;
    using PlayerDied = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied;
    using BossKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled;
    using PatternRemoved = ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved;
    using SlashCommand = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand;
    using MobBorn = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn;
    using PetDied = ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied;
    using POICauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed;
    using ComposterUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed;
    using BellUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed;
    using ActorDefinition = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition;
    using RaidUpdate = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate;
    using PlayerMovementAnomalyObsolete = ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete;
    using PlayerMovementCorrectedObsolete = ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete;
    using TargetBlockHit = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit;
    using PiglinBarter = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter;
    using PlayerWaxedOrUnwaxedCopper = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper;
    using ItemUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed;

    static constexpr int Id = 65;
    ::bedrock::protocol::ActorUniqueID player_unique_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type type{};
    bool use_player_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement achievement{};
    ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction interaction{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated portal_created{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed portal_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled mob_killed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied player_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled boss_killed{};
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete agent_command_obsolete{};
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved pattern_removed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand slash_command{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn mob_born{};
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied pet_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed poi_cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed composter_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed bell_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition actor_definition{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate raid_update{};
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete player_movement_anomaly_obsolete{};
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete player_movement_corrected_obsolete{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit target_block_hit{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter piglin_barter{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper player_waxed_or_unwaxed_copper{};

    friend bool operator==(const LegacyTelemetryEventPacket &, const LegacyTelemetryEventPacket &) = default;
};

}  // namespace v440

namespace v465 {

struct LegacyTelemetryEventPacket {
    using Type = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type;
    using Achievement = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement;
    using Interaction = ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction;
    using AgentCommandObsolete = ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete;
    using PortalCreated = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated;
    using PortalUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed;
    using MobKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled;
    using CauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed;
    using PlayerDied = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied;
    using BossKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled;
    using PatternRemoved = ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved;
    using SlashCommand = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand;
    using MobBorn = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn;
    using PetDied = ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied;
    using POICauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed;
    using ComposterUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed;
    using BellUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed;
    using ActorDefinition = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition;
    using RaidUpdate = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate;
    using PlayerMovementAnomalyObsolete = ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete;
    using PlayerMovementCorrectedObsolete = ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete;
    using TargetBlockHit = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit;
    using PiglinBarter = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter;
    using PlayerWaxedOrUnwaxedCopper = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper;
    using CodeBuilderRuntimeAction = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction;
    using ItemUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed;

    static constexpr int Id = 65;
    ::bedrock::protocol::ActorUniqueID player_unique_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type type{};
    bool use_player_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement achievement{};
    ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction interaction{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated portal_created{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed portal_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled mob_killed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied player_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled boss_killed{};
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete agent_command_obsolete{};
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved pattern_removed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand slash_command{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn mob_born{};
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied pet_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed poi_cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed composter_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed bell_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition actor_definition{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate raid_update{};
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete player_movement_anomaly_obsolete{};
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete player_movement_corrected_obsolete{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit target_block_hit{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter piglin_barter{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper player_waxed_or_unwaxed_copper{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction code_builder_runtime_action{};

    friend bool operator==(const LegacyTelemetryEventPacket &, const LegacyTelemetryEventPacket &) = default;
};

}  // namespace v465

namespace v471 {

struct LegacyTelemetryEventPacket {
    using Type = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type;
    using Achievement = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement;
    using Interaction = ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction;
    using AgentCommandObsolete = ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete;
    using PortalCreated = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated;
    using PortalUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed;
    using MobKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled;
    using CauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed;
    using PlayerDied = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied;
    using BossKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled;
    using PatternRemoved = ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved;
    using SlashCommand = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand;
    using MobBorn = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn;
    using PetDied = ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied;
    using POICauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed;
    using ComposterUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed;
    using BellUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed;
    using ActorDefinition = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition;
    using RaidUpdate = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate;
    using PlayerMovementAnomalyObsolete = ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete;
    using PlayerMovementCorrectedObsolete = ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete;
    using TargetBlockHit = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit;
    using PiglinBarter = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter;
    using PlayerWaxedOrUnwaxedCopper = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper;
    using CodeBuilderRuntimeAction = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction;
    using CodeBuilderScoreboard = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard;
    using ItemUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed;

    static constexpr int Id = 65;
    ::bedrock::protocol::ActorUniqueID player_unique_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type type{};
    bool use_player_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement achievement{};
    ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction interaction{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated portal_created{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed portal_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled mob_killed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied player_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled boss_killed{};
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete agent_command_obsolete{};
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved pattern_removed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand slash_command{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn mob_born{};
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied pet_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed poi_cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed composter_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed bell_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition actor_definition{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate raid_update{};
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete player_movement_anomaly_obsolete{};
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete player_movement_corrected_obsolete{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit target_block_hit{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter piglin_barter{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper player_waxed_or_unwaxed_copper{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction code_builder_runtime_action{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard code_builder_scoreboard{};

    friend bool operator==(const LegacyTelemetryEventPacket &, const LegacyTelemetryEventPacket &) = default;
};

}  // namespace v471

namespace v527 {

struct LegacyTelemetryEventPacket {
    using Type = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type;
    using Achievement = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement;
    using Interaction = ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction;
    using AgentCommandObsolete = ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete;
    using PortalCreated = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated;
    using PortalUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed;
    using MobKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled;
    using CauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed;
    using PlayerDied = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied;
    using BossKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled;
    using SlashCommand = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand;
    using MobBorn = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn;
    using POICauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed;
    using ComposterUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed;
    using BellUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed;
    using ActorDefinition = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition;
    using RaidUpdate = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate;
    using PlayerMovementAnomalyObsolete = ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete;
    using PlayerMovementCorrectedObsolete = ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete;
    using TargetBlockHit = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit;
    using PiglinBarter = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter;
    using PlayerWaxedOrUnwaxedCopper = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper;
    using CodeBuilderRuntimeAction = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction;
    using CodeBuilderScoreboard = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard;
    using ItemUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed;

    static constexpr int Id = 65;
    ::bedrock::protocol::ActorUniqueID player_unique_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type type{};
    bool use_player_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement achievement{};
    ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction interaction{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated portal_created{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed portal_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled mob_killed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied player_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled boss_killed{};
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete agent_command_obsolete{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand slash_command{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn mob_born{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed poi_cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed composter_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed bell_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition actor_definition{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate raid_update{};
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete player_movement_anomaly_obsolete{};
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete player_movement_corrected_obsolete{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit target_block_hit{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter piglin_barter{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper player_waxed_or_unwaxed_copper{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction code_builder_runtime_action{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard code_builder_scoreboard{};

    friend bool operator==(const LegacyTelemetryEventPacket &, const LegacyTelemetryEventPacket &) = default;
};

}  // namespace v527

namespace v649 {

struct LegacyTelemetryEventPacket {
    using Type = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type;
    using Achievement = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement;
    using Interaction = ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction;
    using AgentCommandObsolete = ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete;
    using PortalCreated = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated;
    using PortalUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed;
    using MobKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled;
    using CauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed;
    using PlayerDied = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied;
    using BossKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled;
    using SlashCommand = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand;
    using MobBorn = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn;
    using POICauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed;
    using ComposterUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed;
    using BellUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed;
    using ActorDefinition = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition;
    using RaidUpdate = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate;
    using TargetBlockHit = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit;
    using PiglinBarter = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter;
    using PlayerWaxedOrUnwaxedCopper = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper;
    using CodeBuilderRuntimeAction = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction;
    using CodeBuilderScoreboard = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard;
    using ItemUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed;

    static constexpr int Id = 65;
    ::bedrock::protocol::ActorUniqueID player_unique_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type type{};
    bool use_player_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement achievement{};
    ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction interaction{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated portal_created{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed portal_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled mob_killed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied player_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled boss_killed{};
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete agent_command_obsolete{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand slash_command{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn mob_born{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed poi_cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed composter_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed bell_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition actor_definition{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate raid_update{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit target_block_hit{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter piglin_barter{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper player_waxed_or_unwaxed_copper{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction code_builder_runtime_action{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard code_builder_scoreboard{};

    friend bool operator==(const LegacyTelemetryEventPacket &, const LegacyTelemetryEventPacket &) = default;
};

}  // namespace v649

namespace v671 {

struct LegacyTelemetryEventPacket {
    using Type = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type;
    using Achievement = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement;
    using Interaction = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction;
    using AgentCommandObsolete = ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete;
    using PortalCreated = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated;
    using PortalUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed;
    using MobKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled;
    using CauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed;
    using PlayerDied = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied;
    using BossKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled;
    using SlashCommand = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand;
    using MobBorn = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn;
    using POICauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed;
    using ComposterUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed;
    using BellUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed;
    using ActorDefinition = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition;
    using RaidUpdate = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate;
    using TargetBlockHit = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit;
    using PiglinBarter = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter;
    using PlayerWaxedOrUnwaxedCopper = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper;
    using CodeBuilderRuntimeAction = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction;
    using CodeBuilderScoreboard = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard;
    using ItemUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed;

    static constexpr int Id = 65;
    ::bedrock::protocol::ActorUniqueID player_unique_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type type{};
    bool use_player_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement achievement{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction interaction{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated portal_created{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed portal_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled mob_killed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied player_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled boss_killed{};
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete agent_command_obsolete{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand slash_command{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn mob_born{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed poi_cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed composter_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed bell_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition actor_definition{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate raid_update{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit target_block_hit{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter piglin_barter{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper player_waxed_or_unwaxed_copper{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction code_builder_runtime_action{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard code_builder_scoreboard{};

    friend bool operator==(const LegacyTelemetryEventPacket &, const LegacyTelemetryEventPacket &) = default;
};

}  // namespace v671

namespace v685 {

struct LegacyTelemetryEventPacket {
    using Type = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type;
    using Achievement = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement;
    using Interaction = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction;
    using AgentCommandObsolete = ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete;
    using PortalCreated = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated;
    using PortalUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed;
    using MobKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled;
    using CauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed;
    using PlayerDied = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied;
    using BossKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled;
    using SlashCommand = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand;
    using MobBorn = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn;
    using POICauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed;
    using ComposterUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed;
    using BellUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed;
    using ActorDefinition = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition;
    using RaidUpdate = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate;
    using TargetBlockHit = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit;
    using PiglinBarter = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter;
    using PlayerWaxedOrUnwaxedCopper = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper;
    using CodeBuilderRuntimeAction = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction;
    using CodeBuilderScoreboard = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard;
    using ItemUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed;

    static constexpr int Id = 65;
    ::bedrock::protocol::ActorUniqueID player_unique_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type type{};
    bool use_player_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement achievement{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction interaction{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated portal_created{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed portal_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled mob_killed{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied player_died{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled boss_killed{};
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete agent_command_obsolete{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand slash_command{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn mob_born{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed poi_cauldron_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed composter_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed bell_used{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition actor_definition{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate raid_update{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit target_block_hit{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter piglin_barter{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper player_waxed_or_unwaxed_copper{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction code_builder_runtime_action{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard code_builder_scoreboard{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed item_used{};

    friend bool operator==(const LegacyTelemetryEventPacket &, const LegacyTelemetryEventPacket &) = default;
};

}  // namespace v685

struct LegacyTelemetryEventPacket {
    using Type = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type;
    using Achievement = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement;
    using Interaction = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction;
    using PortalCreated = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated;
    using PortalUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed;
    using MobKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled;
    using CauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed;
    using PlayerDied = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied;
    using BossKilled = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled;
    using SlashCommand = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand;
    using MobBorn = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn;
    using POICauldronUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed;
    using ComposterUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed;
    using BellUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed;
    using ActorDefinition = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition;
    using RaidUpdate = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate;
    using TargetBlockHit = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit;
    using PiglinBarter = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter;
    using PlayerWaxedOrUnwaxedCopper = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper;
    using CodeBuilderRuntimeAction = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction;
    using CodeBuilderScoreboard = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard;
    using ItemUsed = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed;
    using Empty = ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty;

    static constexpr int Id = 65;
    ::bedrock::protocol::ActorUniqueID player_unique_id{};
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type type{};
    bool use_player_id{};
    std::variant<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty> event_data{};

    friend bool operator==(const LegacyTelemetryEventPacket &, const LegacyTelemetryEventPacket &) = default;
};

namespace detail {

template <int V>
struct LegacyTelemetryEventPacket_;

template <int V> requires (V >= 407 && V < 440)
struct LegacyTelemetryEventPacket_<V> { using type = ::bedrock::protocol::v407::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 440 && V < 465)
struct LegacyTelemetryEventPacket_<V> { using type = ::bedrock::protocol::v440::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 465 && V < 471)
struct LegacyTelemetryEventPacket_<V> { using type = ::bedrock::protocol::v465::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 471 && V < 527)
struct LegacyTelemetryEventPacket_<V> { using type = ::bedrock::protocol::v471::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 527 && V < 649)
struct LegacyTelemetryEventPacket_<V> { using type = ::bedrock::protocol::v527::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 649 && V < 671)
struct LegacyTelemetryEventPacket_<V> { using type = ::bedrock::protocol::v649::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 671 && V < 685)
struct LegacyTelemetryEventPacket_<V> { using type = ::bedrock::protocol::v671::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 685 && V < 898)
struct LegacyTelemetryEventPacket_<V> { using type = ::bedrock::protocol::v685::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 898 && V <= 2259)
struct LegacyTelemetryEventPacket_<V> { using type = ::bedrock::protocol::LegacyTelemetryEventPacket; };

}  // namespace detail

template <int V> using LegacyTelemetryEventPacket_ = typename detail::LegacyTelemetryEventPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::LegacyTelemetryEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::LegacyTelemetryEventPacket>{"LegacyTelemetryEventPacket"};

template <>
inline constexpr std::array<std::string_view, 25> field_names_v<::bedrock::protocol::v407::LegacyTelemetryEventPacket>{{
    "player_unique_id",
    "type",
    "use_player_id",
    "achievement",
    "interaction",
    "portal_created",
    "portal_used",
    "mob_killed",
    "cauldron_used",
    "player_died",
    "boss_killed",
    "agent_command_obsolete",
    "pattern_removed",
    "slash_command",
    "mob_born",
    "pet_died",
    "poi_cauldron_used",
    "composter_used",
    "bell_used",
    "actor_definition",
    "raid_update",
    "player_movement_anomaly_obsolete",
    "player_movement_corrected_obsolete",
    "target_block_hit",
    "piglin_barter",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::LegacyTelemetryEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_unique_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.use_player_id;
        }
        else if constexpr (I == 3) {
            return value.achievement;
        }
        else if constexpr (I == 4) {
            return value.interaction;
        }
        else if constexpr (I == 5) {
            return value.portal_created;
        }
        else if constexpr (I == 6) {
            return value.portal_used;
        }
        else if constexpr (I == 7) {
            return value.mob_killed;
        }
        else if constexpr (I == 8) {
            return value.cauldron_used;
        }
        else if constexpr (I == 9) {
            return value.player_died;
        }
        else if constexpr (I == 10) {
            return value.boss_killed;
        }
        else if constexpr (I == 11) {
            return value.agent_command_obsolete;
        }
        else if constexpr (I == 12) {
            return value.pattern_removed;
        }
        else if constexpr (I == 13) {
            return value.slash_command;
        }
        else if constexpr (I == 14) {
            return value.mob_born;
        }
        else if constexpr (I == 15) {
            return value.pet_died;
        }
        else if constexpr (I == 16) {
            return value.poi_cauldron_used;
        }
        else if constexpr (I == 17) {
            return value.composter_used;
        }
        else if constexpr (I == 18) {
            return value.bell_used;
        }
        else if constexpr (I == 19) {
            return value.actor_definition;
        }
        else if constexpr (I == 20) {
            return value.raid_update;
        }
        else if constexpr (I == 21) {
            return value.player_movement_anomaly_obsolete;
        }
        else if constexpr (I == 22) {
            return value.player_movement_corrected_obsolete;
        }
        else if constexpr (I == 23) {
            return value.target_block_hit;
        }
        else {
            return value.piglin_barter;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v440::LegacyTelemetryEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v440::LegacyTelemetryEventPacket>{"LegacyTelemetryEventPacket"};

template <>
inline constexpr std::array<std::string_view, 26> field_names_v<::bedrock::protocol::v440::LegacyTelemetryEventPacket>{{
    "player_unique_id",
    "type",
    "use_player_id",
    "achievement",
    "interaction",
    "portal_created",
    "portal_used",
    "mob_killed",
    "cauldron_used",
    "player_died",
    "boss_killed",
    "agent_command_obsolete",
    "pattern_removed",
    "slash_command",
    "mob_born",
    "pet_died",
    "poi_cauldron_used",
    "composter_used",
    "bell_used",
    "actor_definition",
    "raid_update",
    "player_movement_anomaly_obsolete",
    "player_movement_corrected_obsolete",
    "target_block_hit",
    "piglin_barter",
    "player_waxed_or_unwaxed_copper",
}};

template <>
struct field_accessor<::bedrock::protocol::v440::LegacyTelemetryEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_unique_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.use_player_id;
        }
        else if constexpr (I == 3) {
            return value.achievement;
        }
        else if constexpr (I == 4) {
            return value.interaction;
        }
        else if constexpr (I == 5) {
            return value.portal_created;
        }
        else if constexpr (I == 6) {
            return value.portal_used;
        }
        else if constexpr (I == 7) {
            return value.mob_killed;
        }
        else if constexpr (I == 8) {
            return value.cauldron_used;
        }
        else if constexpr (I == 9) {
            return value.player_died;
        }
        else if constexpr (I == 10) {
            return value.boss_killed;
        }
        else if constexpr (I == 11) {
            return value.agent_command_obsolete;
        }
        else if constexpr (I == 12) {
            return value.pattern_removed;
        }
        else if constexpr (I == 13) {
            return value.slash_command;
        }
        else if constexpr (I == 14) {
            return value.mob_born;
        }
        else if constexpr (I == 15) {
            return value.pet_died;
        }
        else if constexpr (I == 16) {
            return value.poi_cauldron_used;
        }
        else if constexpr (I == 17) {
            return value.composter_used;
        }
        else if constexpr (I == 18) {
            return value.bell_used;
        }
        else if constexpr (I == 19) {
            return value.actor_definition;
        }
        else if constexpr (I == 20) {
            return value.raid_update;
        }
        else if constexpr (I == 21) {
            return value.player_movement_anomaly_obsolete;
        }
        else if constexpr (I == 22) {
            return value.player_movement_corrected_obsolete;
        }
        else if constexpr (I == 23) {
            return value.target_block_hit;
        }
        else if constexpr (I == 24) {
            return value.piglin_barter;
        }
        else {
            return value.player_waxed_or_unwaxed_copper;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::LegacyTelemetryEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::LegacyTelemetryEventPacket>{"LegacyTelemetryEventPacket"};

template <>
inline constexpr std::array<std::string_view, 27> field_names_v<::bedrock::protocol::v465::LegacyTelemetryEventPacket>{{
    "player_unique_id",
    "type",
    "use_player_id",
    "achievement",
    "interaction",
    "portal_created",
    "portal_used",
    "mob_killed",
    "cauldron_used",
    "player_died",
    "boss_killed",
    "agent_command_obsolete",
    "pattern_removed",
    "slash_command",
    "mob_born",
    "pet_died",
    "poi_cauldron_used",
    "composter_used",
    "bell_used",
    "actor_definition",
    "raid_update",
    "player_movement_anomaly_obsolete",
    "player_movement_corrected_obsolete",
    "target_block_hit",
    "piglin_barter",
    "player_waxed_or_unwaxed_copper",
    "code_builder_runtime_action",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::LegacyTelemetryEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_unique_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.use_player_id;
        }
        else if constexpr (I == 3) {
            return value.achievement;
        }
        else if constexpr (I == 4) {
            return value.interaction;
        }
        else if constexpr (I == 5) {
            return value.portal_created;
        }
        else if constexpr (I == 6) {
            return value.portal_used;
        }
        else if constexpr (I == 7) {
            return value.mob_killed;
        }
        else if constexpr (I == 8) {
            return value.cauldron_used;
        }
        else if constexpr (I == 9) {
            return value.player_died;
        }
        else if constexpr (I == 10) {
            return value.boss_killed;
        }
        else if constexpr (I == 11) {
            return value.agent_command_obsolete;
        }
        else if constexpr (I == 12) {
            return value.pattern_removed;
        }
        else if constexpr (I == 13) {
            return value.slash_command;
        }
        else if constexpr (I == 14) {
            return value.mob_born;
        }
        else if constexpr (I == 15) {
            return value.pet_died;
        }
        else if constexpr (I == 16) {
            return value.poi_cauldron_used;
        }
        else if constexpr (I == 17) {
            return value.composter_used;
        }
        else if constexpr (I == 18) {
            return value.bell_used;
        }
        else if constexpr (I == 19) {
            return value.actor_definition;
        }
        else if constexpr (I == 20) {
            return value.raid_update;
        }
        else if constexpr (I == 21) {
            return value.player_movement_anomaly_obsolete;
        }
        else if constexpr (I == 22) {
            return value.player_movement_corrected_obsolete;
        }
        else if constexpr (I == 23) {
            return value.target_block_hit;
        }
        else if constexpr (I == 24) {
            return value.piglin_barter;
        }
        else if constexpr (I == 25) {
            return value.player_waxed_or_unwaxed_copper;
        }
        else {
            return value.code_builder_runtime_action;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v471::LegacyTelemetryEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v471::LegacyTelemetryEventPacket>{"LegacyTelemetryEventPacket"};

template <>
inline constexpr std::array<std::string_view, 28> field_names_v<::bedrock::protocol::v471::LegacyTelemetryEventPacket>{{
    "player_unique_id",
    "type",
    "use_player_id",
    "achievement",
    "interaction",
    "portal_created",
    "portal_used",
    "mob_killed",
    "cauldron_used",
    "player_died",
    "boss_killed",
    "agent_command_obsolete",
    "pattern_removed",
    "slash_command",
    "mob_born",
    "pet_died",
    "poi_cauldron_used",
    "composter_used",
    "bell_used",
    "actor_definition",
    "raid_update",
    "player_movement_anomaly_obsolete",
    "player_movement_corrected_obsolete",
    "target_block_hit",
    "piglin_barter",
    "player_waxed_or_unwaxed_copper",
    "code_builder_runtime_action",
    "code_builder_scoreboard",
}};

template <>
struct field_accessor<::bedrock::protocol::v471::LegacyTelemetryEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_unique_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.use_player_id;
        }
        else if constexpr (I == 3) {
            return value.achievement;
        }
        else if constexpr (I == 4) {
            return value.interaction;
        }
        else if constexpr (I == 5) {
            return value.portal_created;
        }
        else if constexpr (I == 6) {
            return value.portal_used;
        }
        else if constexpr (I == 7) {
            return value.mob_killed;
        }
        else if constexpr (I == 8) {
            return value.cauldron_used;
        }
        else if constexpr (I == 9) {
            return value.player_died;
        }
        else if constexpr (I == 10) {
            return value.boss_killed;
        }
        else if constexpr (I == 11) {
            return value.agent_command_obsolete;
        }
        else if constexpr (I == 12) {
            return value.pattern_removed;
        }
        else if constexpr (I == 13) {
            return value.slash_command;
        }
        else if constexpr (I == 14) {
            return value.mob_born;
        }
        else if constexpr (I == 15) {
            return value.pet_died;
        }
        else if constexpr (I == 16) {
            return value.poi_cauldron_used;
        }
        else if constexpr (I == 17) {
            return value.composter_used;
        }
        else if constexpr (I == 18) {
            return value.bell_used;
        }
        else if constexpr (I == 19) {
            return value.actor_definition;
        }
        else if constexpr (I == 20) {
            return value.raid_update;
        }
        else if constexpr (I == 21) {
            return value.player_movement_anomaly_obsolete;
        }
        else if constexpr (I == 22) {
            return value.player_movement_corrected_obsolete;
        }
        else if constexpr (I == 23) {
            return value.target_block_hit;
        }
        else if constexpr (I == 24) {
            return value.piglin_barter;
        }
        else if constexpr (I == 25) {
            return value.player_waxed_or_unwaxed_copper;
        }
        else if constexpr (I == 26) {
            return value.code_builder_runtime_action;
        }
        else {
            return value.code_builder_scoreboard;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v527::LegacyTelemetryEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v527::LegacyTelemetryEventPacket>{"LegacyTelemetryEventPacket"};

template <>
inline constexpr std::array<std::string_view, 26> field_names_v<::bedrock::protocol::v527::LegacyTelemetryEventPacket>{{
    "player_unique_id",
    "type",
    "use_player_id",
    "achievement",
    "interaction",
    "portal_created",
    "portal_used",
    "mob_killed",
    "cauldron_used",
    "player_died",
    "boss_killed",
    "agent_command_obsolete",
    "slash_command",
    "mob_born",
    "poi_cauldron_used",
    "composter_used",
    "bell_used",
    "actor_definition",
    "raid_update",
    "player_movement_anomaly_obsolete",
    "player_movement_corrected_obsolete",
    "target_block_hit",
    "piglin_barter",
    "player_waxed_or_unwaxed_copper",
    "code_builder_runtime_action",
    "code_builder_scoreboard",
}};

template <>
struct field_accessor<::bedrock::protocol::v527::LegacyTelemetryEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_unique_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.use_player_id;
        }
        else if constexpr (I == 3) {
            return value.achievement;
        }
        else if constexpr (I == 4) {
            return value.interaction;
        }
        else if constexpr (I == 5) {
            return value.portal_created;
        }
        else if constexpr (I == 6) {
            return value.portal_used;
        }
        else if constexpr (I == 7) {
            return value.mob_killed;
        }
        else if constexpr (I == 8) {
            return value.cauldron_used;
        }
        else if constexpr (I == 9) {
            return value.player_died;
        }
        else if constexpr (I == 10) {
            return value.boss_killed;
        }
        else if constexpr (I == 11) {
            return value.agent_command_obsolete;
        }
        else if constexpr (I == 12) {
            return value.slash_command;
        }
        else if constexpr (I == 13) {
            return value.mob_born;
        }
        else if constexpr (I == 14) {
            return value.poi_cauldron_used;
        }
        else if constexpr (I == 15) {
            return value.composter_used;
        }
        else if constexpr (I == 16) {
            return value.bell_used;
        }
        else if constexpr (I == 17) {
            return value.actor_definition;
        }
        else if constexpr (I == 18) {
            return value.raid_update;
        }
        else if constexpr (I == 19) {
            return value.player_movement_anomaly_obsolete;
        }
        else if constexpr (I == 20) {
            return value.player_movement_corrected_obsolete;
        }
        else if constexpr (I == 21) {
            return value.target_block_hit;
        }
        else if constexpr (I == 22) {
            return value.piglin_barter;
        }
        else if constexpr (I == 23) {
            return value.player_waxed_or_unwaxed_copper;
        }
        else if constexpr (I == 24) {
            return value.code_builder_runtime_action;
        }
        else {
            return value.code_builder_scoreboard;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v649::LegacyTelemetryEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v649::LegacyTelemetryEventPacket>{"LegacyTelemetryEventPacket"};

template <>
inline constexpr std::array<std::string_view, 24> field_names_v<::bedrock::protocol::v649::LegacyTelemetryEventPacket>{{
    "player_unique_id",
    "type",
    "use_player_id",
    "achievement",
    "interaction",
    "portal_created",
    "portal_used",
    "mob_killed",
    "cauldron_used",
    "player_died",
    "boss_killed",
    "agent_command_obsolete",
    "slash_command",
    "mob_born",
    "poi_cauldron_used",
    "composter_used",
    "bell_used",
    "actor_definition",
    "raid_update",
    "target_block_hit",
    "piglin_barter",
    "player_waxed_or_unwaxed_copper",
    "code_builder_runtime_action",
    "code_builder_scoreboard",
}};

template <>
struct field_accessor<::bedrock::protocol::v649::LegacyTelemetryEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_unique_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.use_player_id;
        }
        else if constexpr (I == 3) {
            return value.achievement;
        }
        else if constexpr (I == 4) {
            return value.interaction;
        }
        else if constexpr (I == 5) {
            return value.portal_created;
        }
        else if constexpr (I == 6) {
            return value.portal_used;
        }
        else if constexpr (I == 7) {
            return value.mob_killed;
        }
        else if constexpr (I == 8) {
            return value.cauldron_used;
        }
        else if constexpr (I == 9) {
            return value.player_died;
        }
        else if constexpr (I == 10) {
            return value.boss_killed;
        }
        else if constexpr (I == 11) {
            return value.agent_command_obsolete;
        }
        else if constexpr (I == 12) {
            return value.slash_command;
        }
        else if constexpr (I == 13) {
            return value.mob_born;
        }
        else if constexpr (I == 14) {
            return value.poi_cauldron_used;
        }
        else if constexpr (I == 15) {
            return value.composter_used;
        }
        else if constexpr (I == 16) {
            return value.bell_used;
        }
        else if constexpr (I == 17) {
            return value.actor_definition;
        }
        else if constexpr (I == 18) {
            return value.raid_update;
        }
        else if constexpr (I == 19) {
            return value.target_block_hit;
        }
        else if constexpr (I == 20) {
            return value.piglin_barter;
        }
        else if constexpr (I == 21) {
            return value.player_waxed_or_unwaxed_copper;
        }
        else if constexpr (I == 22) {
            return value.code_builder_runtime_action;
        }
        else {
            return value.code_builder_scoreboard;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v671::LegacyTelemetryEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v671::LegacyTelemetryEventPacket>{"LegacyTelemetryEventPacket"};

template <>
inline constexpr std::array<std::string_view, 24> field_names_v<::bedrock::protocol::v671::LegacyTelemetryEventPacket>{{
    "player_unique_id",
    "type",
    "use_player_id",
    "achievement",
    "interaction",
    "portal_created",
    "portal_used",
    "mob_killed",
    "cauldron_used",
    "player_died",
    "boss_killed",
    "agent_command_obsolete",
    "slash_command",
    "mob_born",
    "poi_cauldron_used",
    "composter_used",
    "bell_used",
    "actor_definition",
    "raid_update",
    "target_block_hit",
    "piglin_barter",
    "player_waxed_or_unwaxed_copper",
    "code_builder_runtime_action",
    "code_builder_scoreboard",
}};

template <>
struct field_accessor<::bedrock::protocol::v671::LegacyTelemetryEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_unique_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.use_player_id;
        }
        else if constexpr (I == 3) {
            return value.achievement;
        }
        else if constexpr (I == 4) {
            return value.interaction;
        }
        else if constexpr (I == 5) {
            return value.portal_created;
        }
        else if constexpr (I == 6) {
            return value.portal_used;
        }
        else if constexpr (I == 7) {
            return value.mob_killed;
        }
        else if constexpr (I == 8) {
            return value.cauldron_used;
        }
        else if constexpr (I == 9) {
            return value.player_died;
        }
        else if constexpr (I == 10) {
            return value.boss_killed;
        }
        else if constexpr (I == 11) {
            return value.agent_command_obsolete;
        }
        else if constexpr (I == 12) {
            return value.slash_command;
        }
        else if constexpr (I == 13) {
            return value.mob_born;
        }
        else if constexpr (I == 14) {
            return value.poi_cauldron_used;
        }
        else if constexpr (I == 15) {
            return value.composter_used;
        }
        else if constexpr (I == 16) {
            return value.bell_used;
        }
        else if constexpr (I == 17) {
            return value.actor_definition;
        }
        else if constexpr (I == 18) {
            return value.raid_update;
        }
        else if constexpr (I == 19) {
            return value.target_block_hit;
        }
        else if constexpr (I == 20) {
            return value.piglin_barter;
        }
        else if constexpr (I == 21) {
            return value.player_waxed_or_unwaxed_copper;
        }
        else if constexpr (I == 22) {
            return value.code_builder_runtime_action;
        }
        else {
            return value.code_builder_scoreboard;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v685::LegacyTelemetryEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v685::LegacyTelemetryEventPacket>{"LegacyTelemetryEventPacket"};

template <>
inline constexpr std::array<std::string_view, 25> field_names_v<::bedrock::protocol::v685::LegacyTelemetryEventPacket>{{
    "player_unique_id",
    "type",
    "use_player_id",
    "achievement",
    "interaction",
    "portal_created",
    "portal_used",
    "mob_killed",
    "cauldron_used",
    "player_died",
    "boss_killed",
    "agent_command_obsolete",
    "slash_command",
    "mob_born",
    "poi_cauldron_used",
    "composter_used",
    "bell_used",
    "actor_definition",
    "raid_update",
    "target_block_hit",
    "piglin_barter",
    "player_waxed_or_unwaxed_copper",
    "code_builder_runtime_action",
    "code_builder_scoreboard",
    "item_used",
}};

template <>
struct field_accessor<::bedrock::protocol::v685::LegacyTelemetryEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_unique_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.use_player_id;
        }
        else if constexpr (I == 3) {
            return value.achievement;
        }
        else if constexpr (I == 4) {
            return value.interaction;
        }
        else if constexpr (I == 5) {
            return value.portal_created;
        }
        else if constexpr (I == 6) {
            return value.portal_used;
        }
        else if constexpr (I == 7) {
            return value.mob_killed;
        }
        else if constexpr (I == 8) {
            return value.cauldron_used;
        }
        else if constexpr (I == 9) {
            return value.player_died;
        }
        else if constexpr (I == 10) {
            return value.boss_killed;
        }
        else if constexpr (I == 11) {
            return value.agent_command_obsolete;
        }
        else if constexpr (I == 12) {
            return value.slash_command;
        }
        else if constexpr (I == 13) {
            return value.mob_born;
        }
        else if constexpr (I == 14) {
            return value.poi_cauldron_used;
        }
        else if constexpr (I == 15) {
            return value.composter_used;
        }
        else if constexpr (I == 16) {
            return value.bell_used;
        }
        else if constexpr (I == 17) {
            return value.actor_definition;
        }
        else if constexpr (I == 18) {
            return value.raid_update;
        }
        else if constexpr (I == 19) {
            return value.target_block_hit;
        }
        else if constexpr (I == 20) {
            return value.piglin_barter;
        }
        else if constexpr (I == 21) {
            return value.player_waxed_or_unwaxed_copper;
        }
        else if constexpr (I == 22) {
            return value.code_builder_runtime_action;
        }
        else if constexpr (I == 23) {
            return value.code_builder_scoreboard;
        }
        else {
            return value.item_used;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket>{"LegacyTelemetryEventPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket>{{
    "player_unique_id",
    "type",
    "use_player_id",
    "event_data",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_unique_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.use_player_id;
        }
        else {
            return value.event_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 408)
struct Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 408> {
    static constexpr int since = 408;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 408 && V < 422)
struct Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 408> {};

template <>
struct Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 422 && V < 440)
struct Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 422> {};

template <>
struct Serializer<::bedrock::protocol::v440::LegacyTelemetryEventPacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 440 && V < 465)
struct Serializer<::bedrock::protocol::v440::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v440::LegacyTelemetryEventPacket, 440> {};

template <>
struct Serializer<::bedrock::protocol::v465::LegacyTelemetryEventPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 471)
struct Serializer<::bedrock::protocol::v465::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v465::LegacyTelemetryEventPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 471 && V < 486)
struct Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 471> {};

template <>
struct Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 503)
struct Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 527)
struct Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 534)
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 534 && V < 560)
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 534> {};

template <>
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 560 && V < 567)
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 560> {};

template <>
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 589)
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 589 && V < 649)
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 589> {};

template <>
struct Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 662)
struct Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 662 && V < 671)
struct Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket, 662> {};

template <>
struct Serializer<::bedrock::protocol::v671::LegacyTelemetryEventPacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 671 && V < 685)
struct Serializer<::bedrock::protocol::v671::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v671::LegacyTelemetryEventPacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 685 && V < 766)
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 766 && V < 776)
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 766> {};

template <>
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 800)
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 827)
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 827 && V < 898)
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 827> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 2225> {};

}  // namespace bedrock::protocol
