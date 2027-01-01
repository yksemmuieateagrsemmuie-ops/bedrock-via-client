#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/actor/ActorDataIDs.h>
#include <bedrock/protocol/detail/actor/ActorEvent.h>
#include <bedrock/protocol/detail/actor/ActorEventPacket.h>
#include <bedrock/protocol/detail/actor/ActorFlags.h>
#include <bedrock/protocol/detail/actor/ActorLink.h>
#include <bedrock/protocol/detail/actor/ActorLinkType.h>
#include <bedrock/protocol/detail/actor/ActorPickRequestPacket.h>
#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/ActorSwingSource.h>
#include <bedrock/protocol/detail/actor/ActorType.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/actor/AddActorPacket.h>
#include <bedrock/protocol/detail/actor/AddBehaviorTreePacket.h>
#include <bedrock/protocol/detail/actor/AddItemActorPacket.h>
#include <bedrock/protocol/detail/actor/AddPaintingPacket.h>
#include <bedrock/protocol/detail/actor/AnimateEntityPacket.h>
#include <bedrock/protocol/detail/actor/AnimatePacket.h>
#include <bedrock/protocol/detail/actor/AnimatePacket/Action.h>
#include <bedrock/protocol/detail/actor/AvailableActorIdentifiersPacket.h>
#include <bedrock/protocol/detail/actor/ChangeMobPropertyPacket.h>
#include <bedrock/protocol/detail/actor/DataItemBytePayload.h>
#include <bedrock/protocol/detail/actor/DataItemCompoundTagPayload.h>
#include <bedrock/protocol/detail/actor/DataItemEntry.h>
#include <bedrock/protocol/detail/actor/DataItemFloatPayload.h>
#include <bedrock/protocol/detail/actor/DataItemInt64Payload.h>
#include <bedrock/protocol/detail/actor/DataItemIntPayload.h>
#include <bedrock/protocol/detail/actor/DataItemPosPayload.h>
#include <bedrock/protocol/detail/actor/DataItemShortPayload.h>
#include <bedrock/protocol/detail/actor/DataItemStringPayload.h>
#include <bedrock/protocol/detail/actor/DataItemType.h>
#include <bedrock/protocol/detail/actor/DataItemVec3Payload.h>
#include <bedrock/protocol/detail/actor/NpcDialoguePacket.h>
#include <bedrock/protocol/detail/actor/NpcDialoguePacket/NpcDialogueActionType.h>
#include <bedrock/protocol/detail/actor/NpcRequestPacket.h>
#include <bedrock/protocol/detail/actor/NpcRequestPacket/RequestType.h>
#include <bedrock/protocol/detail/actor/PassengerOfBlockArguments.h>
#include <bedrock/protocol/detail/actor/PassengerOfBlockArguments/EmoteType.h>
#include <bedrock/protocol/detail/actor/PlayerInputTick.h>
#include <bedrock/protocol/detail/actor/PropertySyncData.h>
#include <bedrock/protocol/detail/actor/PropertySyncData/PropertySyncFloatEntry.h>
#include <bedrock/protocol/detail/actor/PropertySyncData/PropertySyncIntEntry.h>
#include <bedrock/protocol/detail/actor/RemoveActorPacket.h>
#include <bedrock/protocol/detail/actor/SetActorDataPacket.h>
#include <bedrock/protocol/detail/actor/SetActorLinkPacket.h>
#include <bedrock/protocol/detail/actor/SetLastHurtByPacket.h>
#include <bedrock/protocol/detail/actor/SetPassengerOfBlockPacket.h>
#include <bedrock/protocol/detail/actor/SpawnExperienceOrbPacket.h>
#include <bedrock/protocol/detail/actor/SyncActorPropertyPacket.h>
#include <bedrock/protocol/detail/actor/SyncedAttribute.h>
#include <bedrock/protocol/detail/actor/SynchedActorData.h>
#include <bedrock/protocol/detail/actor/SynchedActorData/CopyableDataList.h>
#include <bedrock/protocol/detail/actor/TakeItemActorPacket.h>

namespace bedrock::protocol {

template <int V>
struct actor_types;

template <int V> requires (V >= 407 && V < 419)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::v407::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v407::AddActorPacket,
        ::bedrock::protocol::v407::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::v407::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::v407::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v407::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::v407::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::v407::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 431)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::v407::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v407::AddActorPacket,
        ::bedrock::protocol::v419::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::v407::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::v407::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v407::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::v419::AnimateEntityPacket,
        ::bedrock::protocol::v407::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::v407::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 431 && V < 440)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::v407::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v407::AddActorPacket,
        ::bedrock::protocol::v419::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::v407::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::v407::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v407::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::v419::AnimateEntityPacket,
        ::bedrock::protocol::v407::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::v431::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 440 && V < 448)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::v407::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v407::AddActorPacket,
        ::bedrock::protocol::v419::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::v407::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::v407::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v407::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::v419::AnimateEntityPacket,
        ::bedrock::protocol::v407::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::v431::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 448 && V < 465)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::v407::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v407::AddActorPacket,
        ::bedrock::protocol::v419::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::v407::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::v407::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v407::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::v419::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::v431::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V < 503)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::v407::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v407::AddActorPacket,
        ::bedrock::protocol::v419::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::v407::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v407::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::v431::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 503 && V < 534)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::v407::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v407::AddActorPacket,
        ::bedrock::protocol::v419::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::v407::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v407::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::ChangeMobPropertyPacket,
        ::bedrock::protocol::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::v431::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 534 && V < 557)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::v407::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v534::AddActorPacket,
        ::bedrock::protocol::v419::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::v407::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v407::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::ChangeMobPropertyPacket,
        ::bedrock::protocol::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::v431::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 557 && V < 712)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::PropertySyncData,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::v407::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v557::AddActorPacket,
        ::bedrock::protocol::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::v407::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v407::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::ChangeMobPropertyPacket,
        ::bedrock::protocol::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::v431::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 898)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::PropertySyncData,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v712::AddActorPacket,
        ::bedrock::protocol::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v407::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::ChangeMobPropertyPacket,
        ::bedrock::protocol::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::v431::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 975)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::PropertySyncData,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v712::AddActorPacket,
        ::bedrock::protocol::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::v407::ActorEventPacket,
        ::bedrock::protocol::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v898::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::ChangeMobPropertyPacket,
        ::bedrock::protocol::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::v431::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 2168)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::PropertySyncData,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v712::AddActorPacket,
        ::bedrock::protocol::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::ActorEventPacket,
        ::bedrock::protocol::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v898::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::ChangeMobPropertyPacket,
        ::bedrock::protocol::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::v431::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2225)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::PropertySyncData,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v712::AddActorPacket,
        ::bedrock::protocol::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::ActorEventPacket,
        ::bedrock::protocol::SetActorLinkPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::v898::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::ChangeMobPropertyPacket,
        ::bedrock::protocol::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V < 2259)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::PropertySyncData,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::ActorLink,
        ::bedrock::protocol::v407::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::v2225::AddActorPacket,
        ::bedrock::protocol::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::ActorEventPacket,
        ::bedrock::protocol::SetActorLinkPacket,
        ::bedrock::protocol::v2225::SetPassengerOfBlockPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::ChangeMobPropertyPacket,
        ::bedrock::protocol::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct actor_types<V> {
    using types = type_list<
        ::bedrock::protocol::ActorFlags,
        ::bedrock::protocol::ActorDataIDs,
        ::bedrock::protocol::DataItemType,
        ::bedrock::protocol::DataItemBytePayload,
        ::bedrock::protocol::DataItemShortPayload,
        ::bedrock::protocol::DataItemIntPayload,
        ::bedrock::protocol::DataItemFloatPayload,
        ::bedrock::protocol::DataItemStringPayload,
        ::bedrock::protocol::DataItemCompoundTagPayload,
        ::bedrock::protocol::DataItemPosPayload,
        ::bedrock::protocol::DataItemInt64Payload,
        ::bedrock::protocol::DataItemVec3Payload,
        ::bedrock::protocol::DataItemEntry,
        ::bedrock::protocol::SynchedActorData,
        ::bedrock::protocol::SynchedActorData_nested::CopyableDataList,
        ::bedrock::protocol::PropertySyncData,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncIntEntry,
        ::bedrock::protocol::PropertySyncData_nested::PropertySyncFloatEntry,
        ::bedrock::protocol::SyncedAttribute,
        ::bedrock::protocol::ActorLinkType,
        ::bedrock::protocol::ActorLink,
        ::bedrock::protocol::PassengerOfBlockArguments,
        ::bedrock::protocol::PassengerOfBlockArguments_nested::EmoteType,
        ::bedrock::protocol::AddActorPacket,
        ::bedrock::protocol::SetActorDataPacket,
        ::bedrock::protocol::ActorType,
        ::bedrock::protocol::SetLastHurtByPacket,
        ::bedrock::protocol::RemoveActorPacket,
        ::bedrock::protocol::ActorPickRequestPacket,
        ::bedrock::protocol::AddBehaviorTreePacket,
        ::bedrock::protocol::TakeItemActorPacket,
        ::bedrock::protocol::AddPaintingPacket,
        ::bedrock::protocol::ActorEvent,
        ::bedrock::protocol::ActorEventPacket,
        ::bedrock::protocol::SetActorLinkPacket,
        ::bedrock::protocol::SetPassengerOfBlockPacket,
        ::bedrock::protocol::ActorSwingSource,
        ::bedrock::protocol::AnimatePacket,
        ::bedrock::protocol::AnimatePacket_nested::Action,
        ::bedrock::protocol::SpawnExperienceOrbPacket,
        ::bedrock::protocol::AvailableActorIdentifiersPacket,
        ::bedrock::protocol::SyncActorPropertyPacket,
        ::bedrock::protocol::ChangeMobPropertyPacket,
        ::bedrock::protocol::AnimateEntityPacket,
        ::bedrock::protocol::NpcRequestPacket,
        ::bedrock::protocol::NpcRequestPacket_nested::RequestType,
        ::bedrock::protocol::NpcDialoguePacket,
        ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType,
        ::bedrock::protocol::AddItemActorPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
