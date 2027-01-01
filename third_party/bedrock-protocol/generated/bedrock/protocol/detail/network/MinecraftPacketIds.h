#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class MinecraftPacketIds : std::int32_t {
    Login = 1,
    PlayStatus = 2,
    ServerToClientHandshake = 3,
    ClientToServerHandshake = 4,
    Disconnect = 5,
    ResourcePacksInfo = 6,
    ResourcePackStack = 7,
    ResourcePackClientResponse = 8,
    Text = 9,
    SetTime = 10,
    StartGame = 11,
    AddPlayer = 12,
    AddActor = 13,
    RemoveActor = 14,
    AddItemActor = 15,
    ServerPlayerPostMovePosition = 16,
    TakeItemActor = 17,
    MoveAbsoluteActor = 18,
    MovePlayer = 19,
    PassengerJump = 20,
    UpdateBlock = 21,
    AddPainting = 22,
    TickSync = 23,
    LevelSoundEventV1 = 24,
    LevelEvent = 25,
    TileEvent = 26,
    ActorEvent = 27,
    MobEffect = 28,
    UpdateAttributes = 29,
    InventoryTransaction = 30,
    PlayerEquipment = 31,
    MobArmorEquipment = 32,
    Interact = 33,
    BlockPickRequest = 34,
    ActorPickRequest = 35,
    PlayerAction = 36,
    ActorFall [[deprecated]] = 37,
    HurtArmor = 38,
    SetActorData = 39,
    SetActorMotion = 40,
    SetActorLink = 41,
    SetHealth = 42,
    SetSpawnPosition = 43,
    Animate = 44,
    Respawn = 45,
    ContainerOpen = 46,
    ContainerClose = 47,
    PlayerHotbar = 48,
    InventoryContent = 49,
    InventorySlot = 50,
    ContainerSetData = 51,
    CraftingData = 52,
    CraftingEvent = 53,
    GuiDataPickItem = 54,
    AdventureSettings = 55,
    BlockActorData = 56,
    PlayerInput = 57,
    FullChunkData = 58,
    SetCommandsEnabled = 59,
    SetDifficulty = 60,
    ChangeDimension = 61,
    SetPlayerGameType = 62,
    PlayerList = 63,
    SimpleEvent = 64,
    LegacyTelemetryEvent = 65,
    SpawnExperienceOrb = 66,
    MapData = 67,
    MapInfoRequest = 68,
    RequestChunkRadius = 69,
    ChunkRadiusUpdated = 70,
    ItemFrameDropItem = 71,
    GameRulesChanged = 72,
    Camera = 73,
    BossEvent = 74,
    ShowCredits = 75,
    AvailableCommands = 76,
    CommandRequest = 77,
    CommandBlockUpdate = 78,
    CommandOutput = 79,
    UpdateTrade = 80,
    UpdateEquip = 81,
    ResourcePackDataInfo = 82,
    ResourcePackChunkData = 83,
    ResourcePackChunkRequest = 84,
    Transfer = 85,
    PlaySound = 86,
    StopSound = 87,
    SetTitle = 88,
    AddBehaviorTree = 89,
    StructureBlockUpdate = 90,
    ShowStoreOffer = 91,
    PurchaseReceipt = 92,
    PlayerSkin = 93,
    SubclientLogin = 94,
    AutomationClientConnect = 95,
    SetLastHurtBy = 96,
    BookEdit = 97,
    NPCRequest = 98,
    PhotoTransfer = 99,
    ShowModalForm = 100,
    ModalFormResponse = 101,
    ServerSettingsRequest = 102,
    ServerSettingsResponse = 103,
    ShowProfile = 104,
    SetDefaultGameType = 105,
    RemoveObjective = 106,
    SetDisplayObjective = 107,
    SetScore = 108,
    LabTable = 109,
    UpdateBlockSynced = 110,
    MoveDeltaActor = 111,
    SetScoreboardIdentity = 112,
    SetLocalPlayerAsInit = 113,
    UpdateSoftEnum = 114,
    Ping = 115,
    ScriptCustomEvent = 117,
    SpawnParticleEffect = 118,
    AvailableActorIDList = 119,
    LevelSoundEventV2 = 120,
    NetworkChunkPublisherUpdate = 121,
    BiomeDefinitionList = 122,
    LevelSoundEvent = 123,
    LevelEventGeneric = 124,
    LecternUpdate = 125,
    AddEntity = 127,
    RemoveEntity = 128,
    ClientCacheStatus = 129,
    OnScreenTextureAnimation = 130,
    MapCreateLockedCopy = 131,
    StructureTemplateDataExportRequest = 132,
    StructureTemplateDataExportResponse = 133,
    UpdateBlockProperties [[deprecated]] = 134,
    ClientCacheBlobStatusPacket = 135,
    ClientCacheMissResponsePacket = 136,
    EducationSettingsPacket = 137,
    Emote = 138,
    MultiplayerSettingsPacket = 139,
    SettingsCommandPacket = 140,
    AnvilDamage = 141,
    CompletedUsingItem = 142,
    NetworkSettings = 143,
    PlayerAuthInputPacket = 144,
    CreativeContent = 145,
    PlayerEnchantOptions = 146,
    ItemStackRequest = 147,
    ItemStackResponse = 148,
    PlayerArmorDamage = 149,
    CodeBuilderPacket = 150,
    UpdatePlayerGameType = 151,
    EmoteList = 152,
    PositionTrackingDBServerBroadcast = 153,
    PositionTrackingDBClientRequest = 154,
    DebugInfoPacket = 155,
    PacketViolationWarning = 156,
    MotionPredictionHints = 157,
    TriggerAnimation = 158,
    CameraShake = 159,
    PlayerFogSetting = 160,
    CorrectPlayerMovePredictionPacket = 161,
    ItemComponentPacket = 373,
    ItemRegistryPacket = 162,
    FilterTextPacket = 163,
    ClientBoundDebugRendererPacket = 164,
    SyncActorProperty = 165,
    AddVolumeEntityPacket = 166,
    RemoveVolumeEntityPacket = 167,
    SimulationTypePacket = 168,
    NpcDialoguePacket = 169,
    EduUriResourcePacket = 170,
    CreatePhotoPacket = 171,
    UpdateSubChunkBlocks = 172,
    SubChunkPacket = 174,
    SubChunkRequestPacket = 175,
    PlayerStartItemCooldown = 176,
    ScriptMessagePacket = 177,
    CodeBuilderSourcePacket = 178,
    TickingAreasLoadStatus = 179,
    DimensionDataPacket = 180,
    AgentAction = 181,
    ChangeMobProperty = 182,
    LessonProgressPacket = 183,
    RequestAbilityPacket = 184,
    RequestPermissionsPacket = 185,
    ToastRequest = 186,
    UpdateAbilitiesPacket = 187,
    UpdateAdventureSettingsPacket = 188,
    DeathInfo = 189,
    EditorNetworkPacket = 190,
    FeatureRegistryPacket = 191,
    ServerStats = 192,
    RequestNetworkSettings = 193,
    GameTestRequestPacket = 194,
    GameTestResultsPacket = 195,
    PlayerClientInputPermissions = 196,
    ClientCheatAbilityPacket = 197,
    CameraPresets = 198,
    UnlockedRecipes = 199,
    TitleSpecificPacketsStart = 200,
    TitleSpecificPacketsEnd = 299,
    CameraInstruction = 300,
    CompressedBiomeDefinitionList = 301,
    TrimData = 302,
    OpenSign = 303,
    AgentAnimation = 304,
    RefreshEntitlementsPacket = 305,
    PlayerToggleCrafterSlotRequestPacket = 306,
    SetPlayerInventoryOptions = 307,
    SetHudPacket = 308,
    AwardAchievementPacket = 309,
    ClientboundCloseScreen = 310,
    ServerboundLoadingScreenPacket = 312,
    JigsawStructureDataPacket = 313,
    CurrentStructureFeaturePacket = 314,
    ServerboundDiagnosticsPacket = 315,
    CameraAimAssist = 316,
    ContainerRegistryCleanup = 317,
    MovementEffect = 318,
    SetMovementAuthorityMode = 319,
    CameraAimAssistPresets = 320,
    ClientCameraAimAssist = 321,
    ClientMovementPredictionSyncPacket = 322,
    UpdateClientOptions = 323,
    PlayerVideoCapturePacket = 324,
    PlayerUpdateEntityOverridesPacket = 325,
    PlayerLocation = 326,
    ClientboundControlSchemeSetPacket = 327,
    ServerScriptDebugDrawerPacket = 372,
    DebugDrawerPacket = 369,
    PrimitiveShapesPacket = 328,
    ServerboundPackSettingChangePacket = 329,
    DataStoreSync = 371,
    ClientboundDataStore = 330,
    GraphicsParameterOverridePacket = 331,
    ServerboundDataStore = 332,
    ClientboundDataDrivenUIShowScreen = 333,
    ClientboundDataDrivenUICloseAllScreens = 370,
    ClientboundDataDrivenUICloseScreen = 334,
    ClientboundDataDrivenUIReload = 335,
    ClientboundTextureShiftPacket = 336,
    VoxelShapesPacket = 337,
    CameraSpline = 338,
    CameraAimAssistActorPriority = 339,
    ResourcePacksReadyForValidation = 340,
    LocatorBarPacket = 341,
    PartyChanged = 342,
    ServerboundDataDrivenScreenClosed = 343,
    SyncWorldClocks = 344,
    ClientboundAttributeLayerSyncPacket = 345,
    ServerStoreInfo = 346,
    ServerPresenceInfo = 347,
    ClientboundUpdateSoundData = 348,
    SendPartyDestinationCookie = 349,
    PartyDestinationCookieResponse = 350,
    SetPlayerFurnaceOptions = 351,
    RecordStarted = 352,
    ClientboundMatchmakingState = 353,
    ServerboundStonecutterSetRecipe = 354,
    ClientboundStonecutterSetRecipe = 355,
    ServerboundMatchmakingCancel = 356,
    SetPassengerOfBlock = 357,
    ServerboundCursorItemDrag = 358,
    ClientboundPlayAudioContent = 359,
    ServerboundRegisterAudioContent = 360,
    Chat = 361,
    ServerboundRequestOnlineMusicPlayback = 362,
    ClientboundOnlineMusicPlaybackResponse = 363,
    PlayerToggleArmorVisibilityRequestPacket = 364,
    ClientboundMusicPlaybackFailure = 365,
    VirtualContainerOpen = 366,
    VirtualContainerClose = 367,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MinecraftPacketIds_ { using type = ::bedrock::protocol::MinecraftPacketIds; };

}  // namespace detail

template <int V> using MinecraftPacketIds_ = typename detail::MinecraftPacketIds_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MinecraftPacketIds, 270> values_v<::bedrock::protocol::MinecraftPacketIds>{{
    ::bedrock::protocol::MinecraftPacketIds::Login,
    ::bedrock::protocol::MinecraftPacketIds::PlayStatus,
    ::bedrock::protocol::MinecraftPacketIds::ServerToClientHandshake,
    ::bedrock::protocol::MinecraftPacketIds::ClientToServerHandshake,
    ::bedrock::protocol::MinecraftPacketIds::Disconnect,
    ::bedrock::protocol::MinecraftPacketIds::ResourcePacksInfo,
    ::bedrock::protocol::MinecraftPacketIds::ResourcePackStack,
    ::bedrock::protocol::MinecraftPacketIds::ResourcePackClientResponse,
    ::bedrock::protocol::MinecraftPacketIds::Text,
    ::bedrock::protocol::MinecraftPacketIds::SetTime,
    ::bedrock::protocol::MinecraftPacketIds::StartGame,
    ::bedrock::protocol::MinecraftPacketIds::AddPlayer,
    ::bedrock::protocol::MinecraftPacketIds::AddActor,
    ::bedrock::protocol::MinecraftPacketIds::RemoveActor,
    ::bedrock::protocol::MinecraftPacketIds::AddItemActor,
    ::bedrock::protocol::MinecraftPacketIds::ServerPlayerPostMovePosition,
    ::bedrock::protocol::MinecraftPacketIds::TakeItemActor,
    ::bedrock::protocol::MinecraftPacketIds::MoveAbsoluteActor,
    ::bedrock::protocol::MinecraftPacketIds::MovePlayer,
    ::bedrock::protocol::MinecraftPacketIds::PassengerJump,
    ::bedrock::protocol::MinecraftPacketIds::UpdateBlock,
    ::bedrock::protocol::MinecraftPacketIds::AddPainting,
    ::bedrock::protocol::MinecraftPacketIds::TickSync,
    ::bedrock::protocol::MinecraftPacketIds::LevelSoundEventV1,
    ::bedrock::protocol::MinecraftPacketIds::LevelEvent,
    ::bedrock::protocol::MinecraftPacketIds::TileEvent,
    ::bedrock::protocol::MinecraftPacketIds::ActorEvent,
    ::bedrock::protocol::MinecraftPacketIds::MobEffect,
    ::bedrock::protocol::MinecraftPacketIds::UpdateAttributes,
    ::bedrock::protocol::MinecraftPacketIds::InventoryTransaction,
    ::bedrock::protocol::MinecraftPacketIds::PlayerEquipment,
    ::bedrock::protocol::MinecraftPacketIds::MobArmorEquipment,
    ::bedrock::protocol::MinecraftPacketIds::Interact,
    ::bedrock::protocol::MinecraftPacketIds::BlockPickRequest,
    ::bedrock::protocol::MinecraftPacketIds::ActorPickRequest,
    ::bedrock::protocol::MinecraftPacketIds::PlayerAction,
    static_cast<::bedrock::protocol::MinecraftPacketIds>(37),
    ::bedrock::protocol::MinecraftPacketIds::HurtArmor,
    ::bedrock::protocol::MinecraftPacketIds::SetActorData,
    ::bedrock::protocol::MinecraftPacketIds::SetActorMotion,
    ::bedrock::protocol::MinecraftPacketIds::SetActorLink,
    ::bedrock::protocol::MinecraftPacketIds::SetHealth,
    ::bedrock::protocol::MinecraftPacketIds::SetSpawnPosition,
    ::bedrock::protocol::MinecraftPacketIds::Animate,
    ::bedrock::protocol::MinecraftPacketIds::Respawn,
    ::bedrock::protocol::MinecraftPacketIds::ContainerOpen,
    ::bedrock::protocol::MinecraftPacketIds::ContainerClose,
    ::bedrock::protocol::MinecraftPacketIds::PlayerHotbar,
    ::bedrock::protocol::MinecraftPacketIds::InventoryContent,
    ::bedrock::protocol::MinecraftPacketIds::InventorySlot,
    ::bedrock::protocol::MinecraftPacketIds::ContainerSetData,
    ::bedrock::protocol::MinecraftPacketIds::CraftingData,
    ::bedrock::protocol::MinecraftPacketIds::CraftingEvent,
    ::bedrock::protocol::MinecraftPacketIds::GuiDataPickItem,
    ::bedrock::protocol::MinecraftPacketIds::AdventureSettings,
    ::bedrock::protocol::MinecraftPacketIds::BlockActorData,
    ::bedrock::protocol::MinecraftPacketIds::PlayerInput,
    ::bedrock::protocol::MinecraftPacketIds::FullChunkData,
    ::bedrock::protocol::MinecraftPacketIds::SetCommandsEnabled,
    ::bedrock::protocol::MinecraftPacketIds::SetDifficulty,
    ::bedrock::protocol::MinecraftPacketIds::ChangeDimension,
    ::bedrock::protocol::MinecraftPacketIds::SetPlayerGameType,
    ::bedrock::protocol::MinecraftPacketIds::PlayerList,
    ::bedrock::protocol::MinecraftPacketIds::SimpleEvent,
    ::bedrock::protocol::MinecraftPacketIds::LegacyTelemetryEvent,
    ::bedrock::protocol::MinecraftPacketIds::SpawnExperienceOrb,
    ::bedrock::protocol::MinecraftPacketIds::MapData,
    ::bedrock::protocol::MinecraftPacketIds::MapInfoRequest,
    ::bedrock::protocol::MinecraftPacketIds::RequestChunkRadius,
    ::bedrock::protocol::MinecraftPacketIds::ChunkRadiusUpdated,
    ::bedrock::protocol::MinecraftPacketIds::ItemFrameDropItem,
    ::bedrock::protocol::MinecraftPacketIds::GameRulesChanged,
    ::bedrock::protocol::MinecraftPacketIds::Camera,
    ::bedrock::protocol::MinecraftPacketIds::BossEvent,
    ::bedrock::protocol::MinecraftPacketIds::ShowCredits,
    ::bedrock::protocol::MinecraftPacketIds::AvailableCommands,
    ::bedrock::protocol::MinecraftPacketIds::CommandRequest,
    ::bedrock::protocol::MinecraftPacketIds::CommandBlockUpdate,
    ::bedrock::protocol::MinecraftPacketIds::CommandOutput,
    ::bedrock::protocol::MinecraftPacketIds::UpdateTrade,
    ::bedrock::protocol::MinecraftPacketIds::UpdateEquip,
    ::bedrock::protocol::MinecraftPacketIds::ResourcePackDataInfo,
    ::bedrock::protocol::MinecraftPacketIds::ResourcePackChunkData,
    ::bedrock::protocol::MinecraftPacketIds::ResourcePackChunkRequest,
    ::bedrock::protocol::MinecraftPacketIds::Transfer,
    ::bedrock::protocol::MinecraftPacketIds::PlaySound,
    ::bedrock::protocol::MinecraftPacketIds::StopSound,
    ::bedrock::protocol::MinecraftPacketIds::SetTitle,
    ::bedrock::protocol::MinecraftPacketIds::AddBehaviorTree,
    ::bedrock::protocol::MinecraftPacketIds::StructureBlockUpdate,
    ::bedrock::protocol::MinecraftPacketIds::ShowStoreOffer,
    ::bedrock::protocol::MinecraftPacketIds::PurchaseReceipt,
    ::bedrock::protocol::MinecraftPacketIds::PlayerSkin,
    ::bedrock::protocol::MinecraftPacketIds::SubclientLogin,
    ::bedrock::protocol::MinecraftPacketIds::AutomationClientConnect,
    ::bedrock::protocol::MinecraftPacketIds::SetLastHurtBy,
    ::bedrock::protocol::MinecraftPacketIds::BookEdit,
    ::bedrock::protocol::MinecraftPacketIds::NPCRequest,
    ::bedrock::protocol::MinecraftPacketIds::PhotoTransfer,
    ::bedrock::protocol::MinecraftPacketIds::ShowModalForm,
    ::bedrock::protocol::MinecraftPacketIds::ModalFormResponse,
    ::bedrock::protocol::MinecraftPacketIds::ServerSettingsRequest,
    ::bedrock::protocol::MinecraftPacketIds::ServerSettingsResponse,
    ::bedrock::protocol::MinecraftPacketIds::ShowProfile,
    ::bedrock::protocol::MinecraftPacketIds::SetDefaultGameType,
    ::bedrock::protocol::MinecraftPacketIds::RemoveObjective,
    ::bedrock::protocol::MinecraftPacketIds::SetDisplayObjective,
    ::bedrock::protocol::MinecraftPacketIds::SetScore,
    ::bedrock::protocol::MinecraftPacketIds::LabTable,
    ::bedrock::protocol::MinecraftPacketIds::UpdateBlockSynced,
    ::bedrock::protocol::MinecraftPacketIds::MoveDeltaActor,
    ::bedrock::protocol::MinecraftPacketIds::SetScoreboardIdentity,
    ::bedrock::protocol::MinecraftPacketIds::SetLocalPlayerAsInit,
    ::bedrock::protocol::MinecraftPacketIds::UpdateSoftEnum,
    ::bedrock::protocol::MinecraftPacketIds::Ping,
    ::bedrock::protocol::MinecraftPacketIds::ScriptCustomEvent,
    ::bedrock::protocol::MinecraftPacketIds::SpawnParticleEffect,
    ::bedrock::protocol::MinecraftPacketIds::AvailableActorIDList,
    ::bedrock::protocol::MinecraftPacketIds::LevelSoundEventV2,
    ::bedrock::protocol::MinecraftPacketIds::NetworkChunkPublisherUpdate,
    ::bedrock::protocol::MinecraftPacketIds::BiomeDefinitionList,
    ::bedrock::protocol::MinecraftPacketIds::LevelSoundEvent,
    ::bedrock::protocol::MinecraftPacketIds::LevelEventGeneric,
    ::bedrock::protocol::MinecraftPacketIds::LecternUpdate,
    ::bedrock::protocol::MinecraftPacketIds::AddEntity,
    ::bedrock::protocol::MinecraftPacketIds::RemoveEntity,
    ::bedrock::protocol::MinecraftPacketIds::ClientCacheStatus,
    ::bedrock::protocol::MinecraftPacketIds::OnScreenTextureAnimation,
    ::bedrock::protocol::MinecraftPacketIds::MapCreateLockedCopy,
    ::bedrock::protocol::MinecraftPacketIds::StructureTemplateDataExportRequest,
    ::bedrock::protocol::MinecraftPacketIds::StructureTemplateDataExportResponse,
    static_cast<::bedrock::protocol::MinecraftPacketIds>(134),
    ::bedrock::protocol::MinecraftPacketIds::ClientCacheBlobStatusPacket,
    ::bedrock::protocol::MinecraftPacketIds::ClientCacheMissResponsePacket,
    ::bedrock::protocol::MinecraftPacketIds::EducationSettingsPacket,
    ::bedrock::protocol::MinecraftPacketIds::Emote,
    ::bedrock::protocol::MinecraftPacketIds::MultiplayerSettingsPacket,
    ::bedrock::protocol::MinecraftPacketIds::SettingsCommandPacket,
    ::bedrock::protocol::MinecraftPacketIds::AnvilDamage,
    ::bedrock::protocol::MinecraftPacketIds::CompletedUsingItem,
    ::bedrock::protocol::MinecraftPacketIds::NetworkSettings,
    ::bedrock::protocol::MinecraftPacketIds::PlayerAuthInputPacket,
    ::bedrock::protocol::MinecraftPacketIds::CreativeContent,
    ::bedrock::protocol::MinecraftPacketIds::PlayerEnchantOptions,
    ::bedrock::protocol::MinecraftPacketIds::ItemStackRequest,
    ::bedrock::protocol::MinecraftPacketIds::ItemStackResponse,
    ::bedrock::protocol::MinecraftPacketIds::PlayerArmorDamage,
    ::bedrock::protocol::MinecraftPacketIds::CodeBuilderPacket,
    ::bedrock::protocol::MinecraftPacketIds::UpdatePlayerGameType,
    ::bedrock::protocol::MinecraftPacketIds::EmoteList,
    ::bedrock::protocol::MinecraftPacketIds::PositionTrackingDBServerBroadcast,
    ::bedrock::protocol::MinecraftPacketIds::PositionTrackingDBClientRequest,
    ::bedrock::protocol::MinecraftPacketIds::DebugInfoPacket,
    ::bedrock::protocol::MinecraftPacketIds::PacketViolationWarning,
    ::bedrock::protocol::MinecraftPacketIds::MotionPredictionHints,
    ::bedrock::protocol::MinecraftPacketIds::TriggerAnimation,
    ::bedrock::protocol::MinecraftPacketIds::CameraShake,
    ::bedrock::protocol::MinecraftPacketIds::PlayerFogSetting,
    ::bedrock::protocol::MinecraftPacketIds::CorrectPlayerMovePredictionPacket,
    ::bedrock::protocol::MinecraftPacketIds::ItemComponentPacket,
    ::bedrock::protocol::MinecraftPacketIds::ItemRegistryPacket,
    ::bedrock::protocol::MinecraftPacketIds::FilterTextPacket,
    ::bedrock::protocol::MinecraftPacketIds::ClientBoundDebugRendererPacket,
    ::bedrock::protocol::MinecraftPacketIds::SyncActorProperty,
    ::bedrock::protocol::MinecraftPacketIds::AddVolumeEntityPacket,
    ::bedrock::protocol::MinecraftPacketIds::RemoveVolumeEntityPacket,
    ::bedrock::protocol::MinecraftPacketIds::SimulationTypePacket,
    ::bedrock::protocol::MinecraftPacketIds::NpcDialoguePacket,
    ::bedrock::protocol::MinecraftPacketIds::EduUriResourcePacket,
    ::bedrock::protocol::MinecraftPacketIds::CreatePhotoPacket,
    ::bedrock::protocol::MinecraftPacketIds::UpdateSubChunkBlocks,
    ::bedrock::protocol::MinecraftPacketIds::SubChunkPacket,
    ::bedrock::protocol::MinecraftPacketIds::SubChunkRequestPacket,
    ::bedrock::protocol::MinecraftPacketIds::PlayerStartItemCooldown,
    ::bedrock::protocol::MinecraftPacketIds::ScriptMessagePacket,
    ::bedrock::protocol::MinecraftPacketIds::CodeBuilderSourcePacket,
    ::bedrock::protocol::MinecraftPacketIds::TickingAreasLoadStatus,
    ::bedrock::protocol::MinecraftPacketIds::DimensionDataPacket,
    ::bedrock::protocol::MinecraftPacketIds::AgentAction,
    ::bedrock::protocol::MinecraftPacketIds::ChangeMobProperty,
    ::bedrock::protocol::MinecraftPacketIds::LessonProgressPacket,
    ::bedrock::protocol::MinecraftPacketIds::RequestAbilityPacket,
    ::bedrock::protocol::MinecraftPacketIds::RequestPermissionsPacket,
    ::bedrock::protocol::MinecraftPacketIds::ToastRequest,
    ::bedrock::protocol::MinecraftPacketIds::UpdateAbilitiesPacket,
    ::bedrock::protocol::MinecraftPacketIds::UpdateAdventureSettingsPacket,
    ::bedrock::protocol::MinecraftPacketIds::DeathInfo,
    ::bedrock::protocol::MinecraftPacketIds::EditorNetworkPacket,
    ::bedrock::protocol::MinecraftPacketIds::FeatureRegistryPacket,
    ::bedrock::protocol::MinecraftPacketIds::ServerStats,
    ::bedrock::protocol::MinecraftPacketIds::RequestNetworkSettings,
    ::bedrock::protocol::MinecraftPacketIds::GameTestRequestPacket,
    ::bedrock::protocol::MinecraftPacketIds::GameTestResultsPacket,
    ::bedrock::protocol::MinecraftPacketIds::PlayerClientInputPermissions,
    ::bedrock::protocol::MinecraftPacketIds::ClientCheatAbilityPacket,
    ::bedrock::protocol::MinecraftPacketIds::CameraPresets,
    ::bedrock::protocol::MinecraftPacketIds::UnlockedRecipes,
    ::bedrock::protocol::MinecraftPacketIds::TitleSpecificPacketsStart,
    ::bedrock::protocol::MinecraftPacketIds::TitleSpecificPacketsEnd,
    ::bedrock::protocol::MinecraftPacketIds::CameraInstruction,
    ::bedrock::protocol::MinecraftPacketIds::CompressedBiomeDefinitionList,
    ::bedrock::protocol::MinecraftPacketIds::TrimData,
    ::bedrock::protocol::MinecraftPacketIds::OpenSign,
    ::bedrock::protocol::MinecraftPacketIds::AgentAnimation,
    ::bedrock::protocol::MinecraftPacketIds::RefreshEntitlementsPacket,
    ::bedrock::protocol::MinecraftPacketIds::PlayerToggleCrafterSlotRequestPacket,
    ::bedrock::protocol::MinecraftPacketIds::SetPlayerInventoryOptions,
    ::bedrock::protocol::MinecraftPacketIds::SetHudPacket,
    ::bedrock::protocol::MinecraftPacketIds::AwardAchievementPacket,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundCloseScreen,
    ::bedrock::protocol::MinecraftPacketIds::ServerboundLoadingScreenPacket,
    ::bedrock::protocol::MinecraftPacketIds::JigsawStructureDataPacket,
    ::bedrock::protocol::MinecraftPacketIds::CurrentStructureFeaturePacket,
    ::bedrock::protocol::MinecraftPacketIds::ServerboundDiagnosticsPacket,
    ::bedrock::protocol::MinecraftPacketIds::CameraAimAssist,
    ::bedrock::protocol::MinecraftPacketIds::ContainerRegistryCleanup,
    ::bedrock::protocol::MinecraftPacketIds::MovementEffect,
    ::bedrock::protocol::MinecraftPacketIds::SetMovementAuthorityMode,
    ::bedrock::protocol::MinecraftPacketIds::CameraAimAssistPresets,
    ::bedrock::protocol::MinecraftPacketIds::ClientCameraAimAssist,
    ::bedrock::protocol::MinecraftPacketIds::ClientMovementPredictionSyncPacket,
    ::bedrock::protocol::MinecraftPacketIds::UpdateClientOptions,
    ::bedrock::protocol::MinecraftPacketIds::PlayerVideoCapturePacket,
    ::bedrock::protocol::MinecraftPacketIds::PlayerUpdateEntityOverridesPacket,
    ::bedrock::protocol::MinecraftPacketIds::PlayerLocation,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundControlSchemeSetPacket,
    ::bedrock::protocol::MinecraftPacketIds::ServerScriptDebugDrawerPacket,
    ::bedrock::protocol::MinecraftPacketIds::DebugDrawerPacket,
    ::bedrock::protocol::MinecraftPacketIds::PrimitiveShapesPacket,
    ::bedrock::protocol::MinecraftPacketIds::ServerboundPackSettingChangePacket,
    ::bedrock::protocol::MinecraftPacketIds::DataStoreSync,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundDataStore,
    ::bedrock::protocol::MinecraftPacketIds::GraphicsParameterOverridePacket,
    ::bedrock::protocol::MinecraftPacketIds::ServerboundDataStore,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundDataDrivenUIShowScreen,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundDataDrivenUICloseAllScreens,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundDataDrivenUICloseScreen,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundDataDrivenUIReload,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundTextureShiftPacket,
    ::bedrock::protocol::MinecraftPacketIds::VoxelShapesPacket,
    ::bedrock::protocol::MinecraftPacketIds::CameraSpline,
    ::bedrock::protocol::MinecraftPacketIds::CameraAimAssistActorPriority,
    ::bedrock::protocol::MinecraftPacketIds::ResourcePacksReadyForValidation,
    ::bedrock::protocol::MinecraftPacketIds::LocatorBarPacket,
    ::bedrock::protocol::MinecraftPacketIds::PartyChanged,
    ::bedrock::protocol::MinecraftPacketIds::ServerboundDataDrivenScreenClosed,
    ::bedrock::protocol::MinecraftPacketIds::SyncWorldClocks,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundAttributeLayerSyncPacket,
    ::bedrock::protocol::MinecraftPacketIds::ServerStoreInfo,
    ::bedrock::protocol::MinecraftPacketIds::ServerPresenceInfo,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundUpdateSoundData,
    ::bedrock::protocol::MinecraftPacketIds::SendPartyDestinationCookie,
    ::bedrock::protocol::MinecraftPacketIds::PartyDestinationCookieResponse,
    ::bedrock::protocol::MinecraftPacketIds::SetPlayerFurnaceOptions,
    ::bedrock::protocol::MinecraftPacketIds::RecordStarted,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundMatchmakingState,
    ::bedrock::protocol::MinecraftPacketIds::ServerboundStonecutterSetRecipe,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundStonecutterSetRecipe,
    ::bedrock::protocol::MinecraftPacketIds::ServerboundMatchmakingCancel,
    ::bedrock::protocol::MinecraftPacketIds::SetPassengerOfBlock,
    ::bedrock::protocol::MinecraftPacketIds::ServerboundCursorItemDrag,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundPlayAudioContent,
    ::bedrock::protocol::MinecraftPacketIds::ServerboundRegisterAudioContent,
    ::bedrock::protocol::MinecraftPacketIds::Chat,
    ::bedrock::protocol::MinecraftPacketIds::ServerboundRequestOnlineMusicPlayback,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundOnlineMusicPlaybackResponse,
    ::bedrock::protocol::MinecraftPacketIds::PlayerToggleArmorVisibilityRequestPacket,
    ::bedrock::protocol::MinecraftPacketIds::ClientboundMusicPlaybackFailure,
    ::bedrock::protocol::MinecraftPacketIds::VirtualContainerOpen,
    ::bedrock::protocol::MinecraftPacketIds::VirtualContainerClose,
}};

template <>
inline constexpr std::array<std::string_view, 270> names_v<::bedrock::protocol::MinecraftPacketIds>{{
    "login",
    "playstatus",
    "servertoclienthandshake",
    "clienttoserverhandshake",
    "disconnect",
    "resourcepacksinfo",
    "resourcepackstack",
    "resourcepackclientresponse",
    "text",
    "settime",
    "startgame",
    "addplayer",
    "addactor",
    "removeactor",
    "additemactor",
    "serverplayerpostmoveposition",
    "takeitemactor",
    "moveabsoluteactor",
    "moveplayer",
    "passengerjump",
    "updateblock",
    "addpainting",
    "ticksync",
    "levelsoundeventv1",
    "levelevent",
    "tileevent",
    "actorevent",
    "mobeffect",
    "updateattributes",
    "inventorytransaction",
    "playerequipment",
    "mobarmorequipment",
    "interact",
    "blockpickrequest",
    "actorpickrequest",
    "playeraction",
    "actorfall",
    "hurtarmor",
    "setactordata",
    "setactormotion",
    "setactorlink",
    "sethealth",
    "setspawnposition",
    "animate",
    "respawn",
    "containeropen",
    "containerclose",
    "playerhotbar",
    "inventorycontent",
    "inventoryslot",
    "containersetdata",
    "craftingdata",
    "craftingevent",
    "guidatapickitem",
    "adventuresettings",
    "blockactordata",
    "playerinput",
    "fullchunkdata",
    "setcommandsenabled",
    "setdifficulty",
    "changedimension",
    "setplayergametype",
    "playerlist",
    "simpleevent",
    "legacytelemetryevent",
    "spawnexperienceorb",
    "mapdata",
    "mapinforequest",
    "requestchunkradius",
    "chunkradiusupdated",
    "itemframedropitem",
    "gameruleschanged",
    "camera",
    "bossevent",
    "showcredits",
    "availablecommands",
    "commandrequest",
    "commandblockupdate",
    "commandoutput",
    "updatetrade",
    "updateequip",
    "resourcepackdatainfo",
    "resourcepackchunkdata",
    "resourcepackchunkrequest",
    "transfer",
    "playsound",
    "stopsound",
    "settitle",
    "addbehaviortree",
    "structureblockupdate",
    "showstoreoffer",
    "purchasereceipt",
    "playerskin",
    "subclientlogin",
    "automationclientconnect",
    "setlasthurtby",
    "bookedit",
    "npcrequest",
    "phototransfer",
    "showmodalform",
    "modalformresponse",
    "serversettingsrequest",
    "serversettingsresponse",
    "showprofile",
    "setdefaultgametype",
    "removeobjective",
    "setdisplayobjective",
    "setscore",
    "labtable",
    "updateblocksynced",
    "movedeltaactor",
    "setscoreboardidentity",
    "setlocalplayerasinit",
    "updatesoftenum",
    "ping",
    "scriptcustomevent",
    "spawnparticleeffect",
    "availableactoridlist",
    "levelsoundeventv2",
    "networkchunkpublisherupdate",
    "biomedefinitionlist",
    "levelsoundevent",
    "leveleventgeneric",
    "lecternupdate",
    "addentity",
    "removeentity",
    "clientcachestatus",
    "onscreentextureanimation",
    "mapcreatelockedcopy",
    "structuretemplatedataexportrequest",
    "structuretemplatedataexportresponse",
    "updateblockproperties",
    "clientcacheblobstatuspacket",
    "clientcachemissresponsepacket",
    "educationsettingspacket",
    "emote",
    "multiplayersettingspacket",
    "settingscommandpacket",
    "anvildamage",
    "completedusingitem",
    "networksettings",
    "playerauthinputpacket",
    "creativecontent",
    "playerenchantoptions",
    "itemstackrequest",
    "itemstackresponse",
    "playerarmordamage",
    "codebuilderpacket",
    "updateplayergametype",
    "emotelist",
    "positiontrackingdbserverbroadcast",
    "positiontrackingdbclientrequest",
    "debuginfopacket",
    "packetviolationwarning",
    "motionpredictionhints",
    "triggeranimation",
    "camerashake",
    "playerfogsetting",
    "correctplayermovepredictionpacket",
    "itemcomponentpacket",
    "itemregistrypacket",
    "filtertextpacket",
    "clientbounddebugrendererpacket",
    "syncactorproperty",
    "addvolumeentitypacket",
    "removevolumeentitypacket",
    "simulationtypepacket",
    "npcdialoguepacket",
    "eduuriresourcepacket",
    "createphotopacket",
    "updatesubchunkblocks",
    "subchunkpacket",
    "subchunkrequestpacket",
    "playerstartitemcooldown",
    "scriptmessagepacket",
    "codebuildersourcepacket",
    "tickingareasloadstatus",
    "dimensiondatapacket",
    "agentaction",
    "changemobproperty",
    "lessonprogresspacket",
    "requestabilitypacket",
    "requestpermissionspacket",
    "toastrequest",
    "updateabilitiespacket",
    "updateadventuresettingspacket",
    "deathinfo",
    "editornetworkpacket",
    "featureregistrypacket",
    "serverstats",
    "requestnetworksettings",
    "gametestrequestpacket",
    "gametestresultspacket",
    "playerclientinputpermissions",
    "clientcheatabilitypacket",
    "camerapresets",
    "unlockedrecipes",
    "titlespecificpacketsstart",
    "titlespecificpacketsend",
    "camerainstruction",
    "compressedbiomedefinitionlist",
    "trimdata",
    "opensign",
    "agentanimation",
    "refreshentitlementspacket",
    "playertogglecrafterslotrequestpacket",
    "setplayerinventoryoptions",
    "sethudpacket",
    "awardachievementpacket",
    "clientboundclosescreen",
    "serverboundloadingscreenpacket",
    "jigsawstructuredatapacket",
    "currentstructurefeaturepacket",
    "serverbounddiagnosticspacket",
    "cameraaimassist",
    "containerregistrycleanup",
    "movementeffect",
    "setmovementauthoritymode",
    "cameraaimassistpresets",
    "clientcameraaimassist",
    "clientmovementpredictionsyncpacket",
    "updateclientoptions",
    "playervideocapturepacket",
    "playerupdateentityoverridespacket",
    "playerlocation",
    "clientboundcontrolschemesetpacket",
    "serverscriptdebugdrawerpacket",
    "debugdrawerpacket",
    "primitiveshapespacket",
    "serverboundpacksettingchangepacket",
    "datastoresync",
    "clientbounddatastore",
    "graphicsparameteroverridepacket",
    "serverbounddatastore",
    "clientbounddatadrivenuishowscreen",
    "clientbounddatadrivenuicloseallscreens",
    "clientbounddatadrivenuiclosescreen",
    "clientbounddatadrivenuireload",
    "clientboundtextureshiftpacket",
    "voxelshapespacket",
    "cameraspline",
    "cameraaimassistactorpriority",
    "resourcepacksreadyforvalidation",
    "locatorbarpacket",
    "partychanged",
    "serverbounddatadrivenscreenclosed",
    "syncworldclocks",
    "clientboundattributelayersyncpacket",
    "serverstoreinfo",
    "serverpresenceinfo",
    "clientboundupdatesounddata",
    "sendpartydestinationcookie",
    "partydestinationcookieresponse",
    "setplayerfurnaceoptions",
    "recordstarted",
    "clientboundmatchmakingstate",
    "serverboundstonecuttersetrecipe",
    "clientboundstonecuttersetrecipe",
    "serverboundmatchmakingcancel",
    "setpassengerofblock",
    "serverboundcursoritemdrag",
    "clientboundplayaudiocontent",
    "serverboundregisteraudiocontent",
    "chat",
    "serverboundrequestonlinemusicplayback",
    "clientboundonlinemusicplaybackresponse",
    "playertogglearmorvisibilityrequestpacket",
    "clientboundmusicplaybackfailure",
    "virtualcontaineropen",
    "virtualcontainerclose",
}};

template <>
inline constexpr std::array<std::string_view, 270> schema_names_v<::bedrock::protocol::MinecraftPacketIds>{{
    "LOGIN",
    "PLAY_STATUS",
    "SERVER_TO_CLIENT_HANDSHAKE",
    "CLIENT_TO_SERVER_HANDSHAKE",
    "DISCONNECT",
    "RESOURCE_PACKS_INFO",
    "RESOURCE_PACK_STACK",
    "RESOURCE_PACK_CLIENT_RESPONSE",
    "TEXT",
    "SET_TIME",
    "START_GAME",
    "ADD_PLAYER",
    "ADD_ACTOR",
    "REMOVE_ACTOR",
    "ADD_ITEM_ACTOR",
    "SERVER_PLAYER_POST_MOVE_POSITION",
    "TAKE_ITEM_ACTOR",
    "MOVE_ABSOLUTE_ACTOR",
    "MOVE_PLAYER",
    "PASSENGER_JUMP",
    "UPDATE_BLOCK",
    "ADD_PAINTING",
    "TICK_SYNC",
    "LEVEL_SOUND_EVENT_V1",
    "LEVEL_EVENT",
    "TILE_EVENT",
    "ACTOR_EVENT",
    "MOB_EFFECT",
    "UPDATE_ATTRIBUTES",
    "INVENTORY_TRANSACTION",
    "PLAYER_EQUIPMENT",
    "MOB_ARMOR_EQUIPMENT",
    "INTERACT",
    "BLOCK_PICK_REQUEST",
    "ACTOR_PICK_REQUEST",
    "PLAYER_ACTION",
    "ACTOR_FALL",
    "HURT_ARMOR",
    "SET_ACTOR_DATA",
    "SET_ACTOR_MOTION",
    "SET_ACTOR_LINK",
    "SET_HEALTH",
    "SET_SPAWN_POSITION",
    "ANIMATE",
    "RESPAWN",
    "CONTAINER_OPEN",
    "CONTAINER_CLOSE",
    "PLAYER_HOTBAR",
    "INVENTORY_CONTENT",
    "INVENTORY_SLOT",
    "CONTAINER_SET_DATA",
    "CRAFTING_DATA",
    "CRAFTING_EVENT",
    "GUI_DATA_PICK_ITEM",
    "ADVENTURE_SETTINGS",
    "BLOCK_ACTOR_DATA",
    "PLAYER_INPUT",
    "FULL_CHUNK_DATA",
    "SET_COMMANDS_ENABLED",
    "SET_DIFFICULTY",
    "CHANGE_DIMENSION",
    "SET_PLAYER_GAME_TYPE",
    "PLAYER_LIST",
    "SIMPLE_EVENT",
    "LEGACY_TELEMETRY_EVENT",
    "SPAWN_EXPERIENCE_ORB",
    "MAP_DATA",
    "MAP_INFO_REQUEST",
    "REQUEST_CHUNK_RADIUS",
    "CHUNK_RADIUS_UPDATED",
    "ITEM_FRAME_DROP_ITEM",
    "GAME_RULES_CHANGED",
    "CAMERA",
    "BOSS_EVENT",
    "SHOW_CREDITS",
    "AVAILABLE_COMMANDS",
    "COMMAND_REQUEST",
    "COMMAND_BLOCK_UPDATE",
    "COMMAND_OUTPUT",
    "UPDATE_TRADE",
    "UPDATE_EQUIP",
    "RESOURCE_PACK_DATA_INFO",
    "RESOURCE_PACK_CHUNK_DATA",
    "RESOURCE_PACK_CHUNK_REQUEST",
    "TRANSFER",
    "PLAY_SOUND",
    "STOP_SOUND",
    "SET_TITLE",
    "ADD_BEHAVIOR_TREE",
    "STRUCTURE_BLOCK_UPDATE",
    "SHOW_STORE_OFFER",
    "PURCHASE_RECEIPT",
    "PLAYER_SKIN",
    "SUBCLIENT_LOGIN",
    "AUTOMATION_CLIENT_CONNECT",
    "SET_LAST_HURT_BY",
    "BOOK_EDIT",
    "NPC_REQUEST",
    "PHOTO_TRANSFER",
    "SHOW_MODAL_FORM",
    "MODAL_FORM_RESPONSE",
    "SERVER_SETTINGS_REQUEST",
    "SERVER_SETTINGS_RESPONSE",
    "SHOW_PROFILE",
    "SET_DEFAULT_GAME_TYPE",
    "REMOVE_OBJECTIVE",
    "SET_DISPLAY_OBJECTIVE",
    "SET_SCORE",
    "LAB_TABLE",
    "UPDATE_BLOCK_SYNCED",
    "MOVE_DELTA_ACTOR",
    "SET_SCOREBOARD_IDENTITY",
    "SET_LOCAL_PLAYER_AS_INIT",
    "UPDATE_SOFT_ENUM",
    "PING",
    "SCRIPT_CUSTOM_EVENT",
    "SPAWN_PARTICLE_EFFECT",
    "AVAILABLE_ACTOR_ID_LIST",
    "LEVEL_SOUND_EVENT_V2",
    "NETWORK_CHUNK_PUBLISHER_UPDATE",
    "BIOME_DEFINITION_LIST",
    "LEVEL_SOUND_EVENT",
    "LEVEL_EVENT_GENERIC",
    "LECTERN_UPDATE",
    "ADD_ENTITY",
    "REMOVE_ENTITY",
    "CLIENT_CACHE_STATUS",
    "ON_SCREEN_TEXTURE_ANIMATION",
    "MAP_CREATE_LOCKED_COPY",
    "STRUCTURE_TEMPLATE_DATA_EXPORT_REQUEST",
    "STRUCTURE_TEMPLATE_DATA_EXPORT_RESPONSE",
    "UPDATE_BLOCK_PROPERTIES",
    "CLIENT_CACHE_BLOB_STATUS_PACKET",
    "CLIENT_CACHE_MISS_RESPONSE_PACKET",
    "EDUCATION_SETTINGS_PACKET",
    "EMOTE",
    "MULTIPLAYER_SETTINGS_PACKET",
    "SETTINGS_COMMAND_PACKET",
    "ANVIL_DAMAGE",
    "COMPLETED_USING_ITEM",
    "NETWORK_SETTINGS",
    "PLAYER_AUTH_INPUT_PACKET",
    "CREATIVE_CONTENT",
    "PLAYER_ENCHANT_OPTIONS",
    "ITEM_STACK_REQUEST",
    "ITEM_STACK_RESPONSE",
    "PLAYER_ARMOR_DAMAGE",
    "CODE_BUILDER_PACKET",
    "UPDATE_PLAYER_GAME_TYPE",
    "EMOTE_LIST",
    "POSITION_TRACKING_DB_SERVER_BROADCAST",
    "POSITION_TRACKING_DB_CLIENT_REQUEST",
    "DEBUG_INFO_PACKET",
    "PACKET_VIOLATION_WARNING",
    "MOTION_PREDICTION_HINTS",
    "TRIGGER_ANIMATION",
    "CAMERA_SHAKE",
    "PLAYER_FOG_SETTING",
    "CORRECT_PLAYER_MOVE_PREDICTION_PACKET",
    "ITEM_COMPONENT_PACKET",
    "ITEM_REGISTRY_PACKET",
    "FILTER_TEXT_PACKET",
    "CLIENT_BOUND_DEBUG_RENDERER_PACKET",
    "SYNC_ACTOR_PROPERTY",
    "ADD_VOLUME_ENTITY_PACKET",
    "REMOVE_VOLUME_ENTITY_PACKET",
    "SIMULATION_TYPE_PACKET",
    "NPC_DIALOGUE_PACKET",
    "EDU_URI_RESOURCE_PACKET",
    "CREATE_PHOTO_PACKET",
    "UPDATE_SUB_CHUNK_BLOCKS",
    "SUB_CHUNK_PACKET",
    "SUB_CHUNK_REQUEST_PACKET",
    "PLAYER_START_ITEM_COOLDOWN",
    "SCRIPT_MESSAGE_PACKET",
    "CODE_BUILDER_SOURCE_PACKET",
    "TICKING_AREAS_LOAD_STATUS",
    "DIMENSION_DATA_PACKET",
    "AGENT_ACTION",
    "CHANGE_MOB_PROPERTY",
    "LESSON_PROGRESS_PACKET",
    "REQUEST_ABILITY_PACKET",
    "REQUEST_PERMISSIONS_PACKET",
    "TOAST_REQUEST",
    "UPDATE_ABILITIES_PACKET",
    "UPDATE_ADVENTURE_SETTINGS_PACKET",
    "DEATH_INFO",
    "EDITOR_NETWORK_PACKET",
    "FEATURE_REGISTRY_PACKET",
    "SERVER_STATS",
    "REQUEST_NETWORK_SETTINGS",
    "GAME_TEST_REQUEST_PACKET",
    "GAME_TEST_RESULTS_PACKET",
    "PLAYER_CLIENT_INPUT_PERMISSIONS",
    "CLIENT_CHEAT_ABILITY_PACKET",
    "CAMERA_PRESETS",
    "UNLOCKED_RECIPES",
    "TITLE_SPECIFIC_PACKETS_START",
    "TITLE_SPECIFIC_PACKETS_END",
    "CAMERA_INSTRUCTION",
    "COMPRESSED_BIOME_DEFINITION_LIST",
    "TRIM_DATA",
    "OPEN_SIGN",
    "AGENT_ANIMATION",
    "REFRESH_ENTITLEMENTS_PACKET",
    "PLAYER_TOGGLE_CRAFTER_SLOT_REQUEST_PACKET",
    "SET_PLAYER_INVENTORY_OPTIONS",
    "SET_HUD_PACKET",
    "AWARD_ACHIEVEMENT_PACKET",
    "CLIENTBOUND_CLOSE_SCREEN",
    "SERVERBOUND_LOADING_SCREEN_PACKET",
    "JIGSAW_STRUCTURE_DATA_PACKET",
    "CURRENT_STRUCTURE_FEATURE_PACKET",
    "SERVERBOUND_DIAGNOSTICS_PACKET",
    "CAMERA_AIM_ASSIST",
    "CONTAINER_REGISTRY_CLEANUP",
    "MOVEMENT_EFFECT",
    "SET_MOVEMENT_AUTHORITY_MODE",
    "CAMERA_AIM_ASSIST_PRESETS",
    "CLIENT_CAMERA_AIM_ASSIST",
    "CLIENT_MOVEMENT_PREDICTION_SYNC_PACKET",
    "UPDATE_CLIENT_OPTIONS",
    "PLAYER_VIDEO_CAPTURE_PACKET",
    "PLAYER_UPDATE_ENTITY_OVERRIDES_PACKET",
    "PLAYER_LOCATION",
    "CLIENTBOUND_CONTROL_SCHEME_SET_PACKET",
    "SERVER_SCRIPT_DEBUG_DRAWER_PACKET",
    "DEBUG_DRAWER_PACKET",
    "PRIMITIVE_SHAPES_PACKET",
    "SERVERBOUND_PACK_SETTING_CHANGE_PACKET",
    "DATA_STORE_SYNC",
    "CLIENTBOUND_DATA_STORE",
    "GRAPHICS_PARAMETER_OVERRIDE_PACKET",
    "SERVERBOUND_DATA_STORE",
    "CLIENTBOUND_DATA_DRIVEN_UI_SHOW_SCREEN",
    "CLIENTBOUND_DATA_DRIVEN_UI_CLOSE_ALL_SCREENS",
    "CLIENTBOUND_DATA_DRIVEN_UI_CLOSE_SCREEN",
    "CLIENTBOUND_DATA_DRIVEN_UI_RELOAD",
    "CLIENTBOUND_TEXTURE_SHIFT_PACKET",
    "VOXEL_SHAPES_PACKET",
    "CAMERA_SPLINE",
    "CAMERA_AIM_ASSIST_ACTOR_PRIORITY",
    "RESOURCE_PACKS_READY_FOR_VALIDATION",
    "LOCATOR_BAR_PACKET",
    "PARTY_CHANGED",
    "SERVERBOUND_DATA_DRIVEN_SCREEN_CLOSED",
    "SYNC_WORLD_CLOCKS",
    "CLIENTBOUND_ATTRIBUTE_LAYER_SYNC_PACKET",
    "SERVER_STORE_INFO",
    "SERVER_PRESENCE_INFO",
    "CLIENTBOUND_UPDATE_SOUND_DATA",
    "SEND_PARTY_DESTINATION_COOKIE",
    "PARTY_DESTINATION_COOKIE_RESPONSE",
    "SET_PLAYER_FURNACE_OPTIONS",
    "RECORD_STARTED",
    "CLIENTBOUND_MATCHMAKING_STATE",
    "SERVERBOUND_STONECUTTER_SET_RECIPE",
    "CLIENTBOUND_STONECUTTER_SET_RECIPE",
    "SERVERBOUND_MATCHMAKING_CANCEL",
    "SET_PASSENGER_OF_BLOCK",
    "SERVERBOUND_CURSOR_ITEM_DRAG",
    "CLIENTBOUND_PLAY_AUDIO_CONTENT",
    "SERVERBOUND_REGISTER_AUDIO_CONTENT",
    "CHAT",
    "SERVERBOUND_REQUEST_ONLINE_MUSIC_PLAYBACK",
    "CLIENTBOUND_ONLINE_MUSIC_PLAYBACK_RESPONSE",
    "PLAYER_TOGGLE_ARMOR_VISIBILITY_REQUEST_PACKET",
    "CLIENTBOUND_MUSIC_PLAYBACK_FAILURE",
    "VIRTUAL_CONTAINER_OPEN",
    "VIRTUAL_CONTAINER_CLOSE",
}};

template <>
inline constexpr std::array<bool, 270> deprecated_v<::bedrock::protocol::MinecraftPacketIds>{{
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    true,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    true,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MinecraftPacketIds>{"MinecraftPacketIds"};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> decoded{};
    static constexpr std::array<std::int32_t, 117> absent{{16, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 117> lossy{{16, 157, 158, 159, 160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 419> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 111> absent{{16, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 111> lossy{{16, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 422> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 110> absent{{16, 162, 164, 165, 166, 167, 168, 169, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 110> lossy{{16, 164, 165, 166, 167, 168, 169, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 428> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 109> absent{{16, 162, 165, 166, 167, 168, 169, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 109> lossy{{16, 165, 166, 167, 168, 169, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 440> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 106> absent{{16, 162, 168, 169, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 106> lossy{{16, 168, 169, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 448> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 104> absent{{16, 162, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 104> lossy{{16, 170, 171, 172, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 465> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 101> absent{{16, 162, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 101> lossy{{16, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 471> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 99> absent{{16, 162, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 99> lossy{{16, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 486> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 96> absent{{16, 162, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 96> lossy{{16, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 503> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 92> absent{{16, 162, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 92> lossy{{16, 183, 184, 185, 186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 527> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 88> absent{{16, 162, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 88> lossy{{16, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 534> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 84> absent{{16, 162, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 84> lossy{{16, 191, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 544> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 83> absent{{16, 162, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 83> lossy{{16, 192, 193, 194, 195, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 554> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 80> absent{{16, 55, 162, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 80> lossy{{16, 55, 196, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 560> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 79> absent{{16, 55, 162, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 79> lossy{{16, 55, 197, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 567> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 78> absent{{16, 55, 162, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 78> lossy{{16, 55, 198, 199, 200, 299, 300, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 575> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 75> absent{{16, 55, 162, 200, 299, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 75> lossy{{16, 55, 200, 299, 301, 302, 303, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 582> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 72> absent{{16, 55, 162, 200, 299, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 72> lossy{{16, 55, 200, 299, 304, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 594> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 73> absent{{16, 55, 117, 162, 197, 200, 299, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 73> lossy{{16, 55, 117, 197, 200, 299, 305, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 618> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 72> absent{{16, 55, 117, 162, 197, 200, 299, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 72> lossy{{16, 55, 117, 197, 200, 299, 306, 307, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 630> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 70> absent{{53, 55, 117, 162, 197, 200, 299, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 70> lossy{{53, 55, 117, 197, 200, 299, 308, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 649> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 71> absent{{53, 55, 117, 127, 128, 162, 197, 200, 299, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 71> lossy{{53, 55, 117, 127, 128, 197, 200, 299, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 662> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 72> absent{{53, 55, 71, 117, 127, 128, 162, 197, 200, 299, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 72> lossy{{53, 55, 71, 117, 127, 128, 197, 200, 299, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 671> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 73> absent{{53, 55, 71, 117, 127, 128, 162, 163, 197, 200, 299, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 73> lossy{{53, 55, 71, 117, 127, 128, 163, 197, 200, 299, 309, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 685> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 73> absent{{23, 53, 55, 71, 117, 127, 128, 162, 163, 197, 200, 299, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 73> lossy{{23, 53, 55, 71, 117, 127, 128, 163, 197, 200, 299, 310, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 686> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 72> absent{{23, 53, 55, 71, 117, 127, 128, 162, 163, 197, 200, 299, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 72> lossy{{23, 53, 55, 71, 117, 127, 128, 163, 197, 200, 299, 312, 313, 314, 315, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 712> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 66> absent{{23, 53, 55, 71, 117, 127, 128, 162, 163, 197, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 66> lossy{{23, 53, 55, 71, 117, 127, 128, 163, 197, 316, 317, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 729> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 64> absent{{23, 53, 55, 71, 117, 127, 128, 162, 163, 197, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 64> lossy{{23, 53, 55, 71, 117, 127, 128, 163, 197, 318, 319, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 748> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 62> absent{{23, 53, 55, 71, 117, 127, 128, 162, 163, 197, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 62> lossy{{23, 53, 55, 71, 117, 127, 128, 163, 197, 320, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 766> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{373, 162}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{162, 373}}};
    static constexpr std::array<std::int32_t, 61> absent{{23, 53, 55, 71, 117, 127, 128, 162, 163, 197, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372}};
    static constexpr std::array<std::int32_t, 61> lossy{{23, 53, 55, 71, 117, 127, 128, 163, 197, 321, 322, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 776> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> decoded{};
    static constexpr std::array<std::int32_t, 59> absent{{23, 53, 55, 71, 117, 127, 128, 163, 197, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 59> lossy{{23, 53, 55, 71, 117, 127, 128, 163, 197, 323, 324, 325, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 786> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> decoded{};
    static constexpr std::array<std::int32_t, 58> absent{{23, 24, 53, 55, 71, 117, 120, 127, 128, 163, 197, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 58> lossy{{23, 24, 53, 55, 71, 117, 120, 127, 128, 163, 197, 326, 327, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 800> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> decoded{};
    static constexpr std::array<std::int32_t, 59> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 59> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 818> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{372, 328}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{328, 372}}};
    static constexpr std::array<std::int32_t, 59> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 328, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 373}};
    static constexpr std::array<std::int32_t, 59> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 329, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 844> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{372, 328}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{328, 372}}};
    static constexpr std::array<std::int32_t, 58> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 328, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 373}};
    static constexpr std::array<std::int32_t, 58> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 330, 331, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 859> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 2> encoded{{{369, 328}, {371, 330}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 2> decoded{{{328, 369}, {330, 371}}};
    static constexpr std::array<std::int32_t, 56> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 328, 330, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 370, 372, 373}};
    static constexpr std::array<std::int32_t, 56> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 332, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 898> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{369, 328}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{328, 369}}};
    static constexpr std::array<std::int32_t, 55> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 328, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 55> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 333, 334, 335, 336, 337, 338, 339, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 924> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 2> encoded{{{369, 328}, {370, 334}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 2> decoded{{{328, 369}, {334, 370}}};
    static constexpr std::array<std::int32_t, 48> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 328, 334, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 48> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 340, 341, 342, 343, 344, 345, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 944> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> encoded{{{369, 328}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 1> decoded{{{328, 369}}};
    static constexpr std::array<std::int32_t, 42> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 328, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 42> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 346, 347, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 975> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> decoded{};
    static constexpr std::array<std::int32_t, 40> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 40> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 348, 349, 350, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 1001> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> decoded{};
    static constexpr std::array<std::int32_t, 37> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 37> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 351, 352, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 2193> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> decoded{};
    static constexpr std::array<std::int32_t, 35> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 35> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 353, 354, 355, 356, 357, 358, 359, 360, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> decoded{};
    static constexpr std::array<std::int32_t, 27> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 27> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 361, 362, 363, 364, 365, 366, 367, 369, 370, 371, 372, 373}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftPacketIds, 2259> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftPacketIds>, 0> decoded{};
    static constexpr std::array<std::int32_t, 20> absent{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 369, 370, 371, 372, 373}};
    static constexpr std::array<std::int32_t, 20> lossy{{20, 23, 24, 53, 55, 57, 71, 117, 120, 127, 128, 163, 197, 301, 319, 369, 370, 371, 372, 373}};
};

template <int V> requires (V >= 407 && V < 419)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 407> {};

template <int V> requires (V >= 419 && V < 422)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 419> {};

template <int V> requires (V >= 422 && V < 428)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 422> {};

template <int V> requires (V >= 428 && V < 440)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 428> {};

template <int V> requires (V >= 440 && V < 448)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 440> {};

template <int V> requires (V >= 448 && V < 465)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 448> {};

template <int V> requires (V >= 465 && V < 471)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 465> {};

template <int V> requires (V >= 471 && V < 486)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 471> {};

template <int V> requires (V >= 486 && V < 503)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 486> {};

template <int V> requires (V >= 503 && V < 527)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 503> {};

template <int V> requires (V >= 527 && V < 534)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 527> {};

template <int V> requires (V >= 534 && V < 544)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 534> {};

template <int V> requires (V >= 544 && V < 554)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 544> {};

template <int V> requires (V >= 554 && V < 560)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 554> {};

template <int V> requires (V >= 560 && V < 567)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 560> {};

template <int V> requires (V >= 567 && V < 575)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 567> {};

template <int V> requires (V >= 575 && V < 582)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 575> {};

template <int V> requires (V >= 582 && V < 594)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 582> {};

template <int V> requires (V >= 594 && V < 618)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 594> {};

template <int V> requires (V >= 618 && V < 630)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 618> {};

template <int V> requires (V >= 630 && V < 649)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 630> {};

template <int V> requires (V >= 649 && V < 662)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 649> {};

template <int V> requires (V >= 662 && V < 671)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 662> {};

template <int V> requires (V >= 671 && V < 685)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 671> {};

template <int V> requires (V >= 685 && V < 686)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 685> {};

template <int V> requires (V >= 686 && V < 712)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 686> {};

template <int V> requires (V >= 712 && V < 729)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 712> {};

template <int V> requires (V >= 729 && V < 748)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 729> {};

template <int V> requires (V >= 748 && V < 766)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 748> {};

template <int V> requires (V >= 766 && V < 776)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 766> {};

template <int V> requires (V >= 776 && V < 786)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 776> {};

template <int V> requires (V >= 786 && V < 800)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 786> {};

template <int V> requires (V >= 800 && V < 818)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 800> {};

template <int V> requires (V >= 818 && V < 844)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 818> {};

template <int V> requires (V >= 844 && V < 859)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 844> {};

template <int V> requires (V >= 859 && V < 898)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 859> {};

template <int V> requires (V >= 898 && V < 924)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 898> {};

template <int V> requires (V >= 924 && V < 944)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 924> {};

template <int V> requires (V >= 944 && V < 975)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 944> {};

template <int V> requires (V >= 975 && V < 1001)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 975> {};

template <int V> requires (V >= 1001 && V < 2193)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 1001> {};

template <int V> requires (V >= 2193 && V < 2225)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 2193> {};

template <int V> requires (V >= 2225 && V < 2259)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 2225> {};

template <int V> requires (V == 2259)
struct numbering_of<::bedrock::protocol::MinecraftPacketIds, V> : Numbering<::bedrock::protocol::MinecraftPacketIds, 2259> {};

}  // namespace detail

}  // namespace bedrock::protocol
