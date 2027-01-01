#pragma once

#include <type_traits>

namespace bedrock::protocol {

struct LoginPacket;
struct PlayStatusPacket;
struct ServerToClientHandshakePacket;
struct ClientToServerHandshakePacket;
struct DisconnectPacket;
struct ResourcePacksInfoPacket;
struct ResourcePackStackPacket;
struct ResourcePackClientResponsePacket;
struct TextPacket;
struct SetTimePacket;
struct StartGamePacket;
struct AddPlayerPacket;
struct AddActorPacket;
struct RemoveActorPacket;
struct AddItemActorPacket;
struct ServerPlayerPostMovePositionPacket;
struct TakeItemActorPacket;
struct MoveActorAbsolutePacket;
struct MovePlayerPacket;
struct UpdateBlockPacket;
struct AddPaintingPacket;
struct LevelEventPacket;
struct BlockEventPacket;
struct ActorEventPacket;
struct MobEffectPacket;
struct UpdateAttributesPacket;
struct InventoryTransactionPacket;
struct MobEquipmentPacket;
struct MobArmorEquipmentPacket;
struct InteractPacket;
struct BlockPickRequestPacket;
struct ActorPickRequestPacket;
struct PlayerActionPacket;
struct HurtArmorPacket;
struct SetActorDataPacket;
struct SetActorMotionPacket;
struct SetActorLinkPacket;
struct SetHealthPacket;
struct SetSpawnPositionPacket;
struct AnimatePacket;
struct RespawnPacket;
struct ContainerOpenPacket;
struct ContainerClosePacket;
struct PlayerHotbarPacket;
struct InventoryContentPacket;
struct InventorySlotPacket;
struct ContainerSetDataPacket;
struct CraftingDataPacket;
struct GuiDataPickItemPacket;
struct BlockActorDataPacket;
struct LevelChunkPacket;
struct SetCommandsEnabledPacket;
struct SetDifficultyPacket;
struct ChangeDimensionPacket;
struct SetPlayerGameTypePacket;
struct PlayerListPacket;
struct SimpleEventPacket;
struct LegacyTelemetryEventPacket;
struct SpawnExperienceOrbPacket;
struct ClientboundMapItemDataPacket;
struct MapInfoRequestPacket;
struct RequestChunkRadiusPacket;
struct ChunkRadiusUpdatedPacket;
struct GameRulesChangedPacket;
struct CameraPacket;
struct BossEventPacket;
struct ShowCreditsPacket;
struct AvailableCommandsPacket;
struct CommandRequestPacket;
struct CommandBlockUpdatePacket;
struct CommandOutputPacket;
struct UpdateTradePacket;
struct UpdateEquipPacket;
struct ResourcePackDataInfoPacket;
struct ResourcePackChunkDataPacket;
struct ResourcePackChunkRequestPacket;
struct TransferPacket;
struct PlaySoundPacket;
struct StopSoundPacket;
struct SetTitlePacket;
struct AddBehaviorTreePacket;
struct StructureBlockUpdatePacket;
struct ShowStoreOfferPacket;
struct PurchaseReceiptPacket;
struct PlayerSkinPacket;
struct SubClientLoginPacket;
struct AutomationClientConnectPacket;
struct SetLastHurtByPacket;
struct BookEditPacket;
struct NpcRequestPacket;
struct PhotoTransferPacket;
struct ModalFormRequestPacket;
struct ModalFormResponsePacket;
struct ServerSettingsRequestPacket;
struct ServerSettingsResponsePacket;
struct ShowProfilePacket;
struct SetDefaultGameTypePacket;
struct RemoveObjectivePacket;
struct SetDisplayObjectivePacket;
struct SetScorePacket;
struct LabTablePacket;
struct UpdateBlockSyncedPacket;
struct MoveActorDeltaPacket;
struct SetScoreboardIdentityPacket;
struct SetLocalPlayerAsInitializedPacket;
struct UpdateSoftEnumPacket;
struct NetworkStackLatencyPacket;
struct SpawnParticleEffectPacket;
struct AvailableActorIdentifiersPacket;
struct NetworkChunkPublisherUpdatePacket;
struct BiomeDefinitionListPacket;
struct LevelSoundEventPacket;
struct LevelEventGenericPacket;
struct LecternUpdatePacket;
struct ClientCacheStatusPacket;
struct OnScreenTextureAnimationPacket;
struct MapCreateLockedCopyPacket;
struct StructureTemplateDataRequestPacket;
struct StructureTemplateDataResponsePacket;
struct ClientCacheBlobStatusPacket;
struct ClientCacheMissResponsePacket;
struct EducationSettingsPacket;
struct EmotePacket;
struct MultiplayerSettingsPacket;
struct SettingsCommandPacket;
struct AnvilDamagePacket;
struct CompletedUsingItemPacket;
struct NetworkSettingsPacket;
struct PlayerAuthInputPacket;
struct CreativeContentPacket;
struct PlayerEnchantOptionsPacket;
struct ItemStackRequestPacket;
struct ItemStackResponsePacket;
struct PlayerArmorDamagePacket;
struct CodeBuilderPacket;
struct UpdatePlayerGameTypePacket;
struct EmoteListPacket;
struct PositionTrackingDBServerBroadcastPacket;
struct PositionTrackingDBClientRequestPacket;
struct DebugInfoPacket;
struct PacketViolationWarningPacket;
struct MotionPredictionHintsPacket;
struct AnimateEntityPacket;
struct CameraShakePacket;
struct PlayerFogPacket;
struct CorrectPlayerMovePredictionPacket;
struct ItemRegistryPacket;
struct ClientboundDebugRendererPacket;
struct SyncActorPropertyPacket;
struct SimulationTypePacket;
struct NpcDialoguePacket;
struct EduUriResourcePacket;
struct CreatePhotoPacket;
struct UpdateSubChunkBlocksPacket;
struct SubChunkPacket;
struct SubChunkRequestPacket;
struct PlayerStartItemCooldownPacket;
struct ScriptMessagePacket;
struct CodeBuilderSourcePacket;
struct TickingAreasLoadStatusPacket;
struct DimensionDataPacket;
struct AgentActionEventPacket;
struct ChangeMobPropertyPacket;
struct LessonProgressPacket;
struct RequestAbilityPacket;
struct RequestPermissionsPacket;
struct ToastRequestPacket;
struct UpdateAbilitiesPacket;
struct UpdateAdventureSettingsPacket;
struct DeathInfoPacket;
struct EditorNetworkPacket;
struct FeatureRegistryPacket;
struct ServerStatsPacket;
struct RequestNetworkSettingsPacket;
struct GameTestRequestPacket;
struct GameTestResultsPacket;
struct UpdateClientInputLocksPacket;
struct CameraPresetsPacket;
struct UnlockedRecipesPacket;
struct CameraInstructionPacket;
struct TrimDataPacket;
struct OpenSignPacket;
struct AgentAnimationPacket;
struct RefreshEntitlementsPacket;
struct PlayerToggleCrafterSlotRequestPacket;
struct SetPlayerInventoryOptionsPacket;
struct SetHudPacket;
struct AwardAchievementPacket;
struct ClientboundCloseFormPacket;
struct ServerboundLoadingScreenPacket;
struct JigsawStructureDataPacket;
struct CurrentStructureFeaturePacket;
struct ServerboundDiagnosticsPacket;
struct CameraAimAssistPacket;
struct ContainerRegistryCleanupPacket;
struct MovementEffectPacket;
struct CameraAimAssistPresetsPacket;
struct ClientCameraAimAssistPacket;
struct ClientMovementPredictionSyncPacket;
struct UpdateClientOptionsPacket;
struct PlayerVideoCapturePacket;
struct PlayerUpdateEntityOverridesPacket;
struct PlayerLocationPacket;
struct ClientboundControlSchemeSetPacket;
struct PrimitiveShapesPacket;
struct ServerboundPackSettingChangePacket;
struct ClientboundDataStorePacket;
struct GraphicsOverrideParameterPacket;
struct ServerboundDataStorePacket;
struct ClientboundDataDrivenUIShowScreenPacket;
struct ClientboundDataDrivenUICloseScreenPacket;
struct ClientboundDataDrivenUIReloadPacket;
struct ClientboundTextureShiftPacket;
struct VoxelShapesPacket;
struct CameraSplinePacket;
struct CameraAimAssistActorPriorityPacket;
struct ResourcePacksReadyForValidationPacket;
struct LocatorBarPacket;
struct PartyChangedPacket;
struct ServerboundDataDrivenScreenClosedPacket;
struct SyncWorldClocksPacket;
struct ClientboundAttributeLayerSyncPacket;
struct ServerStoreInfoPacket;
struct ServerPresenceInfoPacket;
struct ClientboundUpdateSoundDataPacket;
struct SendPartyDestinationCookiePacket;
struct PartyDestinationCookieResponsePacket;
struct SetPlayerFurnaceOptionsPacket;
struct RecordStartedPacket;
struct ClientboundMatchmakingStatePacket;
struct ServerboundStonecutterSetRecipePacket;
struct ClientboundStonecutterSetRecipePacket;
struct ServerboundMatchmakingCancelPacket;
struct SetPassengerOfBlockPacket;
struct ServerboundCursorItemDragPacket;
struct ClientboundPlayAudioContentPacket;
struct ServerboundRegisterAudioContentPacket;
struct ChatPacket;
struct ServerboundRequestOnlineMusicPlaybackPacket;
struct ClientboundOnlineMusicPlaybackResponsePacket;
struct PlayerToggleArmorVisibilityRequestPacket;
struct ClientboundMusicPlaybackFailurePacket;
struct VirtualContainerOpenPacket;
struct VirtualContainerClosePacket;

namespace v407 {

struct DisconnectPacket;
struct ResourcePacksInfoPacket;
struct ResourcePackStackPacket;
struct ResourcePackClientResponsePacket;
struct TextPacket;
struct StartGamePacket;
struct AddPlayerPacket;
struct AddActorPacket;
struct AddItemActorPacket;
struct MovePlayerPacket;
struct PassengerJumpPacket;
struct UpdateBlockPacket;
struct TickSyncPacket;
struct LevelSoundEventPacketV1;
struct BlockEventPacket;
struct ActorEventPacket;
struct MobEffectPacket;
struct UpdateAttributesPacket;
struct InventoryTransactionPacket;
struct MobEquipmentPacket;
struct MobArmorEquipmentPacket;
struct InteractPacket;
struct ActorPickRequestPacket;
struct PlayerActionPacket;
struct ActorFallPacket;
struct HurtArmorPacket;
struct SetActorDataPacket;
struct SetActorMotionPacket;
struct SetActorLinkPacket;
struct SetSpawnPositionPacket;
struct AnimatePacket;
struct ContainerOpenPacket;
struct ContainerClosePacket;
struct InventoryContentPacket;
struct InventorySlotPacket;
struct CraftingDataPacket;
struct CraftingEventPacket;
struct AdventureSettingsPacket;
struct BlockActorDataPacket;
struct PlayerInputPacket;
struct LevelChunkPacket;
struct ChangeDimensionPacket;
struct PlayerListPacket;
struct LegacyTelemetryEventPacket;
struct ClientboundMapItemDataPacket;
struct MapInfoRequestPacket;
struct RequestChunkRadiusPacket;
struct ItemFrameDropItemPacket;
struct GameRulesChangedPacket;
struct BossEventPacket;
struct AvailableCommandsPacket;
struct CommandRequestPacket;
struct CommandBlockUpdatePacket;
struct CommandOutputPacket;
struct ResourcePackChunkRequestPacket;
struct TransferPacket;
struct PlaySoundPacket;
struct StopSoundPacket;
struct SetTitlePacket;
struct StructureBlockUpdatePacket;
struct ShowStoreOfferPacket;
struct PlayerSkinPacket;
struct BookEditPacket;
struct NpcRequestPacket;
struct PhotoTransferPacket;
struct ModalFormResponsePacket;
struct SetScorePacket;
struct UpdateBlockSyncedPacket;
struct MoveActorDeltaPacket;
struct SetScoreboardIdentityPacket;
struct ScriptCustomEventPacket;
struct SpawnParticleEffectPacket;
struct LevelSoundEventPacketV2;
struct NetworkChunkPublisherUpdatePacket;
struct BiomeDefinitionListPacket;
struct LevelSoundEventPacket;
struct LecternUpdatePacket;
struct AddEntityPacket;
struct RemoveEntityPacket;
struct StructureTemplateDataRequestPacket;
struct UpdateBlockPropertiesPacket;
struct ClientCacheBlobStatusPacket;
struct EducationSettingsPacket;
struct EmotePacket;
struct AnvilDamagePacket;
struct NetworkSettingsPacket;
struct PlayerAuthInputPacket;
struct CreativeContentPacket;
struct ItemStackRequestPacket;
struct ItemStackResponsePacket;
struct PlayerArmorDamagePacket;
struct UpdatePlayerGameTypePacket;

}  // namespace v407

namespace v419 {

struct ResourcePackStackPacket;
struct StartGamePacket;
struct MovePlayerPacket;
struct UpdateAttributesPacket;
struct SetActorDataPacket;
struct ContainerClosePacket;
struct PlayerListPacket;
struct PlayerSkinPacket;
struct MoveActorDeltaPacket;
struct PlayerAuthInputPacket;
struct ItemStackResponsePacket;
struct AnimateEntityPacket;
struct CameraShakePacket;
struct CorrectPlayerMovePredictionPacket;
struct ItemComponentPacket;

}  // namespace v419

namespace v422 {

struct ResourcePacksInfoPacket;
struct ItemStackRequestPacket;
struct ItemStackResponsePacket;
struct FilterTextPacket;

}  // namespace v422

namespace v428 {

struct StartGamePacket;
struct PlayerListPacket;
struct PlayerSkinPacket;
struct PlayerAuthInputPacket;
struct ItemStackRequestPacket;
struct ItemStackResponsePacket;
struct ClientboundDebugRendererPacket;

}  // namespace v428

namespace v431 {

struct AddPlayerPacket;
struct AddItemActorPacket;
struct InventoryTransactionPacket;
struct MobEquipmentPacket;
struct MobArmorEquipmentPacket;
struct InventoryContentPacket;
struct InventorySlotPacket;
struct CraftingDataPacket;
struct CraftingEventPacket;
struct PlayerAuthInputPacket;
struct CreativeContentPacket;
struct ItemStackRequestPacket;

}  // namespace v431

namespace v440 {

struct StartGamePacket;
struct LegacyTelemetryEventPacket;
struct StructureBlockUpdatePacket;
struct StructureTemplateDataRequestPacket;
struct AddVolumeEntityPacket;
struct RemoveVolumeEntityPacket;

}  // namespace v440

namespace v448 {

struct ResourcePacksInfoPacket;
struct AvailableCommandsPacket;
struct SetTitlePacket;
struct PlayerAuthInputPacket;
struct ItemStackRequestPacket;

}  // namespace v448

namespace v465 {

struct StartGamePacket;
struct CraftingDataPacket;
struct PlayerListPacket;
struct LegacyTelemetryEventPacket;
struct PlayerSkinPacket;
struct EducationSettingsPacket;
struct AddVolumeEntityPacket;
struct UpdateSubChunkBlocksPacket;

}  // namespace v465

namespace v471 {

struct LegacyTelemetryEventPacket;
struct PlayerAuthInputPacket;
struct ItemStackRequestPacket;
struct SubChunkPacket;
struct SubChunkRequestPacket;

}  // namespace v471

namespace v475 {

struct StartGamePacket;
struct SubChunkPacket;

}  // namespace v475

namespace v486 {

struct LevelChunkPacket;
struct PlayerAuthInputPacket;
struct ItemStackRequestPacket;
struct AddVolumeEntityPacket;
struct SubChunkPacket;
struct CodeBuilderSourcePacket;

}  // namespace v486

namespace v503 {

struct StartGamePacket;
struct AddPlayerPacket;
struct StructureBlockUpdatePacket;
struct StructureTemplateDataRequestPacket;
struct AddVolumeEntityPacket;
struct RemoveVolumeEntityPacket;
struct DimensionDataPacket;

}  // namespace v503

namespace v527 {

struct StartGamePacket;
struct PlayerActionPacket;
struct LegacyTelemetryEventPacket;
struct PlayerAuthInputPacket;

}  // namespace v527

namespace v534 {

struct StartGamePacket;
struct AddPlayerPacket;
struct AddActorPacket;
struct UpdateAbilitiesPacket;
struct EditorNetworkPacket;

}  // namespace v534

namespace v544 {

struct StartGamePacket;
struct UpdateAttributesPacket;
struct ClientboundMapItemDataPacket;

}  // namespace v544

namespace v554 {

struct AddPlayerPacket;
struct CraftingDataPacket;
struct StructureBlockUpdatePacket;
struct NetworkSettingsPacket;
struct PlayerAuthInputPacket;
struct ItemStackRequestPacket;
struct UpdateAbilitiesPacket;

}  // namespace v554

namespace v557 {

struct AddPlayerPacket;
struct AddActorPacket;
struct PlayerAuthInputPacket;
struct ItemStackRequestPacket;

}  // namespace v557

namespace v560 {

struct UpdateClientInputLocksPacket;

}  // namespace v560

namespace v567 {

struct StartGamePacket;
struct CraftingDataPacket;
struct PlayerAuthInputPacket;
struct ClientCheatAbilityPacket;

}  // namespace v567

namespace v568 {

struct PlayerListPacket;
struct PlayerSkinPacket;

}  // namespace v568

namespace v575 {

struct PlayerAuthInputPacket;
struct CameraPresetsPacket;
struct UnlockedRecipesPacket;
struct CameraInstructionPacket;

}  // namespace v575

namespace v582 {

struct StartGamePacket;
struct CraftingDataPacket;
struct CompressedBiomeDefinitionListPacket;
struct OpenSignPacket;

}  // namespace v582

namespace v589 {

struct StartGamePacket;
struct EmotePacket;
struct PlayerAuthInputPacket;
struct ItemStackRequestPacket;

}  // namespace v589

namespace v594 {

struct PlayerAuthInputPacket;

}  // namespace v594

namespace v618 {

struct ResourcePacksInfoPacket;
struct StartGamePacket;
struct PlayerAuthInputPacket;
struct CameraPresetsPacket;
struct CameraInstructionPacket;

}  // namespace v618

namespace v622 {

struct DisconnectPacket;
struct PlayerAuthInputPacket;

}  // namespace v622

namespace v630 {

struct ShowStoreOfferPacket;

}  // namespace v630

namespace v649 {

struct LevelChunkPacket;
struct PlayerListPacket;
struct LegacyTelemetryEventPacket;
struct PlayerAuthInputPacket;
struct CorrectPlayerMovePredictionPacket;

}  // namespace v649

namespace v662 {

struct ResourcePacksInfoPacket;
struct MobEffectPacket;
struct LecternUpdatePacket;
struct PlayerAuthInputPacket;

}  // namespace v662

namespace v671 {

struct ResourcePackStackPacket;
struct StartGamePacket;
struct CraftingDataPacket;
struct LegacyTelemetryEventPacket;
struct CorrectPlayerMovePredictionPacket;

}  // namespace v671

namespace v685 {

struct TextPacket;
struct StartGamePacket;
struct CraftingDataPacket;
struct LegacyTelemetryEventPacket;
struct PlayerAuthInputPacket;

}  // namespace v685

namespace v712 {

struct ResourcePacksInfoPacket;
struct AddPlayerPacket;
struct AddActorPacket;
struct InventoryTransactionPacket;
struct MobArmorEquipmentPacket;
struct InventoryContentPacket;
struct InventorySlotPacket;
struct PlayerAuthInputPacket;
struct ItemStackRequestPacket;
struct ItemStackResponsePacket;
struct PlayerArmorDamagePacket;
struct EditorNetworkPacket;
struct CameraPresetsPacket;
struct CameraInstructionPacket;
struct ServerboundDiagnosticsPacket;

}  // namespace v712

namespace v729 {

struct ResourcePacksInfoPacket;
struct InventoryContentPacket;
struct InventorySlotPacket;
struct TransferPacket;
struct PlayerAuthInputPacket;
struct ItemStackRequestPacket;
struct ItemStackResponsePacket;
struct CameraPresetsPacket;
struct CameraAimAssistPacket;

}  // namespace v729

namespace v748 {

struct ResourcePacksInfoPacket;
struct MobEffectPacket;
struct InventoryContentPacket;
struct InventorySlotPacket;
struct PlayerAuthInputPacket;
struct CameraPresetsPacket;
struct CameraInstructionPacket;
struct SetMovementAuthorityPacket;

}  // namespace v748

namespace v766 {

struct ResourcePacksInfoPacket;
struct PlayerAuthInputPacket;
struct ItemStackResponsePacket;
struct CameraPresetsPacket;
struct CameraAimAssistPacket;
struct CameraAimAssistPresetsPacket;

}  // namespace v766

namespace v776 {

struct StartGamePacket;
struct AddPlayerPacket;
struct BossEventPacket;
struct CommandBlockUpdatePacket;
struct StructureBlockUpdatePacket;
struct CreativeContentPacket;
struct CameraPresetsPacket;
struct CameraAimAssistPresetsPacket;
struct ClientMovementPredictionSyncPacket;

}  // namespace v776

namespace v786 {

struct LevelSoundEventPacket;
struct ClientMovementPredictionSyncPacket;
struct UpdateClientOptionsPacket;
struct PlayerVideoCapturePacket;
struct PlayerUpdateEntityOverridesPacket;

}  // namespace v786

namespace v800 {

struct PlayerListPacket;
struct BiomeDefinitionListPacket;
struct CameraPresetsPacket;
struct ClientMovementPredictionSyncPacket;
struct PlayerLocationPacket;

}  // namespace v800

namespace v818 {

struct StartGamePacket;
struct SubChunkPacket;
struct CameraPresetsPacket;
struct CameraInstructionPacket;
struct ClientMovementPredictionSyncPacket;
struct ServerScriptDebugDrawerPacket;

}  // namespace v818

namespace v827 {

struct StartGamePacket;
struct BiomeDefinitionListPacket;
struct CameraInstructionPacket;

}  // namespace v827

namespace v844 {

struct BiomeDefinitionListPacket;
struct ClientMovementPredictionSyncPacket;
struct ServerboundPackSettingChangePacket;

}  // namespace v844

namespace v859 {

struct BiomeDefinitionListPacket;
struct CameraInstructionPacket;
struct DebugDrawerPacket;
struct DataStoreSyncPacket;
struct GraphicsOverrideParameterPacket;

}  // namespace v859

namespace v898 {

struct ResourcePackStackPacket;
struct TextPacket;
struct AnimatePacket;
struct CommandOutputPacket;
struct CameraAimAssistPresetsPacket;
struct ClientMovementPredictionSyncPacket;
struct DebugDrawerPacket;
struct ClientboundDataStorePacket;
struct ServerboundDataStorePacket;

}  // namespace v898

namespace v924 {

struct StartGamePacket;
struct BiomeDefinitionListPacket;
struct CameraInstructionPacket;
struct ServerboundDiagnosticsPacket;
struct DebugDrawerPacket;
struct ClientboundDataStorePacket;
struct GraphicsOverrideParameterPacket;
struct ServerboundDataStorePacket;
struct ClientboundDataDrivenUIShowScreenPacket;
struct ClientboundDataDrivenUICloseAllScreensPacket;
struct VoxelShapesPacket;

}  // namespace v924

namespace v944 {

struct StartGamePacket;
struct InventoryTransactionPacket;
struct ClientboundMapItemDataPacket;
struct CommandBlockUpdatePacket;
struct PlaySoundPacket;
struct StructureBlockUpdatePacket;
struct AnvilDamagePacket;
struct PlayerAuthInputPacket;
struct AddVolumeEntityPacket;
struct LocatorBarPacket;
struct PartyChangedPacket;
struct ClientboundAttributeLayerSyncPacket;

}  // namespace v944

namespace v975 {

struct MobEquipmentPacket;
struct InventorySlotPacket;
struct CraftingDataPacket;
struct PlaySoundPacket;
struct BiomeDefinitionListPacket;
struct LevelSoundEventPacket;
struct DimensionDataPacket;
struct ServerboundDiagnosticsPacket;
struct ClientMovementPredictionSyncPacket;
struct PrimitiveShapesPacket;
struct ClientboundAttributeLayerSyncPacket;
struct ServerPresenceInfoPacket;

}  // namespace v975

namespace v1001 {

struct StartGamePacket;
struct InventoryTransactionPacket;
struct MobArmorEquipmentPacket;
struct InventoryContentPacket;
struct BossEventPacket;
struct ServerboundDiagnosticsPacket;
struct PrimitiveShapesPacket;
struct ClientboundAttributeLayerSyncPacket;
struct ServerPresenceInfoPacket;
struct ClientboundUpdateSoundDataPacket;

}  // namespace v1001

namespace v2168 {

struct StartGamePacket;
struct AddPlayerPacket;
struct InventoryTransactionPacket;
struct LevelChunkPacket;
struct PlayerListPacket;
struct CommandBlockUpdatePacket;
struct TransferPacket;
struct PlaySoundPacket;
struct StructureBlockUpdatePacket;
struct PlayerSkinPacket;
struct MoveActorDeltaPacket;
struct PlayerAuthInputPacket;
struct ItemStackRequestPacket;
struct SubChunkPacket;
struct DimensionDataPacket;
struct ServerboundDiagnosticsPacket;
struct ClientMovementPredictionSyncPacket;

}  // namespace v2168

namespace v2193 {

struct InventoryTransactionPacket;
struct PlaySoundPacket;
struct PlayerAuthInputPacket;
struct DimensionDataPacket;
struct ClientboundAttributeLayerSyncPacket;

}  // namespace v2193

namespace v2225 {

struct StartGamePacket;
struct AddPlayerPacket;
struct AddActorPacket;
struct ClientboundAttributeLayerSyncPacket;
struct SetPassengerOfBlockPacket;
struct ClientboundPlayAudioContentPacket;

}  // namespace v2225

template <int V, int Id>
struct packet_of {
    using type = void;
};

template <int V, int Id>
using packet_of_t = typename packet_of<V, Id>::type;

template <int V, int Id>
inline constexpr bool has_packet_v = !std::is_void_v<packet_of_t<V, Id>>;

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 1> { using type = ::bedrock::protocol::LoginPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 2> { using type = ::bedrock::protocol::PlayStatusPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 3> { using type = ::bedrock::protocol::ServerToClientHandshakePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 4> { using type = ::bedrock::protocol::ClientToServerHandshakePacket; };

template <int V> requires (V >= 407 && V < 622)
struct packet_of<V, 5> { using type = ::bedrock::protocol::v407::DisconnectPacket; };

template <int V> requires (V >= 622 && V < 712)
struct packet_of<V, 5> { using type = ::bedrock::protocol::v622::DisconnectPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct packet_of<V, 5> { using type = ::bedrock::protocol::DisconnectPacket; };

template <int V> requires (V >= 407 && V < 422)
struct packet_of<V, 6> { using type = ::bedrock::protocol::v407::ResourcePacksInfoPacket; };

template <int V> requires (V >= 422 && V < 448)
struct packet_of<V, 6> { using type = ::bedrock::protocol::v422::ResourcePacksInfoPacket; };

template <int V> requires (V >= 448 && V < 618)
struct packet_of<V, 6> { using type = ::bedrock::protocol::v448::ResourcePacksInfoPacket; };

template <int V> requires (V >= 618 && V < 662)
struct packet_of<V, 6> { using type = ::bedrock::protocol::v618::ResourcePacksInfoPacket; };

template <int V> requires (V >= 662 && V < 712)
struct packet_of<V, 6> { using type = ::bedrock::protocol::v662::ResourcePacksInfoPacket; };

template <int V> requires (V >= 712 && V < 729)
struct packet_of<V, 6> { using type = ::bedrock::protocol::v712::ResourcePacksInfoPacket; };

template <int V> requires (V >= 729 && V < 748)
struct packet_of<V, 6> { using type = ::bedrock::protocol::v729::ResourcePacksInfoPacket; };

template <int V> requires (V >= 748 && V < 766)
struct packet_of<V, 6> { using type = ::bedrock::protocol::v748::ResourcePacksInfoPacket; };

template <int V> requires (V >= 766 && V < 818)
struct packet_of<V, 6> { using type = ::bedrock::protocol::v766::ResourcePacksInfoPacket; };

template <int V> requires (V >= 818 && V <= 2259)
struct packet_of<V, 6> { using type = ::bedrock::protocol::ResourcePacksInfoPacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 7> { using type = ::bedrock::protocol::v407::ResourcePackStackPacket; };

template <int V> requires (V >= 419 && V < 671)
struct packet_of<V, 7> { using type = ::bedrock::protocol::v419::ResourcePackStackPacket; };

template <int V> requires (V >= 671 && V < 898)
struct packet_of<V, 7> { using type = ::bedrock::protocol::v671::ResourcePackStackPacket; };

template <int V> requires (V >= 898 && V < 2259)
struct packet_of<V, 7> { using type = ::bedrock::protocol::v898::ResourcePackStackPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 7> { using type = ::bedrock::protocol::ResourcePackStackPacket; };

template <int V> requires (V >= 407 && V < 2168)
struct packet_of<V, 8> { using type = ::bedrock::protocol::v407::ResourcePackClientResponsePacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 8> { using type = ::bedrock::protocol::ResourcePackClientResponsePacket; };

template <int V> requires (V >= 407 && V < 685)
struct packet_of<V, 9> { using type = ::bedrock::protocol::v407::TextPacket; };

template <int V> requires (V >= 685 && V < 898)
struct packet_of<V, 9> { using type = ::bedrock::protocol::v685::TextPacket; };

template <int V> requires (V >= 898 && V < 2259)
struct packet_of<V, 9> { using type = ::bedrock::protocol::v898::TextPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 9> { using type = ::bedrock::protocol::TextPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 10> { using type = ::bedrock::protocol::SetTimePacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v407::StartGamePacket; };

template <int V> requires (V >= 419 && V < 428)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v419::StartGamePacket; };

template <int V> requires (V >= 428 && V < 440)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v428::StartGamePacket; };

template <int V> requires (V >= 440 && V < 465)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v440::StartGamePacket; };

template <int V> requires (V >= 465 && V < 475)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v465::StartGamePacket; };

template <int V> requires (V >= 475 && V < 503)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v475::StartGamePacket; };

template <int V> requires (V >= 503 && V < 527)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v503::StartGamePacket; };

template <int V> requires (V >= 527 && V < 534)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v527::StartGamePacket; };

template <int V> requires (V >= 534 && V < 544)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v534::StartGamePacket; };

template <int V> requires (V >= 544 && V < 567)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v544::StartGamePacket; };

template <int V> requires (V >= 567 && V < 582)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v567::StartGamePacket; };

template <int V> requires (V >= 582 && V < 589)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v582::StartGamePacket; };

template <int V> requires (V >= 589 && V < 618)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v589::StartGamePacket; };

template <int V> requires (V >= 618 && V < 671)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v618::StartGamePacket; };

template <int V> requires (V >= 671 && V < 685)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v671::StartGamePacket; };

template <int V> requires (V >= 685 && V < 776)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v685::StartGamePacket; };

template <int V> requires (V >= 776 && V < 818)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v776::StartGamePacket; };

template <int V> requires (V >= 818 && V < 827)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v818::StartGamePacket; };

template <int V> requires (V >= 827 && V < 898)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v827::StartGamePacket; };

template <int V> requires (V >= 898 && V < 924)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v818::StartGamePacket; };

template <int V> requires (V >= 924 && V < 944)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v924::StartGamePacket; };

template <int V> requires (V >= 944 && V < 1001)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v944::StartGamePacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v1001::StartGamePacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v2168::StartGamePacket; };

template <int V> requires (V >= 2225 && V < 2259)
struct packet_of<V, 11> { using type = ::bedrock::protocol::v2225::StartGamePacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 11> { using type = ::bedrock::protocol::StartGamePacket; };

template <int V> requires (V >= 407 && V < 431)
struct packet_of<V, 12> { using type = ::bedrock::protocol::v407::AddPlayerPacket; };

template <int V> requires (V >= 431 && V < 503)
struct packet_of<V, 12> { using type = ::bedrock::protocol::v431::AddPlayerPacket; };

template <int V> requires (V >= 503 && V < 534)
struct packet_of<V, 12> { using type = ::bedrock::protocol::v503::AddPlayerPacket; };

template <int V> requires (V >= 534 && V < 554)
struct packet_of<V, 12> { using type = ::bedrock::protocol::v534::AddPlayerPacket; };

template <int V> requires (V >= 554 && V < 557)
struct packet_of<V, 12> { using type = ::bedrock::protocol::v554::AddPlayerPacket; };

template <int V> requires (V >= 557 && V < 712)
struct packet_of<V, 12> { using type = ::bedrock::protocol::v557::AddPlayerPacket; };

template <int V> requires (V >= 712 && V < 776)
struct packet_of<V, 12> { using type = ::bedrock::protocol::v712::AddPlayerPacket; };

template <int V> requires (V >= 776 && V < 2168)
struct packet_of<V, 12> { using type = ::bedrock::protocol::v776::AddPlayerPacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct packet_of<V, 12> { using type = ::bedrock::protocol::v2168::AddPlayerPacket; };

template <int V> requires (V >= 2225 && V < 2259)
struct packet_of<V, 12> { using type = ::bedrock::protocol::v2225::AddPlayerPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 12> { using type = ::bedrock::protocol::AddPlayerPacket; };

template <int V> requires (V >= 407 && V < 534)
struct packet_of<V, 13> { using type = ::bedrock::protocol::v407::AddActorPacket; };

template <int V> requires (V >= 534 && V < 557)
struct packet_of<V, 13> { using type = ::bedrock::protocol::v534::AddActorPacket; };

template <int V> requires (V >= 557 && V < 712)
struct packet_of<V, 13> { using type = ::bedrock::protocol::v557::AddActorPacket; };

template <int V> requires (V >= 712 && V < 2225)
struct packet_of<V, 13> { using type = ::bedrock::protocol::v712::AddActorPacket; };

template <int V> requires (V >= 2225 && V < 2259)
struct packet_of<V, 13> { using type = ::bedrock::protocol::v2225::AddActorPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 13> { using type = ::bedrock::protocol::AddActorPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 14> { using type = ::bedrock::protocol::RemoveActorPacket; };

template <int V> requires (V >= 407 && V < 431)
struct packet_of<V, 15> { using type = ::bedrock::protocol::v407::AddItemActorPacket; };

template <int V> requires (V >= 431 && V < 2168)
struct packet_of<V, 15> { using type = ::bedrock::protocol::v431::AddItemActorPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 15> { using type = ::bedrock::protocol::AddItemActorPacket; };

template <int V> requires (V >= 630 && V <= 2259)
struct packet_of<V, 16> { using type = ::bedrock::protocol::ServerPlayerPostMovePositionPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 17> { using type = ::bedrock::protocol::TakeItemActorPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 18> { using type = ::bedrock::protocol::MoveActorAbsolutePacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 19> { using type = ::bedrock::protocol::v407::MovePlayerPacket; };

template <int V> requires (V >= 419 && V < 2168)
struct packet_of<V, 19> { using type = ::bedrock::protocol::v419::MovePlayerPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 19> { using type = ::bedrock::protocol::MovePlayerPacket; };

template <int V> requires (V >= 407 && V < 800)
struct packet_of<V, 20> { using type = ::bedrock::protocol::v407::PassengerJumpPacket; };

template <int V> requires (V >= 407 && V < 944)
struct packet_of<V, 21> { using type = ::bedrock::protocol::v407::UpdateBlockPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 21> { using type = ::bedrock::protocol::UpdateBlockPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 22> { using type = ::bedrock::protocol::AddPaintingPacket; };

template <int V> requires (V >= 407 && V < 685)
struct packet_of<V, 23> { using type = ::bedrock::protocol::v407::TickSyncPacket; };

template <int V> requires (V >= 407 && V < 786)
struct packet_of<V, 24> { using type = ::bedrock::protocol::v407::LevelSoundEventPacketV1; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 25> { using type = ::bedrock::protocol::LevelEventPacket; };

template <int V> requires (V >= 407 && V < 944)
struct packet_of<V, 26> { using type = ::bedrock::protocol::v407::BlockEventPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 26> { using type = ::bedrock::protocol::BlockEventPacket; };

template <int V> requires (V >= 407 && V < 975)
struct packet_of<V, 27> { using type = ::bedrock::protocol::v407::ActorEventPacket; };

template <int V> requires (V >= 975 && V <= 2259)
struct packet_of<V, 27> { using type = ::bedrock::protocol::ActorEventPacket; };

template <int V> requires (V >= 407 && V < 662)
struct packet_of<V, 28> { using type = ::bedrock::protocol::v407::MobEffectPacket; };

template <int V> requires (V >= 662 && V < 748)
struct packet_of<V, 28> { using type = ::bedrock::protocol::v662::MobEffectPacket; };

template <int V> requires (V >= 748 && V < 898)
struct packet_of<V, 28> { using type = ::bedrock::protocol::v748::MobEffectPacket; };

template <int V> requires (V >= 898 && V <= 2259)
struct packet_of<V, 28> { using type = ::bedrock::protocol::MobEffectPacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 29> { using type = ::bedrock::protocol::v407::UpdateAttributesPacket; };

template <int V> requires (V >= 419 && V < 544)
struct packet_of<V, 29> { using type = ::bedrock::protocol::v419::UpdateAttributesPacket; };

template <int V> requires (V >= 544 && V < 729)
struct packet_of<V, 29> { using type = ::bedrock::protocol::v544::UpdateAttributesPacket; };

template <int V> requires (V >= 729 && V <= 2259)
struct packet_of<V, 29> { using type = ::bedrock::protocol::UpdateAttributesPacket; };

template <int V> requires (V >= 407 && V < 431)
struct packet_of<V, 30> { using type = ::bedrock::protocol::v407::InventoryTransactionPacket; };

template <int V> requires (V >= 431 && V < 712)
struct packet_of<V, 30> { using type = ::bedrock::protocol::v431::InventoryTransactionPacket; };

template <int V> requires (V >= 712 && V < 944)
struct packet_of<V, 30> { using type = ::bedrock::protocol::v712::InventoryTransactionPacket; };

template <int V> requires (V >= 944 && V < 1001)
struct packet_of<V, 30> { using type = ::bedrock::protocol::v944::InventoryTransactionPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct packet_of<V, 30> { using type = ::bedrock::protocol::v1001::InventoryTransactionPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct packet_of<V, 30> { using type = ::bedrock::protocol::v2168::InventoryTransactionPacket; };

template <int V> requires (V >= 2193 && V < 2225)
struct packet_of<V, 30> { using type = ::bedrock::protocol::v2193::InventoryTransactionPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 30> { using type = ::bedrock::protocol::InventoryTransactionPacket; };

template <int V> requires (V >= 407 && V < 431)
struct packet_of<V, 31> { using type = ::bedrock::protocol::v407::MobEquipmentPacket; };

template <int V> requires (V >= 431 && V < 975)
struct packet_of<V, 31> { using type = ::bedrock::protocol::v431::MobEquipmentPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct packet_of<V, 31> { using type = ::bedrock::protocol::v975::MobEquipmentPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 31> { using type = ::bedrock::protocol::MobEquipmentPacket; };

template <int V> requires (V >= 407 && V < 431)
struct packet_of<V, 32> { using type = ::bedrock::protocol::v407::MobArmorEquipmentPacket; };

template <int V> requires (V >= 431 && V < 712)
struct packet_of<V, 32> { using type = ::bedrock::protocol::v431::MobArmorEquipmentPacket; };

template <int V> requires (V >= 712 && V < 1001)
struct packet_of<V, 32> { using type = ::bedrock::protocol::v712::MobArmorEquipmentPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct packet_of<V, 32> { using type = ::bedrock::protocol::v1001::MobArmorEquipmentPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 32> { using type = ::bedrock::protocol::MobArmorEquipmentPacket; };

template <int V> requires (V >= 407 && V < 898)
struct packet_of<V, 33> { using type = ::bedrock::protocol::v407::InteractPacket; };

template <int V> requires (V >= 898 && V <= 2259)
struct packet_of<V, 33> { using type = ::bedrock::protocol::InteractPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 34> { using type = ::bedrock::protocol::BlockPickRequestPacket; };

template <int V> requires (V >= 407 && V < 465)
struct packet_of<V, 35> { using type = ::bedrock::protocol::v407::ActorPickRequestPacket; };

template <int V> requires (V >= 465 && V <= 2259)
struct packet_of<V, 35> { using type = ::bedrock::protocol::ActorPickRequestPacket; };

template <int V> requires (V >= 407 && V < 527)
struct packet_of<V, 36> { using type = ::bedrock::protocol::v407::PlayerActionPacket; };

template <int V> requires (V >= 527 && V < 944)
struct packet_of<V, 36> { using type = ::bedrock::protocol::v527::PlayerActionPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 36> { using type = ::bedrock::protocol::PlayerActionPacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 37> { using type = ::bedrock::protocol::v407::ActorFallPacket; };

template <int V> requires (V >= 407 && V < 465)
struct packet_of<V, 38> { using type = ::bedrock::protocol::v407::HurtArmorPacket; };

template <int V> requires (V >= 465 && V <= 2259)
struct packet_of<V, 38> { using type = ::bedrock::protocol::HurtArmorPacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 39> { using type = ::bedrock::protocol::v407::SetActorDataPacket; };

template <int V> requires (V >= 419 && V < 557)
struct packet_of<V, 39> { using type = ::bedrock::protocol::v419::SetActorDataPacket; };

template <int V> requires (V >= 557 && V <= 2259)
struct packet_of<V, 39> { using type = ::bedrock::protocol::SetActorDataPacket; };

template <int V> requires (V >= 407 && V < 662)
struct packet_of<V, 40> { using type = ::bedrock::protocol::v407::SetActorMotionPacket; };

template <int V> requires (V >= 662 && V <= 2259)
struct packet_of<V, 40> { using type = ::bedrock::protocol::SetActorMotionPacket; };

template <int V> requires (V >= 407 && V < 712)
struct packet_of<V, 41> { using type = ::bedrock::protocol::v407::SetActorLinkPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct packet_of<V, 41> { using type = ::bedrock::protocol::SetActorLinkPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 42> { using type = ::bedrock::protocol::SetHealthPacket; };

template <int V> requires (V >= 407 && V < 944)
struct packet_of<V, 43> { using type = ::bedrock::protocol::v407::SetSpawnPositionPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 43> { using type = ::bedrock::protocol::SetSpawnPositionPacket; };

template <int V> requires (V >= 407 && V < 898)
struct packet_of<V, 44> { using type = ::bedrock::protocol::v407::AnimatePacket; };

template <int V> requires (V >= 898 && V < 2225)
struct packet_of<V, 44> { using type = ::bedrock::protocol::v898::AnimatePacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 44> { using type = ::bedrock::protocol::AnimatePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 45> { using type = ::bedrock::protocol::RespawnPacket; };

template <int V> requires (V >= 407 && V < 944)
struct packet_of<V, 46> { using type = ::bedrock::protocol::v407::ContainerOpenPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 46> { using type = ::bedrock::protocol::ContainerOpenPacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 47> { using type = ::bedrock::protocol::v407::ContainerClosePacket; };

template <int V> requires (V >= 419 && V < 685)
struct packet_of<V, 47> { using type = ::bedrock::protocol::v419::ContainerClosePacket; };

template <int V> requires (V >= 685 && V <= 2259)
struct packet_of<V, 47> { using type = ::bedrock::protocol::ContainerClosePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 48> { using type = ::bedrock::protocol::PlayerHotbarPacket; };

template <int V> requires (V >= 407 && V < 431)
struct packet_of<V, 49> { using type = ::bedrock::protocol::v407::InventoryContentPacket; };

template <int V> requires (V >= 431 && V < 712)
struct packet_of<V, 49> { using type = ::bedrock::protocol::v431::InventoryContentPacket; };

template <int V> requires (V >= 712 && V < 729)
struct packet_of<V, 49> { using type = ::bedrock::protocol::v712::InventoryContentPacket; };

template <int V> requires (V >= 729 && V < 748)
struct packet_of<V, 49> { using type = ::bedrock::protocol::v729::InventoryContentPacket; };

template <int V> requires (V >= 748 && V < 1001)
struct packet_of<V, 49> { using type = ::bedrock::protocol::v748::InventoryContentPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct packet_of<V, 49> { using type = ::bedrock::protocol::v1001::InventoryContentPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 49> { using type = ::bedrock::protocol::InventoryContentPacket; };

template <int V> requires (V >= 407 && V < 431)
struct packet_of<V, 50> { using type = ::bedrock::protocol::v407::InventorySlotPacket; };

template <int V> requires (V >= 431 && V < 712)
struct packet_of<V, 50> { using type = ::bedrock::protocol::v431::InventorySlotPacket; };

template <int V> requires (V >= 712 && V < 729)
struct packet_of<V, 50> { using type = ::bedrock::protocol::v712::InventorySlotPacket; };

template <int V> requires (V >= 729 && V < 748)
struct packet_of<V, 50> { using type = ::bedrock::protocol::v729::InventorySlotPacket; };

template <int V> requires (V >= 748 && V < 975)
struct packet_of<V, 50> { using type = ::bedrock::protocol::v748::InventorySlotPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct packet_of<V, 50> { using type = ::bedrock::protocol::v975::InventorySlotPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 50> { using type = ::bedrock::protocol::InventorySlotPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 51> { using type = ::bedrock::protocol::ContainerSetDataPacket; };

template <int V> requires (V >= 407 && V < 431)
struct packet_of<V, 52> { using type = ::bedrock::protocol::v407::CraftingDataPacket; };

template <int V> requires (V >= 431 && V < 465)
struct packet_of<V, 52> { using type = ::bedrock::protocol::v431::CraftingDataPacket; };

template <int V> requires (V >= 465 && V < 554)
struct packet_of<V, 52> { using type = ::bedrock::protocol::v465::CraftingDataPacket; };

template <int V> requires (V >= 554 && V < 567)
struct packet_of<V, 52> { using type = ::bedrock::protocol::v554::CraftingDataPacket; };

template <int V> requires (V >= 567 && V < 582)
struct packet_of<V, 52> { using type = ::bedrock::protocol::v567::CraftingDataPacket; };

template <int V> requires (V >= 582 && V < 671)
struct packet_of<V, 52> { using type = ::bedrock::protocol::v582::CraftingDataPacket; };

template <int V> requires (V >= 671 && V < 685)
struct packet_of<V, 52> { using type = ::bedrock::protocol::v671::CraftingDataPacket; };

template <int V> requires (V >= 685 && V < 975)
struct packet_of<V, 52> { using type = ::bedrock::protocol::v685::CraftingDataPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct packet_of<V, 52> { using type = ::bedrock::protocol::v975::CraftingDataPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 52> { using type = ::bedrock::protocol::CraftingDataPacket; };

template <int V> requires (V >= 407 && V < 431)
struct packet_of<V, 53> { using type = ::bedrock::protocol::v407::CraftingEventPacket; };

template <int V> requires (V >= 431 && V < 630)
struct packet_of<V, 53> { using type = ::bedrock::protocol::v431::CraftingEventPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 54> { using type = ::bedrock::protocol::GuiDataPickItemPacket; };

template <int V> requires (V >= 407 && V < 554)
struct packet_of<V, 55> { using type = ::bedrock::protocol::v407::AdventureSettingsPacket; };

template <int V> requires (V >= 407 && V < 944)
struct packet_of<V, 56> { using type = ::bedrock::protocol::v407::BlockActorDataPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 56> { using type = ::bedrock::protocol::BlockActorDataPacket; };

template <int V> requires (V >= 407 && V < 800)
struct packet_of<V, 57> { using type = ::bedrock::protocol::v407::PlayerInputPacket; };

template <int V> requires (V >= 407 && V < 486)
struct packet_of<V, 58> { using type = ::bedrock::protocol::v407::LevelChunkPacket; };

template <int V> requires (V >= 486 && V < 649)
struct packet_of<V, 58> { using type = ::bedrock::protocol::v486::LevelChunkPacket; };

template <int V> requires (V >= 649 && V < 2168)
struct packet_of<V, 58> { using type = ::bedrock::protocol::v649::LevelChunkPacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct packet_of<V, 58> { using type = ::bedrock::protocol::v2168::LevelChunkPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 58> { using type = ::bedrock::protocol::LevelChunkPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 59> { using type = ::bedrock::protocol::SetCommandsEnabledPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 60> { using type = ::bedrock::protocol::SetDifficultyPacket; };

template <int V> requires (V >= 407 && V < 712)
struct packet_of<V, 61> { using type = ::bedrock::protocol::v407::ChangeDimensionPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct packet_of<V, 61> { using type = ::bedrock::protocol::ChangeDimensionPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 62> { using type = ::bedrock::protocol::SetPlayerGameTypePacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 63> { using type = ::bedrock::protocol::v407::PlayerListPacket; };

template <int V> requires (V >= 419 && V < 428)
struct packet_of<V, 63> { using type = ::bedrock::protocol::v419::PlayerListPacket; };

template <int V> requires (V >= 428 && V < 465)
struct packet_of<V, 63> { using type = ::bedrock::protocol::v428::PlayerListPacket; };

template <int V> requires (V >= 465 && V < 568)
struct packet_of<V, 63> { using type = ::bedrock::protocol::v465::PlayerListPacket; };

template <int V> requires (V >= 568 && V < 649)
struct packet_of<V, 63> { using type = ::bedrock::protocol::v568::PlayerListPacket; };

template <int V> requires (V >= 649 && V < 800)
struct packet_of<V, 63> { using type = ::bedrock::protocol::v649::PlayerListPacket; };

template <int V> requires (V >= 800 && V < 2168)
struct packet_of<V, 63> { using type = ::bedrock::protocol::v800::PlayerListPacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct packet_of<V, 63> { using type = ::bedrock::protocol::v2168::PlayerListPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 63> { using type = ::bedrock::protocol::PlayerListPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 64> { using type = ::bedrock::protocol::SimpleEventPacket; };

template <int V> requires (V >= 407 && V < 440)
struct packet_of<V, 65> { using type = ::bedrock::protocol::v407::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 440 && V < 465)
struct packet_of<V, 65> { using type = ::bedrock::protocol::v440::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 465 && V < 471)
struct packet_of<V, 65> { using type = ::bedrock::protocol::v465::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 471 && V < 527)
struct packet_of<V, 65> { using type = ::bedrock::protocol::v471::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 527 && V < 649)
struct packet_of<V, 65> { using type = ::bedrock::protocol::v527::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 649 && V < 671)
struct packet_of<V, 65> { using type = ::bedrock::protocol::v649::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 671 && V < 685)
struct packet_of<V, 65> { using type = ::bedrock::protocol::v671::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 685 && V < 898)
struct packet_of<V, 65> { using type = ::bedrock::protocol::v685::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 898 && V <= 2259)
struct packet_of<V, 65> { using type = ::bedrock::protocol::LegacyTelemetryEventPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 66> { using type = ::bedrock::protocol::SpawnExperienceOrbPacket; };

template <int V> requires (V >= 407 && V < 544)
struct packet_of<V, 67> { using type = ::bedrock::protocol::v407::ClientboundMapItemDataPacket; };

template <int V> requires (V >= 544 && V < 944)
struct packet_of<V, 67> { using type = ::bedrock::protocol::v544::ClientboundMapItemDataPacket; };

template <int V> requires (V >= 944 && V < 2168)
struct packet_of<V, 67> { using type = ::bedrock::protocol::v944::ClientboundMapItemDataPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 67> { using type = ::bedrock::protocol::ClientboundMapItemDataPacket; };

template <int V> requires (V >= 407 && V < 544)
struct packet_of<V, 68> { using type = ::bedrock::protocol::v407::MapInfoRequestPacket; };

template <int V> requires (V >= 544 && V <= 2259)
struct packet_of<V, 68> { using type = ::bedrock::protocol::MapInfoRequestPacket; };

template <int V> requires (V >= 407 && V < 582)
struct packet_of<V, 69> { using type = ::bedrock::protocol::v407::RequestChunkRadiusPacket; };

template <int V> requires (V >= 582 && V <= 2259)
struct packet_of<V, 69> { using type = ::bedrock::protocol::RequestChunkRadiusPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 70> { using type = ::bedrock::protocol::ChunkRadiusUpdatedPacket; };

template <int V> requires (V >= 407 && V < 662)
struct packet_of<V, 71> { using type = ::bedrock::protocol::v407::ItemFrameDropItemPacket; };

template <int V> requires (V >= 407 && V < 440)
struct packet_of<V, 72> { using type = ::bedrock::protocol::v407::GameRulesChangedPacket; };

template <int V> requires (V >= 440 && V <= 2259)
struct packet_of<V, 72> { using type = ::bedrock::protocol::GameRulesChangedPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 73> { using type = ::bedrock::protocol::CameraPacket; };

template <int V> requires (V >= 407 && V < 776)
struct packet_of<V, 74> { using type = ::bedrock::protocol::v407::BossEventPacket; };

template <int V> requires (V >= 776 && V < 1001)
struct packet_of<V, 74> { using type = ::bedrock::protocol::v776::BossEventPacket; };

template <int V> requires (V >= 1001 && V < 2193)
struct packet_of<V, 74> { using type = ::bedrock::protocol::v1001::BossEventPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct packet_of<V, 74> { using type = ::bedrock::protocol::BossEventPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 75> { using type = ::bedrock::protocol::ShowCreditsPacket; };

template <int V> requires (V >= 407 && V < 448)
struct packet_of<V, 76> { using type = ::bedrock::protocol::v407::AvailableCommandsPacket; };

template <int V> requires (V >= 448 && V < 594)
struct packet_of<V, 76> { using type = ::bedrock::protocol::v448::AvailableCommandsPacket; };

template <int V> requires (V >= 594 && V <= 2259)
struct packet_of<V, 76> { using type = ::bedrock::protocol::AvailableCommandsPacket; };

template <int V> requires (V >= 407 && V < 567)
struct packet_of<V, 77> { using type = ::bedrock::protocol::v407::CommandRequestPacket; };

template <int V> requires (V >= 567 && V <= 2259)
struct packet_of<V, 77> { using type = ::bedrock::protocol::CommandRequestPacket; };

template <int V> requires (V >= 407 && V < 776)
struct packet_of<V, 78> { using type = ::bedrock::protocol::v407::CommandBlockUpdatePacket; };

template <int V> requires (V >= 776 && V < 944)
struct packet_of<V, 78> { using type = ::bedrock::protocol::v776::CommandBlockUpdatePacket; };

template <int V> requires (V >= 944 && V < 2168)
struct packet_of<V, 78> { using type = ::bedrock::protocol::v944::CommandBlockUpdatePacket; };

template <int V> requires (V >= 2168 && V < 2259)
struct packet_of<V, 78> { using type = ::bedrock::protocol::v2168::CommandBlockUpdatePacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 78> { using type = ::bedrock::protocol::CommandBlockUpdatePacket; };

template <int V> requires (V >= 407 && V < 898)
struct packet_of<V, 79> { using type = ::bedrock::protocol::v407::CommandOutputPacket; };

template <int V> requires (V >= 898 && V < 2259)
struct packet_of<V, 79> { using type = ::bedrock::protocol::v898::CommandOutputPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 79> { using type = ::bedrock::protocol::CommandOutputPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 80> { using type = ::bedrock::protocol::UpdateTradePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 81> { using type = ::bedrock::protocol::UpdateEquipPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 82> { using type = ::bedrock::protocol::ResourcePackDataInfoPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 83> { using type = ::bedrock::protocol::ResourcePackChunkDataPacket; };

template <int V> requires (V >= 407 && V < 2168)
struct packet_of<V, 84> { using type = ::bedrock::protocol::v407::ResourcePackChunkRequestPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 84> { using type = ::bedrock::protocol::ResourcePackChunkRequestPacket; };

template <int V> requires (V >= 407 && V < 729)
struct packet_of<V, 85> { using type = ::bedrock::protocol::v407::TransferPacket; };

template <int V> requires (V >= 729 && V < 2168)
struct packet_of<V, 85> { using type = ::bedrock::protocol::v729::TransferPacket; };

template <int V> requires (V >= 2168 && V < 2259)
struct packet_of<V, 85> { using type = ::bedrock::protocol::v2168::TransferPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 85> { using type = ::bedrock::protocol::TransferPacket; };

template <int V> requires (V >= 407 && V < 944)
struct packet_of<V, 86> { using type = ::bedrock::protocol::v407::PlaySoundPacket; };

template <int V> requires (V >= 944 && V < 975)
struct packet_of<V, 86> { using type = ::bedrock::protocol::v944::PlaySoundPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct packet_of<V, 86> { using type = ::bedrock::protocol::v975::PlaySoundPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct packet_of<V, 86> { using type = ::bedrock::protocol::v2168::PlaySoundPacket; };

template <int V> requires (V >= 2193 && V < 2259)
struct packet_of<V, 86> { using type = ::bedrock::protocol::v2193::PlaySoundPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 86> { using type = ::bedrock::protocol::PlaySoundPacket; };

template <int V> requires (V >= 407 && V < 712)
struct packet_of<V, 87> { using type = ::bedrock::protocol::v407::StopSoundPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct packet_of<V, 87> { using type = ::bedrock::protocol::StopSoundPacket; };

template <int V> requires (V >= 407 && V < 448)
struct packet_of<V, 88> { using type = ::bedrock::protocol::v407::SetTitlePacket; };

template <int V> requires (V >= 448 && V < 712)
struct packet_of<V, 88> { using type = ::bedrock::protocol::v448::SetTitlePacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct packet_of<V, 88> { using type = ::bedrock::protocol::SetTitlePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 89> { using type = ::bedrock::protocol::AddBehaviorTreePacket; };

template <int V> requires (V >= 407 && V < 440)
struct packet_of<V, 90> { using type = ::bedrock::protocol::v407::StructureBlockUpdatePacket; };

template <int V> requires (V >= 440 && V < 503)
struct packet_of<V, 90> { using type = ::bedrock::protocol::v440::StructureBlockUpdatePacket; };

template <int V> requires (V >= 503 && V < 554)
struct packet_of<V, 90> { using type = ::bedrock::protocol::v503::StructureBlockUpdatePacket; };

template <int V> requires (V >= 554 && V < 776)
struct packet_of<V, 90> { using type = ::bedrock::protocol::v554::StructureBlockUpdatePacket; };

template <int V> requires (V >= 776 && V < 944)
struct packet_of<V, 90> { using type = ::bedrock::protocol::v776::StructureBlockUpdatePacket; };

template <int V> requires (V >= 944 && V < 2168)
struct packet_of<V, 90> { using type = ::bedrock::protocol::v944::StructureBlockUpdatePacket; };

template <int V> requires (V >= 2168 && V < 2259)
struct packet_of<V, 90> { using type = ::bedrock::protocol::v2168::StructureBlockUpdatePacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 90> { using type = ::bedrock::protocol::StructureBlockUpdatePacket; };

template <int V> requires (V >= 407 && V < 630)
struct packet_of<V, 91> { using type = ::bedrock::protocol::v407::ShowStoreOfferPacket; };

template <int V> requires (V >= 630 && V < 859)
struct packet_of<V, 91> { using type = ::bedrock::protocol::v630::ShowStoreOfferPacket; };

template <int V> requires (V >= 859 && V <= 2259)
struct packet_of<V, 91> { using type = ::bedrock::protocol::ShowStoreOfferPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 92> { using type = ::bedrock::protocol::PurchaseReceiptPacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 93> { using type = ::bedrock::protocol::v407::PlayerSkinPacket; };

template <int V> requires (V >= 419 && V < 428)
struct packet_of<V, 93> { using type = ::bedrock::protocol::v419::PlayerSkinPacket; };

template <int V> requires (V >= 428 && V < 465)
struct packet_of<V, 93> { using type = ::bedrock::protocol::v428::PlayerSkinPacket; };

template <int V> requires (V >= 465 && V < 568)
struct packet_of<V, 93> { using type = ::bedrock::protocol::v465::PlayerSkinPacket; };

template <int V> requires (V >= 568 && V < 2168)
struct packet_of<V, 93> { using type = ::bedrock::protocol::v568::PlayerSkinPacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct packet_of<V, 93> { using type = ::bedrock::protocol::v2168::PlayerSkinPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 93> { using type = ::bedrock::protocol::PlayerSkinPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 94> { using type = ::bedrock::protocol::SubClientLoginPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 95> { using type = ::bedrock::protocol::AutomationClientConnectPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 96> { using type = ::bedrock::protocol::SetLastHurtByPacket; };

template <int V> requires (V >= 407 && V < 924)
struct packet_of<V, 97> { using type = ::bedrock::protocol::v407::BookEditPacket; };

template <int V> requires (V >= 924 && V <= 2259)
struct packet_of<V, 97> { using type = ::bedrock::protocol::BookEditPacket; };

template <int V> requires (V >= 407 && V < 448)
struct packet_of<V, 98> { using type = ::bedrock::protocol::v407::NpcRequestPacket; };

template <int V> requires (V >= 448 && V <= 2259)
struct packet_of<V, 98> { using type = ::bedrock::protocol::NpcRequestPacket; };

template <int V> requires (V >= 407 && V < 465)
struct packet_of<V, 99> { using type = ::bedrock::protocol::v407::PhotoTransferPacket; };

template <int V> requires (V >= 465 && V <= 2259)
struct packet_of<V, 99> { using type = ::bedrock::protocol::PhotoTransferPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 100> { using type = ::bedrock::protocol::ModalFormRequestPacket; };

template <int V> requires (V >= 407 && V < 544)
struct packet_of<V, 101> { using type = ::bedrock::protocol::v407::ModalFormResponsePacket; };

template <int V> requires (V >= 544 && V <= 2259)
struct packet_of<V, 101> { using type = ::bedrock::protocol::ModalFormResponsePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 102> { using type = ::bedrock::protocol::ServerSettingsRequestPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 103> { using type = ::bedrock::protocol::ServerSettingsResponsePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 104> { using type = ::bedrock::protocol::ShowProfilePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 105> { using type = ::bedrock::protocol::SetDefaultGameTypePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 106> { using type = ::bedrock::protocol::RemoveObjectivePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 107> { using type = ::bedrock::protocol::SetDisplayObjectivePacket; };

template <int V> requires (V >= 407 && V < 2168)
struct packet_of<V, 108> { using type = ::bedrock::protocol::v407::SetScorePacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 108> { using type = ::bedrock::protocol::SetScorePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 109> { using type = ::bedrock::protocol::LabTablePacket; };

template <int V> requires (V >= 407 && V < 944)
struct packet_of<V, 110> { using type = ::bedrock::protocol::v407::UpdateBlockSyncedPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 110> { using type = ::bedrock::protocol::UpdateBlockSyncedPacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 111> { using type = ::bedrock::protocol::v407::MoveActorDeltaPacket; };

template <int V> requires (V >= 419 && V < 2168)
struct packet_of<V, 111> { using type = ::bedrock::protocol::v419::MoveActorDeltaPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct packet_of<V, 111> { using type = ::bedrock::protocol::v2168::MoveActorDeltaPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct packet_of<V, 111> { using type = ::bedrock::protocol::MoveActorDeltaPacket; };

template <int V> requires (V >= 407 && V < 2168)
struct packet_of<V, 112> { using type = ::bedrock::protocol::v407::SetScoreboardIdentityPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 112> { using type = ::bedrock::protocol::SetScoreboardIdentityPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 113> { using type = ::bedrock::protocol::SetLocalPlayerAsInitializedPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 114> { using type = ::bedrock::protocol::UpdateSoftEnumPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 115> { using type = ::bedrock::protocol::NetworkStackLatencyPacket; };

template <int V> requires (V >= 407 && V < 594)
struct packet_of<V, 117> { using type = ::bedrock::protocol::v407::ScriptCustomEventPacket; };

template <int V> requires (V >= 407 && V < 503)
struct packet_of<V, 118> { using type = ::bedrock::protocol::v407::SpawnParticleEffectPacket; };

template <int V> requires (V >= 503 && V <= 2259)
struct packet_of<V, 118> { using type = ::bedrock::protocol::SpawnParticleEffectPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 119> { using type = ::bedrock::protocol::AvailableActorIdentifiersPacket; };

template <int V> requires (V >= 407 && V < 786)
struct packet_of<V, 120> { using type = ::bedrock::protocol::v407::LevelSoundEventPacketV2; };

template <int V> requires (V >= 407 && V < 544)
struct packet_of<V, 121> { using type = ::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket; };

template <int V> requires (V >= 544 && V <= 2259)
struct packet_of<V, 121> { using type = ::bedrock::protocol::NetworkChunkPublisherUpdatePacket; };

template <int V> requires (V >= 407 && V < 800)
struct packet_of<V, 122> { using type = ::bedrock::protocol::v407::BiomeDefinitionListPacket; };

template <int V> requires (V >= 800 && V < 827)
struct packet_of<V, 122> { using type = ::bedrock::protocol::v800::BiomeDefinitionListPacket; };

template <int V> requires (V >= 827 && V < 844)
struct packet_of<V, 122> { using type = ::bedrock::protocol::v827::BiomeDefinitionListPacket; };

template <int V> requires (V >= 844 && V < 859)
struct packet_of<V, 122> { using type = ::bedrock::protocol::v844::BiomeDefinitionListPacket; };

template <int V> requires (V >= 859 && V < 924)
struct packet_of<V, 122> { using type = ::bedrock::protocol::v859::BiomeDefinitionListPacket; };

template <int V> requires (V >= 924 && V < 975)
struct packet_of<V, 122> { using type = ::bedrock::protocol::v924::BiomeDefinitionListPacket; };

template <int V> requires (V >= 975 && V < 1001)
struct packet_of<V, 122> { using type = ::bedrock::protocol::v975::BiomeDefinitionListPacket; };

template <int V> requires (V >= 1001 && V <= 2259)
struct packet_of<V, 122> { using type = ::bedrock::protocol::BiomeDefinitionListPacket; };

template <int V> requires (V >= 407 && V < 786)
struct packet_of<V, 123> { using type = ::bedrock::protocol::v407::LevelSoundEventPacket; };

template <int V> requires (V >= 786 && V < 975)
struct packet_of<V, 123> { using type = ::bedrock::protocol::v786::LevelSoundEventPacket; };

template <int V> requires (V >= 975 && V < 1001)
struct packet_of<V, 123> { using type = ::bedrock::protocol::v975::LevelSoundEventPacket; };

template <int V> requires (V >= 1001 && V <= 2259)
struct packet_of<V, 123> { using type = ::bedrock::protocol::LevelSoundEventPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 124> { using type = ::bedrock::protocol::LevelEventGenericPacket; };

template <int V> requires (V >= 407 && V < 662)
struct packet_of<V, 125> { using type = ::bedrock::protocol::v407::LecternUpdatePacket; };

template <int V> requires (V >= 662 && V < 944)
struct packet_of<V, 125> { using type = ::bedrock::protocol::v662::LecternUpdatePacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 125> { using type = ::bedrock::protocol::LecternUpdatePacket; };

template <int V> requires (V >= 407 && V < 649)
struct packet_of<V, 127> { using type = ::bedrock::protocol::v407::AddEntityPacket; };

template <int V> requires (V >= 407 && V < 649)
struct packet_of<V, 128> { using type = ::bedrock::protocol::v407::RemoveEntityPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 129> { using type = ::bedrock::protocol::ClientCacheStatusPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 130> { using type = ::bedrock::protocol::OnScreenTextureAnimationPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 131> { using type = ::bedrock::protocol::MapCreateLockedCopyPacket; };

template <int V> requires (V >= 407 && V < 440)
struct packet_of<V, 132> { using type = ::bedrock::protocol::v407::StructureTemplateDataRequestPacket; };

template <int V> requires (V >= 440 && V < 503)
struct packet_of<V, 132> { using type = ::bedrock::protocol::v440::StructureTemplateDataRequestPacket; };

template <int V> requires (V >= 503 && V < 944)
struct packet_of<V, 132> { using type = ::bedrock::protocol::v503::StructureTemplateDataRequestPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 132> { using type = ::bedrock::protocol::StructureTemplateDataRequestPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 133> { using type = ::bedrock::protocol::StructureTemplateDataResponsePacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 134> { using type = ::bedrock::protocol::v407::UpdateBlockPropertiesPacket; };

template <int V> requires (V >= 407 && V < 1001)
struct packet_of<V, 135> { using type = ::bedrock::protocol::v407::ClientCacheBlobStatusPacket; };

template <int V> requires (V >= 1001 && V <= 2259)
struct packet_of<V, 135> { using type = ::bedrock::protocol::ClientCacheBlobStatusPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 136> { using type = ::bedrock::protocol::ClientCacheMissResponsePacket; };

template <int V> requires (V >= 407 && V < 465)
struct packet_of<V, 137> { using type = ::bedrock::protocol::v407::EducationSettingsPacket; };

template <int V> requires (V >= 465 && V < 649)
struct packet_of<V, 137> { using type = ::bedrock::protocol::v465::EducationSettingsPacket; };

template <int V> requires (V >= 649 && V <= 2259)
struct packet_of<V, 137> { using type = ::bedrock::protocol::EducationSettingsPacket; };

template <int V> requires (V >= 407 && V < 589)
struct packet_of<V, 138> { using type = ::bedrock::protocol::v407::EmotePacket; };

template <int V> requires (V >= 589 && V < 729)
struct packet_of<V, 138> { using type = ::bedrock::protocol::v589::EmotePacket; };

template <int V> requires (V >= 729 && V <= 2259)
struct packet_of<V, 138> { using type = ::bedrock::protocol::EmotePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 139> { using type = ::bedrock::protocol::MultiplayerSettingsPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 140> { using type = ::bedrock::protocol::SettingsCommandPacket; };

template <int V> requires (V >= 407 && V < 944)
struct packet_of<V, 141> { using type = ::bedrock::protocol::v407::AnvilDamagePacket; };

template <int V> requires (V >= 944 && V < 2168)
struct packet_of<V, 141> { using type = ::bedrock::protocol::v944::AnvilDamagePacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 141> { using type = ::bedrock::protocol::AnvilDamagePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 142> { using type = ::bedrock::protocol::CompletedUsingItemPacket; };

template <int V> requires (V >= 407 && V < 554)
struct packet_of<V, 143> { using type = ::bedrock::protocol::v407::NetworkSettingsPacket; };

template <int V> requires (V >= 554 && V < 2259)
struct packet_of<V, 143> { using type = ::bedrock::protocol::v554::NetworkSettingsPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 143> { using type = ::bedrock::protocol::NetworkSettingsPacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v407::PlayerAuthInputPacket; };

template <int V> requires (V >= 419 && V < 428)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v419::PlayerAuthInputPacket; };

template <int V> requires (V >= 428 && V < 431)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v428::PlayerAuthInputPacket; };

template <int V> requires (V >= 431 && V < 448)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v431::PlayerAuthInputPacket; };

template <int V> requires (V >= 448 && V < 471)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v448::PlayerAuthInputPacket; };

template <int V> requires (V >= 471 && V < 486)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v471::PlayerAuthInputPacket; };

template <int V> requires (V >= 486 && V < 527)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v486::PlayerAuthInputPacket; };

template <int V> requires (V >= 527 && V < 554)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v527::PlayerAuthInputPacket; };

template <int V> requires (V >= 554 && V < 557)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v554::PlayerAuthInputPacket; };

template <int V> requires (V >= 557 && V < 567)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v557::PlayerAuthInputPacket; };

template <int V> requires (V >= 567 && V < 575)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v567::PlayerAuthInputPacket; };

template <int V> requires (V >= 575 && V < 589)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v575::PlayerAuthInputPacket; };

template <int V> requires (V >= 589 && V < 594)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v589::PlayerAuthInputPacket; };

template <int V> requires (V >= 594 && V < 618)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v594::PlayerAuthInputPacket; };

template <int V> requires (V >= 618 && V < 622)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v618::PlayerAuthInputPacket; };

template <int V> requires (V >= 622 && V < 649)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v622::PlayerAuthInputPacket; };

template <int V> requires (V >= 649 && V < 662)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v649::PlayerAuthInputPacket; };

template <int V> requires (V >= 662 && V < 685)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v662::PlayerAuthInputPacket; };

template <int V> requires (V >= 685 && V < 712)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v685::PlayerAuthInputPacket; };

template <int V> requires (V >= 712 && V < 729)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v712::PlayerAuthInputPacket; };

template <int V> requires (V >= 729 && V < 748)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v729::PlayerAuthInputPacket; };

template <int V> requires (V >= 748 && V < 766)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v748::PlayerAuthInputPacket; };

template <int V> requires (V >= 766 && V < 944)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v766::PlayerAuthInputPacket; };

template <int V> requires (V >= 944 && V < 2168)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v944::PlayerAuthInputPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v2168::PlayerAuthInputPacket; };

template <int V> requires (V >= 2193 && V < 2225)
struct packet_of<V, 144> { using type = ::bedrock::protocol::v2193::PlayerAuthInputPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 144> { using type = ::bedrock::protocol::PlayerAuthInputPacket; };

template <int V> requires (V >= 407 && V < 431)
struct packet_of<V, 145> { using type = ::bedrock::protocol::v407::CreativeContentPacket; };

template <int V> requires (V >= 431 && V < 776)
struct packet_of<V, 145> { using type = ::bedrock::protocol::v431::CreativeContentPacket; };

template <int V> requires (V >= 776 && V < 2168)
struct packet_of<V, 145> { using type = ::bedrock::protocol::v776::CreativeContentPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 145> { using type = ::bedrock::protocol::CreativeContentPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 146> { using type = ::bedrock::protocol::PlayerEnchantOptionsPacket; };

template <int V> requires (V >= 407 && V < 422)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v407::ItemStackRequestPacket; };

template <int V> requires (V >= 422 && V < 428)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v422::ItemStackRequestPacket; };

template <int V> requires (V >= 428 && V < 431)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v428::ItemStackRequestPacket; };

template <int V> requires (V >= 431 && V < 448)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v431::ItemStackRequestPacket; };

template <int V> requires (V >= 448 && V < 471)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v448::ItemStackRequestPacket; };

template <int V> requires (V >= 471 && V < 486)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v471::ItemStackRequestPacket; };

template <int V> requires (V >= 486 && V < 554)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v486::ItemStackRequestPacket; };

template <int V> requires (V >= 554 && V < 557)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v554::ItemStackRequestPacket; };

template <int V> requires (V >= 557 && V < 589)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v557::ItemStackRequestPacket; };

template <int V> requires (V >= 589 && V < 712)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v589::ItemStackRequestPacket; };

template <int V> requires (V >= 712 && V < 729)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v712::ItemStackRequestPacket; };

template <int V> requires (V >= 729 && V < 2168)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v729::ItemStackRequestPacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct packet_of<V, 147> { using type = ::bedrock::protocol::v2168::ItemStackRequestPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 147> { using type = ::bedrock::protocol::ItemStackRequestPacket; };

template <int V> requires (V >= 407 && V < 419)
struct packet_of<V, 148> { using type = ::bedrock::protocol::v407::ItemStackResponsePacket; };

template <int V> requires (V >= 419 && V < 422)
struct packet_of<V, 148> { using type = ::bedrock::protocol::v419::ItemStackResponsePacket; };

template <int V> requires (V >= 422 && V < 428)
struct packet_of<V, 148> { using type = ::bedrock::protocol::v422::ItemStackResponsePacket; };

template <int V> requires (V >= 428 && V < 712)
struct packet_of<V, 148> { using type = ::bedrock::protocol::v428::ItemStackResponsePacket; };

template <int V> requires (V >= 712 && V < 729)
struct packet_of<V, 148> { using type = ::bedrock::protocol::v712::ItemStackResponsePacket; };

template <int V> requires (V >= 729 && V < 766)
struct packet_of<V, 148> { using type = ::bedrock::protocol::v729::ItemStackResponsePacket; };

template <int V> requires (V >= 766 && V < 2168)
struct packet_of<V, 148> { using type = ::bedrock::protocol::v766::ItemStackResponsePacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 148> { using type = ::bedrock::protocol::ItemStackResponsePacket; };

template <int V> requires (V >= 407 && V < 712)
struct packet_of<V, 149> { using type = ::bedrock::protocol::v407::PlayerArmorDamagePacket; };

template <int V> requires (V >= 712 && V < 844)
struct packet_of<V, 149> { using type = ::bedrock::protocol::v712::PlayerArmorDamagePacket; };

template <int V> requires (V >= 844 && V <= 2259)
struct packet_of<V, 149> { using type = ::bedrock::protocol::PlayerArmorDamagePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 150> { using type = ::bedrock::protocol::CodeBuilderPacket; };

template <int V> requires (V >= 407 && V < 671)
struct packet_of<V, 151> { using type = ::bedrock::protocol::v407::UpdatePlayerGameTypePacket; };

template <int V> requires (V >= 671 && V <= 2259)
struct packet_of<V, 151> { using type = ::bedrock::protocol::UpdatePlayerGameTypePacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 152> { using type = ::bedrock::protocol::EmoteListPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 153> { using type = ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 154> { using type = ::bedrock::protocol::PositionTrackingDBClientRequestPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 155> { using type = ::bedrock::protocol::DebugInfoPacket; };

template <int V> requires (V >= 407 && V <= 2259)
struct packet_of<V, 156> { using type = ::bedrock::protocol::PacketViolationWarningPacket; };

template <int V> requires (V >= 419 && V <= 2259)
struct packet_of<V, 157> { using type = ::bedrock::protocol::MotionPredictionHintsPacket; };

template <int V> requires (V >= 419 && V < 465)
struct packet_of<V, 158> { using type = ::bedrock::protocol::v419::AnimateEntityPacket; };

template <int V> requires (V >= 465 && V <= 2259)
struct packet_of<V, 158> { using type = ::bedrock::protocol::AnimateEntityPacket; };

template <int V> requires (V >= 419 && V < 428)
struct packet_of<V, 159> { using type = ::bedrock::protocol::v419::CameraShakePacket; };

template <int V> requires (V >= 428 && V <= 2259)
struct packet_of<V, 159> { using type = ::bedrock::protocol::CameraShakePacket; };

template <int V> requires (V >= 419 && V <= 2259)
struct packet_of<V, 160> { using type = ::bedrock::protocol::PlayerFogPacket; };

template <int V> requires (V >= 419 && V < 649)
struct packet_of<V, 161> { using type = ::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket; };

template <int V> requires (V >= 649 && V < 671)
struct packet_of<V, 161> { using type = ::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket; };

template <int V> requires (V >= 671 && V < 712)
struct packet_of<V, 161> { using type = ::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct packet_of<V, 161> { using type = ::bedrock::protocol::CorrectPlayerMovePredictionPacket; };

template <int V> requires (V >= 419 && V < 776)
struct packet_of<V, 162> { using type = ::bedrock::protocol::v419::ItemComponentPacket; };

template <int V> requires (V >= 776 && V <= 2259)
struct packet_of<V, 162> { using type = ::bedrock::protocol::ItemRegistryPacket; };

template <int V> requires (V >= 422 && V < 671)
struct packet_of<V, 163> { using type = ::bedrock::protocol::v422::FilterTextPacket; };

template <int V> requires (V >= 428 && V < 898)
struct packet_of<V, 164> { using type = ::bedrock::protocol::v428::ClientboundDebugRendererPacket; };

template <int V> requires (V >= 898 && V <= 2259)
struct packet_of<V, 164> { using type = ::bedrock::protocol::ClientboundDebugRendererPacket; };

template <int V> requires (V >= 440 && V <= 2259)
struct packet_of<V, 165> { using type = ::bedrock::protocol::SyncActorPropertyPacket; };

template <int V> requires (V >= 440 && V < 465)
struct packet_of<V, 166> { using type = ::bedrock::protocol::v440::AddVolumeEntityPacket; };

template <int V> requires (V >= 465 && V < 486)
struct packet_of<V, 166> { using type = ::bedrock::protocol::v465::AddVolumeEntityPacket; };

template <int V> requires (V >= 486 && V < 503)
struct packet_of<V, 166> { using type = ::bedrock::protocol::v486::AddVolumeEntityPacket; };

template <int V> requires (V >= 503 && V < 944)
struct packet_of<V, 166> { using type = ::bedrock::protocol::v503::AddVolumeEntityPacket; };

template <int V> requires (V >= 944 && V < 2259)
struct packet_of<V, 166> { using type = ::bedrock::protocol::v944::AddVolumeEntityPacket; };

template <int V> requires (V >= 440 && V < 503)
struct packet_of<V, 167> { using type = ::bedrock::protocol::v440::RemoveVolumeEntityPacket; };

template <int V> requires (V >= 503 && V < 2259)
struct packet_of<V, 167> { using type = ::bedrock::protocol::v503::RemoveVolumeEntityPacket; };

template <int V> requires (V >= 448 && V <= 2259)
struct packet_of<V, 168> { using type = ::bedrock::protocol::SimulationTypePacket; };

template <int V> requires (V >= 448 && V <= 2259)
struct packet_of<V, 169> { using type = ::bedrock::protocol::NpcDialoguePacket; };

template <int V> requires (V >= 465 && V <= 2259)
struct packet_of<V, 170> { using type = ::bedrock::protocol::EduUriResourcePacket; };

template <int V> requires (V >= 465 && V <= 2259)
struct packet_of<V, 171> { using type = ::bedrock::protocol::CreatePhotoPacket; };

template <int V> requires (V >= 465 && V < 944)
struct packet_of<V, 172> { using type = ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 172> { using type = ::bedrock::protocol::UpdateSubChunkBlocksPacket; };

template <int V> requires (V >= 471 && V < 475)
struct packet_of<V, 174> { using type = ::bedrock::protocol::v471::SubChunkPacket; };

template <int V> requires (V >= 475 && V < 486)
struct packet_of<V, 174> { using type = ::bedrock::protocol::v475::SubChunkPacket; };

template <int V> requires (V >= 486 && V < 818)
struct packet_of<V, 174> { using type = ::bedrock::protocol::v486::SubChunkPacket; };

template <int V> requires (V >= 818 && V < 2168)
struct packet_of<V, 174> { using type = ::bedrock::protocol::v818::SubChunkPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct packet_of<V, 174> { using type = ::bedrock::protocol::v2168::SubChunkPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct packet_of<V, 174> { using type = ::bedrock::protocol::SubChunkPacket; };

template <int V> requires (V >= 471 && V < 486)
struct packet_of<V, 175> { using type = ::bedrock::protocol::v471::SubChunkRequestPacket; };

template <int V> requires (V >= 486 && V <= 2259)
struct packet_of<V, 175> { using type = ::bedrock::protocol::SubChunkRequestPacket; };

template <int V> requires (V >= 486 && V <= 2259)
struct packet_of<V, 176> { using type = ::bedrock::protocol::PlayerStartItemCooldownPacket; };

template <int V> requires (V >= 486 && V <= 2259)
struct packet_of<V, 177> { using type = ::bedrock::protocol::ScriptMessagePacket; };

template <int V> requires (V >= 486 && V < 685)
struct packet_of<V, 178> { using type = ::bedrock::protocol::v486::CodeBuilderSourcePacket; };

template <int V> requires (V >= 685 && V <= 2259)
struct packet_of<V, 178> { using type = ::bedrock::protocol::CodeBuilderSourcePacket; };

template <int V> requires (V >= 503 && V <= 2259)
struct packet_of<V, 179> { using type = ::bedrock::protocol::TickingAreasLoadStatusPacket; };

template <int V> requires (V >= 503 && V < 975)
struct packet_of<V, 180> { using type = ::bedrock::protocol::v503::DimensionDataPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct packet_of<V, 180> { using type = ::bedrock::protocol::v975::DimensionDataPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct packet_of<V, 180> { using type = ::bedrock::protocol::v2168::DimensionDataPacket; };

template <int V> requires (V >= 2193 && V < 2225)
struct packet_of<V, 180> { using type = ::bedrock::protocol::v2193::DimensionDataPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 180> { using type = ::bedrock::protocol::DimensionDataPacket; };

template <int V> requires (V >= 503 && V <= 2259)
struct packet_of<V, 181> { using type = ::bedrock::protocol::AgentActionEventPacket; };

template <int V> requires (V >= 503 && V <= 2259)
struct packet_of<V, 182> { using type = ::bedrock::protocol::ChangeMobPropertyPacket; };

template <int V> requires (V >= 527 && V <= 2259)
struct packet_of<V, 183> { using type = ::bedrock::protocol::LessonProgressPacket; };

template <int V> requires (V >= 527 && V <= 2259)
struct packet_of<V, 184> { using type = ::bedrock::protocol::RequestAbilityPacket; };

template <int V> requires (V >= 527 && V <= 2259)
struct packet_of<V, 185> { using type = ::bedrock::protocol::RequestPermissionsPacket; };

template <int V> requires (V >= 527 && V <= 2259)
struct packet_of<V, 186> { using type = ::bedrock::protocol::ToastRequestPacket; };

template <int V> requires (V >= 534 && V < 554)
struct packet_of<V, 187> { using type = ::bedrock::protocol::v534::UpdateAbilitiesPacket; };

template <int V> requires (V >= 554 && V < 776)
struct packet_of<V, 187> { using type = ::bedrock::protocol::v554::UpdateAbilitiesPacket; };

template <int V> requires (V >= 776 && V <= 2259)
struct packet_of<V, 187> { using type = ::bedrock::protocol::UpdateAbilitiesPacket; };

template <int V> requires (V >= 534 && V <= 2259)
struct packet_of<V, 188> { using type = ::bedrock::protocol::UpdateAdventureSettingsPacket; };

template <int V> requires (V >= 534 && V <= 2259)
struct packet_of<V, 189> { using type = ::bedrock::protocol::DeathInfoPacket; };

template <int V> requires (V >= 534 && V < 712)
struct packet_of<V, 190> { using type = ::bedrock::protocol::v534::EditorNetworkPacket; };

template <int V> requires (V >= 712 && V < 944)
struct packet_of<V, 190> { using type = ::bedrock::protocol::v712::EditorNetworkPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 190> { using type = ::bedrock::protocol::EditorNetworkPacket; };

template <int V> requires (V >= 544 && V <= 2259)
struct packet_of<V, 191> { using type = ::bedrock::protocol::FeatureRegistryPacket; };

template <int V> requires (V >= 554 && V <= 2259)
struct packet_of<V, 192> { using type = ::bedrock::protocol::ServerStatsPacket; };

template <int V> requires (V >= 554 && V <= 2259)
struct packet_of<V, 193> { using type = ::bedrock::protocol::RequestNetworkSettingsPacket; };

template <int V> requires (V >= 554 && V <= 2259)
struct packet_of<V, 194> { using type = ::bedrock::protocol::GameTestRequestPacket; };

template <int V> requires (V >= 554 && V <= 2259)
struct packet_of<V, 195> { using type = ::bedrock::protocol::GameTestResultsPacket; };

template <int V> requires (V >= 560 && V < 944)
struct packet_of<V, 196> { using type = ::bedrock::protocol::v560::UpdateClientInputLocksPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 196> { using type = ::bedrock::protocol::UpdateClientInputLocksPacket; };

template <int V> requires (V >= 567 && V < 594)
struct packet_of<V, 197> { using type = ::bedrock::protocol::v567::ClientCheatAbilityPacket; };

template <int V> requires (V >= 575 && V < 618)
struct packet_of<V, 198> { using type = ::bedrock::protocol::v575::CameraPresetsPacket; };

template <int V> requires (V >= 618 && V < 712)
struct packet_of<V, 198> { using type = ::bedrock::protocol::v618::CameraPresetsPacket; };

template <int V> requires (V >= 712 && V < 729)
struct packet_of<V, 198> { using type = ::bedrock::protocol::v712::CameraPresetsPacket; };

template <int V> requires (V >= 729 && V < 748)
struct packet_of<V, 198> { using type = ::bedrock::protocol::v729::CameraPresetsPacket; };

template <int V> requires (V >= 748 && V < 766)
struct packet_of<V, 198> { using type = ::bedrock::protocol::v748::CameraPresetsPacket; };

template <int V> requires (V >= 766 && V < 776)
struct packet_of<V, 198> { using type = ::bedrock::protocol::v766::CameraPresetsPacket; };

template <int V> requires (V >= 776 && V < 800)
struct packet_of<V, 198> { using type = ::bedrock::protocol::v776::CameraPresetsPacket; };

template <int V> requires (V >= 800 && V < 818)
struct packet_of<V, 198> { using type = ::bedrock::protocol::v800::CameraPresetsPacket; };

template <int V> requires (V >= 818 && V < 2193)
struct packet_of<V, 198> { using type = ::bedrock::protocol::v818::CameraPresetsPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct packet_of<V, 198> { using type = ::bedrock::protocol::CameraPresetsPacket; };

template <int V> requires (V >= 575 && V < 589)
struct packet_of<V, 199> { using type = ::bedrock::protocol::v575::UnlockedRecipesPacket; };

template <int V> requires (V >= 589 && V <= 2259)
struct packet_of<V, 199> { using type = ::bedrock::protocol::UnlockedRecipesPacket; };

template <int V> requires (V >= 575 && V < 618)
struct packet_of<V, 300> { using type = ::bedrock::protocol::v575::CameraInstructionPacket; };

template <int V> requires (V >= 618 && V < 712)
struct packet_of<V, 300> { using type = ::bedrock::protocol::v618::CameraInstructionPacket; };

template <int V> requires (V >= 712 && V < 748)
struct packet_of<V, 300> { using type = ::bedrock::protocol::v712::CameraInstructionPacket; };

template <int V> requires (V >= 748 && V < 818)
struct packet_of<V, 300> { using type = ::bedrock::protocol::v748::CameraInstructionPacket; };

template <int V> requires (V >= 818 && V < 827)
struct packet_of<V, 300> { using type = ::bedrock::protocol::v818::CameraInstructionPacket; };

template <int V> requires (V >= 827 && V < 859)
struct packet_of<V, 300> { using type = ::bedrock::protocol::v827::CameraInstructionPacket; };

template <int V> requires (V >= 859 && V < 924)
struct packet_of<V, 300> { using type = ::bedrock::protocol::v859::CameraInstructionPacket; };

template <int V> requires (V >= 924 && V < 944)
struct packet_of<V, 300> { using type = ::bedrock::protocol::v924::CameraInstructionPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 300> { using type = ::bedrock::protocol::CameraInstructionPacket; };

template <int V> requires (V >= 582 && V < 800)
struct packet_of<V, 301> { using type = ::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket; };

template <int V> requires (V >= 582 && V <= 2259)
struct packet_of<V, 302> { using type = ::bedrock::protocol::TrimDataPacket; };

template <int V> requires (V >= 582 && V < 944)
struct packet_of<V, 303> { using type = ::bedrock::protocol::v582::OpenSignPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 303> { using type = ::bedrock::protocol::OpenSignPacket; };

template <int V> requires (V >= 594 && V <= 2259)
struct packet_of<V, 304> { using type = ::bedrock::protocol::AgentAnimationPacket; };

template <int V> requires (V >= 618 && V <= 2259)
struct packet_of<V, 305> { using type = ::bedrock::protocol::RefreshEntitlementsPacket; };

template <int V> requires (V >= 630 && V <= 2259)
struct packet_of<V, 306> { using type = ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket; };

template <int V> requires (V >= 630 && V <= 2259)
struct packet_of<V, 307> { using type = ::bedrock::protocol::SetPlayerInventoryOptionsPacket; };

template <int V> requires (V >= 649 && V <= 2259)
struct packet_of<V, 308> { using type = ::bedrock::protocol::SetHudPacket; };

template <int V> requires (V >= 685 && V <= 2259)
struct packet_of<V, 309> { using type = ::bedrock::protocol::AwardAchievementPacket; };

template <int V> requires (V >= 686 && V <= 2259)
struct packet_of<V, 310> { using type = ::bedrock::protocol::ClientboundCloseFormPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct packet_of<V, 312> { using type = ::bedrock::protocol::ServerboundLoadingScreenPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct packet_of<V, 313> { using type = ::bedrock::protocol::JigsawStructureDataPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct packet_of<V, 314> { using type = ::bedrock::protocol::CurrentStructureFeaturePacket; };

template <int V> requires (V >= 712 && V < 924)
struct packet_of<V, 315> { using type = ::bedrock::protocol::v712::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 924 && V < 975)
struct packet_of<V, 315> { using type = ::bedrock::protocol::v924::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 975 && V < 1001)
struct packet_of<V, 315> { using type = ::bedrock::protocol::v975::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct packet_of<V, 315> { using type = ::bedrock::protocol::v1001::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct packet_of<V, 315> { using type = ::bedrock::protocol::v2168::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct packet_of<V, 315> { using type = ::bedrock::protocol::ServerboundDiagnosticsPacket; };

template <int V> requires (V >= 729 && V < 766)
struct packet_of<V, 316> { using type = ::bedrock::protocol::v729::CameraAimAssistPacket; };

template <int V> requires (V >= 766 && V < 827)
struct packet_of<V, 316> { using type = ::bedrock::protocol::v766::CameraAimAssistPacket; };

template <int V> requires (V >= 827 && V <= 2259)
struct packet_of<V, 316> { using type = ::bedrock::protocol::CameraAimAssistPacket; };

template <int V> requires (V >= 729 && V <= 2259)
struct packet_of<V, 317> { using type = ::bedrock::protocol::ContainerRegistryCleanupPacket; };

template <int V> requires (V >= 748 && V <= 2259)
struct packet_of<V, 318> { using type = ::bedrock::protocol::MovementEffectPacket; };

template <int V> requires (V >= 748 && V < 818)
struct packet_of<V, 319> { using type = ::bedrock::protocol::v748::SetMovementAuthorityPacket; };

template <int V> requires (V >= 766 && V < 776)
struct packet_of<V, 320> { using type = ::bedrock::protocol::v766::CameraAimAssistPresetsPacket; };

template <int V> requires (V >= 776 && V < 898)
struct packet_of<V, 320> { using type = ::bedrock::protocol::v776::CameraAimAssistPresetsPacket; };

template <int V> requires (V >= 898 && V < 924)
struct packet_of<V, 320> { using type = ::bedrock::protocol::v898::CameraAimAssistPresetsPacket; };

template <int V> requires (V >= 924 && V <= 2259)
struct packet_of<V, 320> { using type = ::bedrock::protocol::CameraAimAssistPresetsPacket; };

template <int V> requires (V >= 776 && V <= 2259)
struct packet_of<V, 321> { using type = ::bedrock::protocol::ClientCameraAimAssistPacket; };

template <int V> requires (V >= 776 && V < 786)
struct packet_of<V, 322> { using type = ::bedrock::protocol::v776::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 786 && V < 800)
struct packet_of<V, 322> { using type = ::bedrock::protocol::v786::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 800 && V < 818)
struct packet_of<V, 322> { using type = ::bedrock::protocol::v800::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 818 && V < 844)
struct packet_of<V, 322> { using type = ::bedrock::protocol::v818::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 844 && V < 898)
struct packet_of<V, 322> { using type = ::bedrock::protocol::v844::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 898 && V < 975)
struct packet_of<V, 322> { using type = ::bedrock::protocol::v898::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct packet_of<V, 322> { using type = ::bedrock::protocol::v975::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 2168 && V < 2259)
struct packet_of<V, 322> { using type = ::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 322> { using type = ::bedrock::protocol::ClientMovementPredictionSyncPacket; };

template <int V> requires (V >= 786 && V < 975)
struct packet_of<V, 323> { using type = ::bedrock::protocol::v786::UpdateClientOptionsPacket; };

template <int V> requires (V >= 975 && V <= 2259)
struct packet_of<V, 323> { using type = ::bedrock::protocol::UpdateClientOptionsPacket; };

template <int V> requires (V >= 786 && V < 898)
struct packet_of<V, 324> { using type = ::bedrock::protocol::v786::PlayerVideoCapturePacket; };

template <int V> requires (V >= 898 && V <= 2259)
struct packet_of<V, 324> { using type = ::bedrock::protocol::PlayerVideoCapturePacket; };

template <int V> requires (V >= 786 && V < 2168)
struct packet_of<V, 325> { using type = ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 325> { using type = ::bedrock::protocol::PlayerUpdateEntityOverridesPacket; };

template <int V> requires (V >= 800 && V < 2168)
struct packet_of<V, 326> { using type = ::bedrock::protocol::v800::PlayerLocationPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 326> { using type = ::bedrock::protocol::PlayerLocationPacket; };

template <int V> requires (V >= 800 && V <= 2259)
struct packet_of<V, 327> { using type = ::bedrock::protocol::ClientboundControlSchemeSetPacket; };

template <int V> requires (V >= 818 && V < 859)
struct packet_of<V, 328> { using type = ::bedrock::protocol::v818::ServerScriptDebugDrawerPacket; };

template <int V> requires (V >= 859 && V < 898)
struct packet_of<V, 328> { using type = ::bedrock::protocol::v859::DebugDrawerPacket; };

template <int V> requires (V >= 898 && V < 924)
struct packet_of<V, 328> { using type = ::bedrock::protocol::v898::DebugDrawerPacket; };

template <int V> requires (V >= 924 && V < 975)
struct packet_of<V, 328> { using type = ::bedrock::protocol::v924::DebugDrawerPacket; };

template <int V> requires (V >= 975 && V < 1001)
struct packet_of<V, 328> { using type = ::bedrock::protocol::v975::PrimitiveShapesPacket; };

template <int V> requires (V >= 1001 && V < 2193)
struct packet_of<V, 328> { using type = ::bedrock::protocol::v1001::PrimitiveShapesPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct packet_of<V, 328> { using type = ::bedrock::protocol::PrimitiveShapesPacket; };

template <int V> requires (V >= 844 && V < 2193)
struct packet_of<V, 329> { using type = ::bedrock::protocol::v844::ServerboundPackSettingChangePacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct packet_of<V, 329> { using type = ::bedrock::protocol::ServerboundPackSettingChangePacket; };

template <int V> requires (V >= 859 && V < 898)
struct packet_of<V, 330> { using type = ::bedrock::protocol::v859::DataStoreSyncPacket; };

template <int V> requires (V >= 898 && V < 924)
struct packet_of<V, 330> { using type = ::bedrock::protocol::v898::ClientboundDataStorePacket; };

template <int V> requires (V >= 924 && V < 2259)
struct packet_of<V, 330> { using type = ::bedrock::protocol::v924::ClientboundDataStorePacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 330> { using type = ::bedrock::protocol::ClientboundDataStorePacket; };

template <int V> requires (V >= 859 && V < 924)
struct packet_of<V, 331> { using type = ::bedrock::protocol::v859::GraphicsOverrideParameterPacket; };

template <int V> requires (V >= 924 && V < 1001)
struct packet_of<V, 331> { using type = ::bedrock::protocol::v924::GraphicsOverrideParameterPacket; };

template <int V> requires (V >= 1001 && V <= 2259)
struct packet_of<V, 331> { using type = ::bedrock::protocol::GraphicsOverrideParameterPacket; };

template <int V> requires (V >= 898 && V < 924)
struct packet_of<V, 332> { using type = ::bedrock::protocol::v898::ServerboundDataStorePacket; };

template <int V> requires (V >= 924 && V < 2259)
struct packet_of<V, 332> { using type = ::bedrock::protocol::v924::ServerboundDataStorePacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 332> { using type = ::bedrock::protocol::ServerboundDataStorePacket; };

template <int V> requires (V >= 924 && V < 944)
struct packet_of<V, 333> { using type = ::bedrock::protocol::v924::ClientboundDataDrivenUIShowScreenPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 333> { using type = ::bedrock::protocol::ClientboundDataDrivenUIShowScreenPacket; };

template <int V> requires (V >= 924 && V < 944)
struct packet_of<V, 334> { using type = ::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 334> { using type = ::bedrock::protocol::ClientboundDataDrivenUICloseScreenPacket; };

template <int V> requires (V >= 924 && V <= 2259)
struct packet_of<V, 335> { using type = ::bedrock::protocol::ClientboundDataDrivenUIReloadPacket; };

template <int V> requires (V >= 924 && V <= 2259)
struct packet_of<V, 336> { using type = ::bedrock::protocol::ClientboundTextureShiftPacket; };

template <int V> requires (V >= 924 && V < 944)
struct packet_of<V, 337> { using type = ::bedrock::protocol::v924::VoxelShapesPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 337> { using type = ::bedrock::protocol::VoxelShapesPacket; };

template <int V> requires (V >= 924 && V <= 2259)
struct packet_of<V, 338> { using type = ::bedrock::protocol::CameraSplinePacket; };

template <int V> requires (V >= 924 && V <= 2259)
struct packet_of<V, 339> { using type = ::bedrock::protocol::CameraAimAssistActorPriorityPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 340> { using type = ::bedrock::protocol::ResourcePacksReadyForValidationPacket; };

template <int V> requires (V >= 944 && V < 975)
struct packet_of<V, 341> { using type = ::bedrock::protocol::v944::LocatorBarPacket; };

template <int V> requires (V >= 975 && V <= 2259)
struct packet_of<V, 341> { using type = ::bedrock::protocol::LocatorBarPacket; };

template <int V> requires (V >= 944 && V < 975)
struct packet_of<V, 342> { using type = ::bedrock::protocol::v944::PartyChangedPacket; };

template <int V> requires (V >= 975 && V <= 2259)
struct packet_of<V, 342> { using type = ::bedrock::protocol::PartyChangedPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 343> { using type = ::bedrock::protocol::ServerboundDataDrivenScreenClosedPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct packet_of<V, 344> { using type = ::bedrock::protocol::SyncWorldClocksPacket; };

template <int V> requires (V >= 944 && V < 975)
struct packet_of<V, 345> { using type = ::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V >= 975 && V < 1001)
struct packet_of<V, 345> { using type = ::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V >= 1001 && V < 2193)
struct packet_of<V, 345> { using type = ::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V >= 2193 && V < 2225)
struct packet_of<V, 345> { using type = ::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V >= 2225 && V < 2259)
struct packet_of<V, 345> { using type = ::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 345> { using type = ::bedrock::protocol::ClientboundAttributeLayerSyncPacket; };

template <int V> requires (V >= 975 && V <= 2259)
struct packet_of<V, 346> { using type = ::bedrock::protocol::ServerStoreInfoPacket; };

template <int V> requires (V >= 975 && V < 1001)
struct packet_of<V, 347> { using type = ::bedrock::protocol::v975::ServerPresenceInfoPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct packet_of<V, 347> { using type = ::bedrock::protocol::v1001::ServerPresenceInfoPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 347> { using type = ::bedrock::protocol::ServerPresenceInfoPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct packet_of<V, 348> { using type = ::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct packet_of<V, 348> { using type = ::bedrock::protocol::ClientboundUpdateSoundDataPacket; };

template <int V> requires (V >= 1001 && V <= 2259)
struct packet_of<V, 349> { using type = ::bedrock::protocol::SendPartyDestinationCookiePacket; };

template <int V> requires (V >= 1001 && V <= 2259)
struct packet_of<V, 350> { using type = ::bedrock::protocol::PartyDestinationCookieResponsePacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct packet_of<V, 351> { using type = ::bedrock::protocol::SetPlayerFurnaceOptionsPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct packet_of<V, 352> { using type = ::bedrock::protocol::RecordStartedPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 353> { using type = ::bedrock::protocol::ClientboundMatchmakingStatePacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 354> { using type = ::bedrock::protocol::ServerboundStonecutterSetRecipePacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 355> { using type = ::bedrock::protocol::ClientboundStonecutterSetRecipePacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 356> { using type = ::bedrock::protocol::ServerboundMatchmakingCancelPacket; };

template <int V> requires (V >= 2225 && V < 2259)
struct packet_of<V, 357> { using type = ::bedrock::protocol::v2225::SetPassengerOfBlockPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 357> { using type = ::bedrock::protocol::SetPassengerOfBlockPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 358> { using type = ::bedrock::protocol::ServerboundCursorItemDragPacket; };

template <int V> requires (V >= 2225 && V < 2259)
struct packet_of<V, 359> { using type = ::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 359> { using type = ::bedrock::protocol::ClientboundPlayAudioContentPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct packet_of<V, 360> { using type = ::bedrock::protocol::ServerboundRegisterAudioContentPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 361> { using type = ::bedrock::protocol::ChatPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 362> { using type = ::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 363> { using type = ::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 364> { using type = ::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 365> { using type = ::bedrock::protocol::ClientboundMusicPlaybackFailurePacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 366> { using type = ::bedrock::protocol::VirtualContainerOpenPacket; };

template <int V> requires (V == 2259)
struct packet_of<V, 367> { using type = ::bedrock::protocol::VirtualContainerClosePacket; };

}  // namespace bedrock::protocol
