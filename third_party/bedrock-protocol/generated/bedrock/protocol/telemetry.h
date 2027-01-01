#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/telemetry/LegacyTelemetryEventPacket.h>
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
#include <bedrock/protocol/detail/telemetry/LegacyTextProcessingEventOrigin.h>
#include <bedrock/protocol/detail/telemetry/MinecraftEventing.h>
#include <bedrock/protocol/detail/telemetry/MinecraftEventing/AchievementIds.h>
#include <bedrock/protocol/detail/telemetry/MinecraftEventing/InteractionType.h>
#include <bedrock/protocol/detail/telemetry/MinecraftEventing/POIBlockInteractionType.h>
#include <bedrock/protocol/detail/telemetry/ServerTelemetryData.h>
#include <bedrock/protocol/detail/telemetry/TextProcessingEventOrigin.h>

namespace bedrock::protocol {

template <int V>
struct telemetry_types;

template <int V> requires (V >= 407 && V < 440)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::v407::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::ServerTelemetryData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 440 && V < 465)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::v440::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::ServerTelemetryData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V < 471)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::v465::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::ServerTelemetryData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 471 && V < 527)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::v471::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::ServerTelemetryData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 527 && V < 554)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::ServerTelemetryData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 554 && V < 589)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::ServerTelemetryData,
        ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 589 && V < 649)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete,
        ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::ServerTelemetryData,
        ::bedrock::protocol::TextProcessingEventOrigin>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 649 && V < 671)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::v649::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::ServerTelemetryData,
        ::bedrock::protocol::TextProcessingEventOrigin>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 671 && V < 685)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::v671::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::ServerTelemetryData,
        ::bedrock::protocol::TextProcessingEventOrigin>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 685 && V < 898)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::ServerTelemetryData,
        ::bedrock::protocol::TextProcessingEventOrigin>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V <= 2259)
struct telemetry_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftEventing,
        ::bedrock::protocol::MinecraftEventing_nested::InteractionType,
        ::bedrock::protocol::MinecraftEventing_nested::AchievementIds,
        ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType,
        ::bedrock::protocol::LegacyTelemetryEventPacket,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed,
        ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty,
        ::bedrock::protocol::ServerTelemetryData,
        ::bedrock::protocol::TextProcessingEventOrigin>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
