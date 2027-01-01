#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/player/ActorDamageCause.h>
#include <bedrock/protocol/detail/player/AddPlayerPacket.h>
#include <bedrock/protocol/detail/player/ArmorSlot.h>
#include <bedrock/protocol/detail/player/ArmorSlotAndDamagePair.h>
#include <bedrock/protocol/detail/player/AwardAchievementPacket.h>
#include <bedrock/protocol/detail/player/BuildPlatform.h>
#include <bedrock/protocol/detail/player/DeathInfoPacket.h>
#include <bedrock/protocol/detail/player/DeathInfoPacket/DeathCauseMessage.h>
#include <bedrock/protocol/detail/player/GraphicsMode.h>
#include <bedrock/protocol/detail/player/HurtArmorPacket.h>
#include <bedrock/protocol/detail/player/InteractPacket.h>
#include <bedrock/protocol/detail/player/InteractPacket/Action.h>
#include <bedrock/protocol/detail/player/PlayerArmorDamagePacket.h>
#include <bedrock/protocol/detail/player/PlayerFogPacket.h>
#include <bedrock/protocol/detail/player/PlayerListEntry.h>
#include <bedrock/protocol/detail/player/PlayerListPacket.h>
#include <bedrock/protocol/detail/player/PlayerListPacket/AddEntry.h>
#include <bedrock/protocol/detail/player/PlayerListPacket/RemoveEntry.h>
#include <bedrock/protocol/detail/player/PlayerListPacketType.h>
#include <bedrock/protocol/detail/player/PlayerLocationPacket.h>
#include <bedrock/protocol/detail/player/PlayerLocationPacket/CoordinatesLocation.h>
#include <bedrock/protocol/detail/player/PlayerLocationPacket/HiddenLocation.h>
#include <bedrock/protocol/detail/player/PlayerLocationPacket/Type.h>
#include <bedrock/protocol/detail/player/PlayerPartyInfo.h>
#include <bedrock/protocol/detail/player/PlayerRespawnState.h>
#include <bedrock/protocol/detail/player/PlayerToggleArmorVisibilityRequestPacket.h>
#include <bedrock/protocol/detail/player/PlayerUpdateEntityOverridesPacket.h>
#include <bedrock/protocol/detail/player/PlayerUpdateEntityOverridesPacket/ClearOverride.h>
#include <bedrock/protocol/detail/player/PlayerUpdateEntityOverridesPacket/FloatOverride.h>
#include <bedrock/protocol/detail/player/PlayerUpdateEntityOverridesPacket/IntOverride.h>
#include <bedrock/protocol/detail/player/PlayerUpdateEntityOverridesPacket/RemoveOverride.h>
#include <bedrock/protocol/detail/player/RespawnPacket.h>
#include <bedrock/protocol/detail/player/SetHealthPacket.h>
#include <bedrock/protocol/detail/player/SetLocalPlayerAsInitializedPacket.h>
#include <bedrock/protocol/detail/player/SetSpawnPositionPacket.h>
#include <bedrock/protocol/detail/player/SpawnPositionType.h>
#include <bedrock/protocol/detail/player/SyncedPlayerMovementSettings.h>
#include <bedrock/protocol/detail/player/UpdateClientOptionsPacket.h>
#include <bedrock/protocol/detail/player/UpdateType.h>

namespace bedrock::protocol {

template <int V>
struct player_types;

template <int V> requires (V >= 407 && V < 419)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::v407::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v407::PlayerListEntry,
        ::bedrock::protocol::v407::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v407::AddPlayerPacket,
        ::bedrock::protocol::v407::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 428)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::v407::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v419::PlayerListEntry,
        ::bedrock::protocol::v419::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v407::AddPlayerPacket,
        ::bedrock::protocol::v419::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 428 && V < 431)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::v407::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v428::PlayerListEntry,
        ::bedrock::protocol::v428::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v407::AddPlayerPacket,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 431 && V < 465)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::v407::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v428::PlayerListEntry,
        ::bedrock::protocol::v428::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v431::AddPlayerPacket,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V < 503)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v465::PlayerListEntry,
        ::bedrock::protocol::v465::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v431::AddPlayerPacket,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 503 && V < 534)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v465::PlayerListEntry,
        ::bedrock::protocol::v465::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v503::AddPlayerPacket,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 534 && V < 554)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v465::PlayerListEntry,
        ::bedrock::protocol::v465::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v534::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 554 && V < 557)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v465::PlayerListEntry,
        ::bedrock::protocol::v465::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v554::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 557 && V < 568)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v465::PlayerListEntry,
        ::bedrock::protocol::v465::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v557::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 568 && V < 649)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v568::PlayerListEntry,
        ::bedrock::protocol::v568::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v557::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 649 && V < 685)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v649::PlayerListEntry,
        ::bedrock::protocol::v649::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v557::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 685 && V < 712)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v407::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v649::PlayerListEntry,
        ::bedrock::protocol::v649::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v557::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 776)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v712::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v649::PlayerListEntry,
        ::bedrock::protocol::v649::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v712::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 776 && V < 786)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v712::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v649::PlayerListEntry,
        ::bedrock::protocol::v649::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v776::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 786 && V < 800)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v712::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::v786::UpdateClientOptionsPacket,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v649::PlayerListEntry,
        ::bedrock::protocol::v649::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket,
        ::bedrock::protocol::v776::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 800 && V < 818)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v712::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::v786::UpdateClientOptionsPacket,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v800::PlayerListEntry,
        ::bedrock::protocol::v800::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket,
        ::bedrock::protocol::v800::PlayerLocationPacket,
        ::bedrock::protocol::PlayerLocationPacket_nested::Type,
        ::bedrock::protocol::v776::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::v428::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 818 && V < 844)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::v712::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::v786::UpdateClientOptionsPacket,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v800::PlayerListEntry,
        ::bedrock::protocol::v800::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket,
        ::bedrock::protocol::v800::PlayerLocationPacket,
        ::bedrock::protocol::PlayerLocationPacket_nested::Type,
        ::bedrock::protocol::v776::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 844 && V < 898)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::v407::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::v786::UpdateClientOptionsPacket,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v800::PlayerListEntry,
        ::bedrock::protocol::v800::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket,
        ::bedrock::protocol::v800::PlayerLocationPacket,
        ::bedrock::protocol::PlayerLocationPacket_nested::Type,
        ::bedrock::protocol::v776::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 944)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::v407::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::v786::UpdateClientOptionsPacket,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v800::PlayerListEntry,
        ::bedrock::protocol::v800::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket,
        ::bedrock::protocol::v800::PlayerLocationPacket,
        ::bedrock::protocol::PlayerLocationPacket_nested::Type,
        ::bedrock::protocol::v776::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 975)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::v786::UpdateClientOptionsPacket,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v800::PlayerListEntry,
        ::bedrock::protocol::v800::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket,
        ::bedrock::protocol::v800::PlayerLocationPacket,
        ::bedrock::protocol::PlayerLocationPacket_nested::Type,
        ::bedrock::protocol::v776::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 2168)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::UpdateClientOptionsPacket,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v800::PlayerListEntry,
        ::bedrock::protocol::v800::PlayerListPacket,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket,
        ::bedrock::protocol::v800::PlayerLocationPacket,
        ::bedrock::protocol::PlayerLocationPacket_nested::Type,
        ::bedrock::protocol::v776::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2225)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::UpdateClientOptionsPacket,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::v2168::PlayerListPacket,
        ::bedrock::protocol::PlayerListPacket_nested::RemoveEntry,
        ::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride,
        ::bedrock::protocol::PlayerLocationPacket,
        ::bedrock::protocol::PlayerLocationPacket_nested::Type,
        ::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation,
        ::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation,
        ::bedrock::protocol::v2168::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V < 2259)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::UpdateClientOptionsPacket,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::PlayerListPacket,
        ::bedrock::protocol::PlayerListPacket_nested::RemoveEntry,
        ::bedrock::protocol::PlayerListPacket_nested::AddEntry,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride,
        ::bedrock::protocol::PlayerLocationPacket,
        ::bedrock::protocol::PlayerLocationPacket_nested::Type,
        ::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation,
        ::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation,
        ::bedrock::protocol::v2225::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct player_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerRespawnState,
        ::bedrock::protocol::RespawnPacket,
        ::bedrock::protocol::ActorDamageCause,
        ::bedrock::protocol::ArmorSlot,
        ::bedrock::protocol::HurtArmorPacket,
        ::bedrock::protocol::SetHealthPacket,
        ::bedrock::protocol::AwardAchievementPacket,
        ::bedrock::protocol::InteractPacket,
        ::bedrock::protocol::InteractPacket_nested::Action,
        ::bedrock::protocol::SpawnPositionType,
        ::bedrock::protocol::SetSpawnPositionPacket,
        ::bedrock::protocol::SetLocalPlayerAsInitializedPacket,
        ::bedrock::protocol::ArmorSlotAndDamagePair,
        ::bedrock::protocol::PlayerArmorDamagePacket,
        ::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket,
        ::bedrock::protocol::PlayerFogPacket,
        ::bedrock::protocol::GraphicsMode,
        ::bedrock::protocol::UpdateClientOptionsPacket,
        ::bedrock::protocol::PlayerListPacketType,
        ::bedrock::protocol::BuildPlatform,
        ::bedrock::protocol::PlayerListPacket,
        ::bedrock::protocol::PlayerListPacket_nested::RemoveEntry,
        ::bedrock::protocol::PlayerListPacket_nested::AddEntry,
        ::bedrock::protocol::UpdateType,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride,
        ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride,
        ::bedrock::protocol::PlayerLocationPacket,
        ::bedrock::protocol::PlayerLocationPacket_nested::Type,
        ::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation,
        ::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation,
        ::bedrock::protocol::AddPlayerPacket,
        ::bedrock::protocol::DeathInfoPacket,
        ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage,
        ::bedrock::protocol::SyncedPlayerMovementSettings,
        ::bedrock::protocol::PlayerPartyInfo>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
