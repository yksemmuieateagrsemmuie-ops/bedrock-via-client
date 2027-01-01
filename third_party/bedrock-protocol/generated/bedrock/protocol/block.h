#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/block/ActorBlockSyncMessage.h>
#include <bedrock/protocol/detail/block/ActorBlockSyncMessage/MessageId.h>
#include <bedrock/protocol/detail/block/AddEntityPacket.h>
#include <bedrock/protocol/detail/block/AddVolumeEntityPacket.h>
#include <bedrock/protocol/detail/block/AnvilDamagePacket.h>
#include <bedrock/protocol/detail/block/BlockActorDataPacket.h>
#include <bedrock/protocol/detail/block/BlockEntry.h>
#include <bedrock/protocol/detail/block/BlockEventPacket.h>
#include <bedrock/protocol/detail/block/BlockPickRequestPacket.h>
#include <bedrock/protocol/detail/block/CommandBlockMode.h>
#include <bedrock/protocol/detail/block/EntityNetId.h>
#include <bedrock/protocol/detail/block/ItemFrameDropItemPacket.h>
#include <bedrock/protocol/detail/block/LabTablePacket.h>
#include <bedrock/protocol/detail/block/LabTablePacket/Type.h>
#include <bedrock/protocol/detail/block/LabTableReactionType.h>
#include <bedrock/protocol/detail/block/LecternUpdatePacket.h>
#include <bedrock/protocol/detail/block/LevelEventGenericPacket.h>
#include <bedrock/protocol/detail/block/LevelEventPacket.h>
#include <bedrock/protocol/detail/block/OpenSignPacket.h>
#include <bedrock/protocol/detail/block/RemoveEntityPacket.h>
#include <bedrock/protocol/detail/block/RemoveVolumeEntityPacket.h>
#include <bedrock/protocol/detail/block/ServerBlockProperty.h>
#include <bedrock/protocol/detail/block/SpawnParticleEffectPacket.h>
#include <bedrock/protocol/detail/block/StructureBlockType.h>
#include <bedrock/protocol/detail/block/UpdateBlockPacket.h>
#include <bedrock/protocol/detail/block/UpdateBlockPropertiesPacket.h>
#include <bedrock/protocol/detail/block/UpdateBlockSyncedPacket.h>
#include <bedrock/protocol/detail/block/UpdateSubChunkBlocksChangedInfo.h>
#include <bedrock/protocol/detail/block/UpdateSubChunkBlocksPacket.h>
#include <bedrock/protocol/detail/block/UpdateSubChunkNetworkBlockInfo.h>

namespace bedrock::protocol {

template <int V>
struct block_types;

template <int V> requires (V >= 407 && V < 419)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AnvilDamagePacket,
        ::bedrock::protocol::v407::UpdateBlockPropertiesPacket,
        ::bedrock::protocol::v407::UpdateBlockPacket,
        ::bedrock::protocol::v407::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::v407::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::v407::UpdateBlockSyncedPacket,
        ::bedrock::protocol::v407::LecternUpdatePacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::v407::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v407::ItemFrameDropItemPacket,
        ::bedrock::protocol::v407::AddEntityPacket,
        ::bedrock::protocol::v407::RemoveEntityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 440)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AnvilDamagePacket,
        ::bedrock::protocol::v407::UpdateBlockPacket,
        ::bedrock::protocol::v407::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::v407::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::v407::UpdateBlockSyncedPacket,
        ::bedrock::protocol::v407::LecternUpdatePacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::v407::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v407::ItemFrameDropItemPacket,
        ::bedrock::protocol::v407::AddEntityPacket,
        ::bedrock::protocol::v407::RemoveEntityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 440 && V < 465)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AnvilDamagePacket,
        ::bedrock::protocol::v407::UpdateBlockPacket,
        ::bedrock::protocol::v407::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::v407::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::v407::UpdateBlockSyncedPacket,
        ::bedrock::protocol::v407::LecternUpdatePacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::v407::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v440::RemoveVolumeEntityPacket,
        ::bedrock::protocol::v440::AddVolumeEntityPacket,
        ::bedrock::protocol::v407::ItemFrameDropItemPacket,
        ::bedrock::protocol::v407::AddEntityPacket,
        ::bedrock::protocol::v407::RemoveEntityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V < 486)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AnvilDamagePacket,
        ::bedrock::protocol::v407::UpdateBlockPacket,
        ::bedrock::protocol::v407::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::v407::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::v407::UpdateBlockSyncedPacket,
        ::bedrock::protocol::v407::LecternUpdatePacket,
        ::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::v407::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v440::RemoveVolumeEntityPacket,
        ::bedrock::protocol::v465::AddVolumeEntityPacket,
        ::bedrock::protocol::v407::ItemFrameDropItemPacket,
        ::bedrock::protocol::v407::AddEntityPacket,
        ::bedrock::protocol::v407::RemoveEntityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 486 && V < 503)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AnvilDamagePacket,
        ::bedrock::protocol::v407::UpdateBlockPacket,
        ::bedrock::protocol::v407::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::v407::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::v407::UpdateBlockSyncedPacket,
        ::bedrock::protocol::v407::LecternUpdatePacket,
        ::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::v407::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v440::RemoveVolumeEntityPacket,
        ::bedrock::protocol::v486::AddVolumeEntityPacket,
        ::bedrock::protocol::v407::ItemFrameDropItemPacket,
        ::bedrock::protocol::v407::AddEntityPacket,
        ::bedrock::protocol::v407::RemoveEntityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 503 && V < 582)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AnvilDamagePacket,
        ::bedrock::protocol::v407::UpdateBlockPacket,
        ::bedrock::protocol::v407::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::v407::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::v407::UpdateBlockSyncedPacket,
        ::bedrock::protocol::v407::LecternUpdatePacket,
        ::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v503::RemoveVolumeEntityPacket,
        ::bedrock::protocol::v503::AddVolumeEntityPacket,
        ::bedrock::protocol::v407::ItemFrameDropItemPacket,
        ::bedrock::protocol::v407::AddEntityPacket,
        ::bedrock::protocol::v407::RemoveEntityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 582 && V < 649)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AnvilDamagePacket,
        ::bedrock::protocol::v407::UpdateBlockPacket,
        ::bedrock::protocol::v407::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::v407::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::v407::UpdateBlockSyncedPacket,
        ::bedrock::protocol::v407::LecternUpdatePacket,
        ::bedrock::protocol::v582::OpenSignPacket,
        ::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v503::RemoveVolumeEntityPacket,
        ::bedrock::protocol::v503::AddVolumeEntityPacket,
        ::bedrock::protocol::v407::ItemFrameDropItemPacket,
        ::bedrock::protocol::v407::AddEntityPacket,
        ::bedrock::protocol::v407::RemoveEntityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 649 && V < 662)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AnvilDamagePacket,
        ::bedrock::protocol::v407::UpdateBlockPacket,
        ::bedrock::protocol::v407::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::v407::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::v407::UpdateBlockSyncedPacket,
        ::bedrock::protocol::v407::LecternUpdatePacket,
        ::bedrock::protocol::v582::OpenSignPacket,
        ::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v503::RemoveVolumeEntityPacket,
        ::bedrock::protocol::v503::AddVolumeEntityPacket,
        ::bedrock::protocol::v407::ItemFrameDropItemPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 662 && V < 944)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AnvilDamagePacket,
        ::bedrock::protocol::v407::UpdateBlockPacket,
        ::bedrock::protocol::v407::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::v407::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::v407::UpdateBlockSyncedPacket,
        ::bedrock::protocol::v662::LecternUpdatePacket,
        ::bedrock::protocol::v582::OpenSignPacket,
        ::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo,
        ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v503::RemoveVolumeEntityPacket,
        ::bedrock::protocol::v503::AddVolumeEntityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 2168)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::v944::AnvilDamagePacket,
        ::bedrock::protocol::UpdateBlockPacket,
        ::bedrock::protocol::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::UpdateBlockSyncedPacket,
        ::bedrock::protocol::LecternUpdatePacket,
        ::bedrock::protocol::OpenSignPacket,
        ::bedrock::protocol::UpdateSubChunkNetworkBlockInfo,
        ::bedrock::protocol::UpdateSubChunkBlocksChangedInfo,
        ::bedrock::protocol::UpdateSubChunkBlocksPacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v503::RemoveVolumeEntityPacket,
        ::bedrock::protocol::v944::AddVolumeEntityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2259)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::AnvilDamagePacket,
        ::bedrock::protocol::UpdateBlockPacket,
        ::bedrock::protocol::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::UpdateBlockSyncedPacket,
        ::bedrock::protocol::LecternUpdatePacket,
        ::bedrock::protocol::OpenSignPacket,
        ::bedrock::protocol::UpdateSubChunkNetworkBlockInfo,
        ::bedrock::protocol::UpdateSubChunkBlocksChangedInfo,
        ::bedrock::protocol::UpdateSubChunkBlocksPacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::ServerBlockProperty,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type,
        ::bedrock::protocol::v503::RemoveVolumeEntityPacket,
        ::bedrock::protocol::v944::AddVolumeEntityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct block_types<V> {
    using types = type_list<
        ::bedrock::protocol::AnvilDamagePacket,
        ::bedrock::protocol::UpdateBlockPacket,
        ::bedrock::protocol::BlockEventPacket,
        ::bedrock::protocol::BlockPickRequestPacket,
        ::bedrock::protocol::BlockActorDataPacket,
        ::bedrock::protocol::ActorBlockSyncMessage,
        ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId,
        ::bedrock::protocol::UpdateBlockSyncedPacket,
        ::bedrock::protocol::LecternUpdatePacket,
        ::bedrock::protocol::OpenSignPacket,
        ::bedrock::protocol::UpdateSubChunkNetworkBlockInfo,
        ::bedrock::protocol::UpdateSubChunkBlocksChangedInfo,
        ::bedrock::protocol::UpdateSubChunkBlocksPacket,
        ::bedrock::protocol::LevelEventPacket,
        ::bedrock::protocol::LevelEventGenericPacket,
        ::bedrock::protocol::SpawnParticleEffectPacket,
        ::bedrock::protocol::BlockEntry,
        ::bedrock::protocol::ServerBlockProperty,
        ::bedrock::protocol::StructureBlockType,
        ::bedrock::protocol::CommandBlockMode,
        ::bedrock::protocol::LabTableReactionType,
        ::bedrock::protocol::LabTablePacket,
        ::bedrock::protocol::LabTablePacket_nested::Type>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
