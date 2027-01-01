#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/game/GameRulesChangedPacket.h>
#include <bedrock/protocol/detail/game/MultiplayerSettingsPacket.h>
#include <bedrock/protocol/detail/game/MultiplayerSettingsPacketType.h>
#include <bedrock/protocol/detail/game/SetCommandsEnabledPacket.h>
#include <bedrock/protocol/detail/game/SetDefaultGameTypePacket.h>
#include <bedrock/protocol/detail/game/SetDifficultyPacket.h>
#include <bedrock/protocol/detail/game/SetPlayerGameTypePacket.h>
#include <bedrock/protocol/detail/game/ShowCreditsPacket.h>
#include <bedrock/protocol/detail/game/ShowCreditsPacket/CreditsState.h>
#include <bedrock/protocol/detail/game/SimpleEventPacket.h>
#include <bedrock/protocol/detail/game/SimpleEventPacket/Subtype.h>
#include <bedrock/protocol/detail/game/SimulationType.h>
#include <bedrock/protocol/detail/game/SimulationTypePacket.h>
#include <bedrock/protocol/detail/game/StartGameItemEntry.h>
#include <bedrock/protocol/detail/game/StartGamePacket.h>
#include <bedrock/protocol/detail/game/UpdatePlayerGameTypePacket.h>

namespace bedrock::protocol {

template <int V>
struct game_types;

template <int V> requires (V >= 407 && V < 419)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::StartGameItemEntry,
        ::bedrock::protocol::v407::StartGamePacket,
        ::bedrock::protocol::v407::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 428)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v419::StartGamePacket,
        ::bedrock::protocol::v407::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 428 && V < 440)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v428::StartGamePacket,
        ::bedrock::protocol::v407::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 440 && V < 448)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v440::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 448 && V < 465)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v440::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V < 475)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v465::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 475 && V < 503)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v475::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 503 && V < 527)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v503::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 527 && V < 534)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v527::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 534 && V < 544)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v534::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 544 && V < 567)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v544::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 567 && V < 582)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v567::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 582 && V < 589)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v582::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 589 && V < 618)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v589::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 618 && V < 671)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v618::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::v407::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 671 && V < 685)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v671::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 685 && V < 776)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v419::StartGameItemEntry,
        ::bedrock::protocol::v685::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 776 && V < 818)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v776::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 818 && V < 827)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v818::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 827 && V < 898)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v827::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 924)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v818::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 944)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v924::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 1001)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v944::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V < 2168)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v1001::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2225)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v2168::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V < 2259)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::v2225::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct game_types<V> {
    using types = type_list<
        ::bedrock::protocol::StartGamePacket,
        ::bedrock::protocol::GameRulesChangedPacket,
        ::bedrock::protocol::SetCommandsEnabledPacket,
        ::bedrock::protocol::SetDifficultyPacket,
        ::bedrock::protocol::SetPlayerGameTypePacket,
        ::bedrock::protocol::ShowCreditsPacket,
        ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState,
        ::bedrock::protocol::SetDefaultGameTypePacket,
        ::bedrock::protocol::MultiplayerSettingsPacketType,
        ::bedrock::protocol::MultiplayerSettingsPacket,
        ::bedrock::protocol::UpdatePlayerGameTypePacket,
        ::bedrock::protocol::SimulationType,
        ::bedrock::protocol::SimulationTypePacket,
        ::bedrock::protocol::SimpleEventPacket,
        ::bedrock::protocol::SimpleEventPacket_nested::Subtype>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
