#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/level/AgentCapabilities.h>
#include <bedrock/protocol/detail/level/ChatRestrictionLevel.h>
#include <bedrock/protocol/detail/level/Difficulty.h>
#include <bedrock/protocol/detail/level/EduSharedUriResource.h>
#include <bedrock/protocol/detail/level/EducationEditionOffer.h>
#include <bedrock/protocol/detail/level/EducationLevelSettings.h>
#include <bedrock/protocol/detail/level/EducationLocalLevelSettings.h>
#include <bedrock/protocol/detail/level/ExperimentToggle.h>
#include <bedrock/protocol/detail/level/Experiments.h>
#include <bedrock/protocol/detail/level/ExternalLinkSettings.h>
#include <bedrock/protocol/detail/level/GameRule.h>
#include <bedrock/protocol/detail/level/GameRulesChangedPacketData.h>
#include <bedrock/protocol/detail/level/GameType.h>
#include <bedrock/protocol/detail/level/GeneratorType.h>
#include <bedrock/protocol/detail/level/LevelSettings.h>
#include <bedrock/protocol/detail/level/NetherWorldType.h>
#include <bedrock/protocol/detail/level/PositionTrackingDBClientRequestPacket.h>
#include <bedrock/protocol/detail/level/PositionTrackingDBClientRequestPacket/Action.h>
#include <bedrock/protocol/detail/level/PositionTrackingDBServerBroadcastPacket.h>
#include <bedrock/protocol/detail/level/PositionTrackingDBServerBroadcastPacket/Action.h>
#include <bedrock/protocol/detail/level/PositionTrackingId.h>
#include <bedrock/protocol/detail/level/SetTimePacket.h>
#include <bedrock/protocol/detail/level/SpawnBiomeType.h>
#include <bedrock/protocol/detail/level/SpawnSettings.h>
#include <bedrock/protocol/detail/level/SyncWorldClockStateData.h>
#include <bedrock/protocol/detail/level/SyncWorldClocksPacket.h>
#include <bedrock/protocol/detail/level/SyncWorldClocksPacket/AddTimeMarkerData.h>
#include <bedrock/protocol/detail/level/SyncWorldClocksPacket/InitializeRegistryData.h>
#include <bedrock/protocol/detail/level/SyncWorldClocksPacket/RemoveTimeMarkerData.h>
#include <bedrock/protocol/detail/level/SyncWorldClocksPacket/SyncStateData.h>
#include <bedrock/protocol/detail/level/TimeMarkerData.h>
#include <bedrock/protocol/detail/level/WorldClockData.h>

namespace bedrock::protocol {

template <int V>
struct level_types;

template <int V> requires (V >= 407 && V < 419)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::v407::GameRule,
        ::bedrock::protocol::v407::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::v407::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::v407::EducationLocalLevelSettings,
        ::bedrock::protocol::v407::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 440)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::v407::GameRule,
        ::bedrock::protocol::v407::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::v419::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::v407::EducationLocalLevelSettings,
        ::bedrock::protocol::v407::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 440 && V < 465)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::v440::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::v407::EducationLocalLevelSettings,
        ::bedrock::protocol::v407::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V < 503)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v465::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::v407::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::v465::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 503 && V < 534)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v503::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::v407::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::v465::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 534 && V < 544)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v534::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::v407::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::v465::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 544 && V < 567)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v544::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::v407::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::v465::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 567 && V < 582)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v567::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::v407::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::v465::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 582 && V < 618)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v582::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::v407::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::v465::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 618 && V < 649)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v618::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::v407::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::v465::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 649 && V < 671)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v618::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 671 && V < 685)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v671::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 685 && V < 818)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v685::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 818 && V < 844)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::v407::CerealizedGameRule,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v818::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 844 && V < 924)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v818::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 944)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v671::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 1001)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v944::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::SyncWorldClocksPacket,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V < 2168)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v1001::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::SyncWorldClocksPacket,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2225)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::v2168::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::SyncWorldClocksPacket,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V <= 2259)
struct level_types<V> {
    using types = type_list<
        ::bedrock::protocol::GameType,
        ::bedrock::protocol::Difficulty,
        ::bedrock::protocol::GeneratorType,
        ::bedrock::protocol::NetherWorldType,
        ::bedrock::protocol::SpawnBiomeType,
        ::bedrock::protocol::EducationEditionOffer,
        ::bedrock::protocol::ChatRestrictionLevel,
        ::bedrock::protocol::SpawnSettings,
        ::bedrock::protocol::GameRule,
        ::bedrock::protocol::GameRulesChangedPacketData,
        ::bedrock::protocol::ExperimentToggle,
        ::bedrock::protocol::Experiments,
        ::bedrock::protocol::EduSharedUriResource,
        ::bedrock::protocol::LevelSettings,
        ::bedrock::protocol::SetTimePacket,
        ::bedrock::protocol::SyncWorldClockStateData,
        ::bedrock::protocol::TimeMarkerData,
        ::bedrock::protocol::WorldClockData,
        ::bedrock::protocol::SyncWorldClocksPacket,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData,
        ::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket,
        ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket,
        ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action,
        ::bedrock::protocol::AgentCapabilities,
        ::bedrock::protocol::EducationLocalLevelSettings,
        ::bedrock::protocol::ExternalLinkSettings,
        ::bedrock::protocol::EducationLevelSettings>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
