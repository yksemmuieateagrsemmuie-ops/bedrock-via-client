#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/item/AddPage.h>
#include <bedrock/protocol/detail/item/BookEditAction.h>
#include <bedrock/protocol/detail/item/BookEditPacket.h>
#include <bedrock/protocol/detail/item/CompletedUsingItemPacket.h>
#include <bedrock/protocol/detail/item/CreativeContentPacket.h>
#include <bedrock/protocol/detail/item/CreativeGroupInfoPayload.h>
#include <bedrock/protocol/detail/item/CreativeItemCategory.h>
#include <bedrock/protocol/detail/item/CreativeItemEntryPayload.h>
#include <bedrock/protocol/detail/item/CreativeItemNetId.h>
#include <bedrock/protocol/detail/item/DeletePage.h>
#include <bedrock/protocol/detail/item/Finalize.h>
#include <bedrock/protocol/detail/item/HandSlot.h>
#include <bedrock/protocol/detail/item/ItemComponentEntry.h>
#include <bedrock/protocol/detail/item/ItemComponentPacket.h>
#include <bedrock/protocol/detail/item/ItemData.h>
#include <bedrock/protocol/detail/item/ItemDescriptor.h>
#include <bedrock/protocol/detail/item/ItemDescriptor/InternalType.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/ItemRegistryPacket.h>
#include <bedrock/protocol/detail/item/ItemStackLegacyRequestId.h>
#include <bedrock/protocol/detail/item/ItemStackNetId.h>
#include <bedrock/protocol/detail/item/ItemStackRequestId.h>
#include <bedrock/protocol/detail/item/ItemVersion.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/PlayerStartItemCooldownPacket.h>
#include <bedrock/protocol/detail/item/ReplacePage.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemInstanceDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SwapPages.h>
#include <bedrock/protocol/detail/item/TrimDataPacket.h>
#include <bedrock/protocol/detail/item/TrimMaterial.h>
#include <bedrock/protocol/detail/item/TrimPattern.h>

namespace bedrock::protocol {

template <int V>
struct item_types;

template <int V> requires (V >= 407 && V < 419)
struct item_types<V> {
    using types = type_list<
        ::bedrock::protocol::HandSlot,
        ::bedrock::protocol::ItemVersion,
        ::bedrock::protocol::ItemData,
        ::bedrock::protocol::ItemComponentEntry,
        ::bedrock::protocol::ReplacePage,
        ::bedrock::protocol::AddPage,
        ::bedrock::protocol::DeletePage,
        ::bedrock::protocol::SwapPages,
        ::bedrock::protocol::Finalize,
        ::bedrock::protocol::v407::BookEditAction,
        ::bedrock::protocol::v407::BookEditPacket,
        ::bedrock::protocol::ItemStackNetId,
        ::bedrock::protocol::ItemStackRequestId,
        ::bedrock::protocol::ItemStackLegacyRequestId,
        ::bedrock::protocol::v407::ItemInstance,
        ::bedrock::protocol::NetworkItemStackDescriptor,
        ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor,
        ::bedrock::protocol::CreativeItemCategory,
        ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor,
        ::bedrock::protocol::v407::CreativeItemEntryPayload,
        ::bedrock::protocol::v407::CreativeContentPacket,
        ::bedrock::protocol::CompletedUsingItemPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 431)
struct item_types<V> {
    using types = type_list<
        ::bedrock::protocol::HandSlot,
        ::bedrock::protocol::ItemVersion,
        ::bedrock::protocol::ItemData,
        ::bedrock::protocol::ItemComponentEntry,
        ::bedrock::protocol::ReplacePage,
        ::bedrock::protocol::AddPage,
        ::bedrock::protocol::DeletePage,
        ::bedrock::protocol::SwapPages,
        ::bedrock::protocol::Finalize,
        ::bedrock::protocol::v407::BookEditAction,
        ::bedrock::protocol::v407::BookEditPacket,
        ::bedrock::protocol::ItemStackNetId,
        ::bedrock::protocol::ItemStackRequestId,
        ::bedrock::protocol::ItemStackLegacyRequestId,
        ::bedrock::protocol::v407::ItemInstance,
        ::bedrock::protocol::NetworkItemStackDescriptor,
        ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor,
        ::bedrock::protocol::CreativeItemCategory,
        ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor,
        ::bedrock::protocol::v407::CreativeItemEntryPayload,
        ::bedrock::protocol::v407::CreativeContentPacket,
        ::bedrock::protocol::CompletedUsingItemPacket,
        ::bedrock::protocol::v419::ItemComponentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 431 && V < 486)
struct item_types<V> {
    using types = type_list<
        ::bedrock::protocol::HandSlot,
        ::bedrock::protocol::ItemVersion,
        ::bedrock::protocol::ItemData,
        ::bedrock::protocol::ItemComponentEntry,
        ::bedrock::protocol::ReplacePage,
        ::bedrock::protocol::AddPage,
        ::bedrock::protocol::DeletePage,
        ::bedrock::protocol::SwapPages,
        ::bedrock::protocol::Finalize,
        ::bedrock::protocol::v407::BookEditAction,
        ::bedrock::protocol::v407::BookEditPacket,
        ::bedrock::protocol::ItemStackNetId,
        ::bedrock::protocol::ItemStackRequestId,
        ::bedrock::protocol::ItemStackLegacyRequestId,
        ::bedrock::protocol::NetworkItemStackDescriptor,
        ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor,
        ::bedrock::protocol::CreativeItemCategory,
        ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor,
        ::bedrock::protocol::v431::CreativeItemEntryPayload,
        ::bedrock::protocol::v431::CreativeContentPacket,
        ::bedrock::protocol::CompletedUsingItemPacket,
        ::bedrock::protocol::v419::ItemComponentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 486 && V < 554)
struct item_types<V> {
    using types = type_list<
        ::bedrock::protocol::HandSlot,
        ::bedrock::protocol::ItemVersion,
        ::bedrock::protocol::ItemData,
        ::bedrock::protocol::ItemComponentEntry,
        ::bedrock::protocol::PlayerStartItemCooldownPacket,
        ::bedrock::protocol::ReplacePage,
        ::bedrock::protocol::AddPage,
        ::bedrock::protocol::DeletePage,
        ::bedrock::protocol::SwapPages,
        ::bedrock::protocol::Finalize,
        ::bedrock::protocol::v407::BookEditAction,
        ::bedrock::protocol::v407::BookEditPacket,
        ::bedrock::protocol::ItemStackNetId,
        ::bedrock::protocol::ItemStackRequestId,
        ::bedrock::protocol::ItemStackLegacyRequestId,
        ::bedrock::protocol::NetworkItemStackDescriptor,
        ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor,
        ::bedrock::protocol::CreativeItemCategory,
        ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor,
        ::bedrock::protocol::v431::CreativeItemEntryPayload,
        ::bedrock::protocol::v431::CreativeContentPacket,
        ::bedrock::protocol::CompletedUsingItemPacket,
        ::bedrock::protocol::v419::ItemComponentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 554 && V < 582)
struct item_types<V> {
    using types = type_list<
        ::bedrock::protocol::HandSlot,
        ::bedrock::protocol::ItemVersion,
        ::bedrock::protocol::ItemData,
        ::bedrock::protocol::ItemComponentEntry,
        ::bedrock::protocol::PlayerStartItemCooldownPacket,
        ::bedrock::protocol::ReplacePage,
        ::bedrock::protocol::AddPage,
        ::bedrock::protocol::DeletePage,
        ::bedrock::protocol::SwapPages,
        ::bedrock::protocol::Finalize,
        ::bedrock::protocol::v407::BookEditAction,
        ::bedrock::protocol::v407::BookEditPacket,
        ::bedrock::protocol::ItemStackNetId,
        ::bedrock::protocol::ItemStackRequestId,
        ::bedrock::protocol::ItemStackLegacyRequestId,
        ::bedrock::protocol::NetworkItemStackDescriptor,
        ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor,
        ::bedrock::protocol::CreativeItemCategory,
        ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor,
        ::bedrock::protocol::v431::CreativeItemEntryPayload,
        ::bedrock::protocol::v431::CreativeContentPacket,
        ::bedrock::protocol::CompletedUsingItemPacket,
        ::bedrock::protocol::v554::ItemDescriptor,
        ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType,
        ::bedrock::protocol::v419::ItemComponentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 582 && V < 776)
struct item_types<V> {
    using types = type_list<
        ::bedrock::protocol::HandSlot,
        ::bedrock::protocol::ItemVersion,
        ::bedrock::protocol::ItemData,
        ::bedrock::protocol::ItemComponentEntry,
        ::bedrock::protocol::PlayerStartItemCooldownPacket,
        ::bedrock::protocol::ReplacePage,
        ::bedrock::protocol::AddPage,
        ::bedrock::protocol::DeletePage,
        ::bedrock::protocol::SwapPages,
        ::bedrock::protocol::Finalize,
        ::bedrock::protocol::v407::BookEditAction,
        ::bedrock::protocol::v407::BookEditPacket,
        ::bedrock::protocol::TrimPattern,
        ::bedrock::protocol::TrimMaterial,
        ::bedrock::protocol::TrimDataPacket,
        ::bedrock::protocol::ItemStackNetId,
        ::bedrock::protocol::ItemStackRequestId,
        ::bedrock::protocol::ItemStackLegacyRequestId,
        ::bedrock::protocol::NetworkItemStackDescriptor,
        ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor,
        ::bedrock::protocol::CreativeItemCategory,
        ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor,
        ::bedrock::protocol::v431::CreativeItemEntryPayload,
        ::bedrock::protocol::v431::CreativeContentPacket,
        ::bedrock::protocol::CompletedUsingItemPacket,
        ::bedrock::protocol::v554::ItemDescriptor,
        ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType,
        ::bedrock::protocol::v419::ItemComponentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 776 && V < 924)
struct item_types<V> {
    using types = type_list<
        ::bedrock::protocol::HandSlot,
        ::bedrock::protocol::ItemVersion,
        ::bedrock::protocol::ItemData,
        ::bedrock::protocol::ItemComponentEntry,
        ::bedrock::protocol::ItemRegistryPacket,
        ::bedrock::protocol::PlayerStartItemCooldownPacket,
        ::bedrock::protocol::ReplacePage,
        ::bedrock::protocol::AddPage,
        ::bedrock::protocol::DeletePage,
        ::bedrock::protocol::SwapPages,
        ::bedrock::protocol::Finalize,
        ::bedrock::protocol::v407::BookEditAction,
        ::bedrock::protocol::v407::BookEditPacket,
        ::bedrock::protocol::TrimPattern,
        ::bedrock::protocol::TrimMaterial,
        ::bedrock::protocol::TrimDataPacket,
        ::bedrock::protocol::ItemStackNetId,
        ::bedrock::protocol::ItemStackRequestId,
        ::bedrock::protocol::ItemStackLegacyRequestId,
        ::bedrock::protocol::NetworkItemStackDescriptor,
        ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor,
        ::bedrock::protocol::CreativeItemCategory,
        ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor,
        ::bedrock::protocol::v776::CreativeGroupInfoPayload,
        ::bedrock::protocol::v776::CreativeItemEntryPayload,
        ::bedrock::protocol::v776::CreativeContentPacket,
        ::bedrock::protocol::CompletedUsingItemPacket,
        ::bedrock::protocol::v554::ItemDescriptor,
        ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 2168)
struct item_types<V> {
    using types = type_list<
        ::bedrock::protocol::HandSlot,
        ::bedrock::protocol::ItemVersion,
        ::bedrock::protocol::ItemData,
        ::bedrock::protocol::ItemComponentEntry,
        ::bedrock::protocol::ItemRegistryPacket,
        ::bedrock::protocol::PlayerStartItemCooldownPacket,
        ::bedrock::protocol::ReplacePage,
        ::bedrock::protocol::AddPage,
        ::bedrock::protocol::DeletePage,
        ::bedrock::protocol::SwapPages,
        ::bedrock::protocol::Finalize,
        ::bedrock::protocol::BookEditPacket,
        ::bedrock::protocol::TrimPattern,
        ::bedrock::protocol::TrimMaterial,
        ::bedrock::protocol::TrimDataPacket,
        ::bedrock::protocol::ItemStackNetId,
        ::bedrock::protocol::ItemStackRequestId,
        ::bedrock::protocol::ItemStackLegacyRequestId,
        ::bedrock::protocol::NetworkItemStackDescriptor,
        ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor,
        ::bedrock::protocol::CreativeItemCategory,
        ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor,
        ::bedrock::protocol::v776::CreativeGroupInfoPayload,
        ::bedrock::protocol::v776::CreativeItemEntryPayload,
        ::bedrock::protocol::v776::CreativeContentPacket,
        ::bedrock::protocol::CompletedUsingItemPacket,
        ::bedrock::protocol::v554::ItemDescriptor,
        ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V <= 2259)
struct item_types<V> {
    using types = type_list<
        ::bedrock::protocol::HandSlot,
        ::bedrock::protocol::ItemVersion,
        ::bedrock::protocol::ItemData,
        ::bedrock::protocol::ItemComponentEntry,
        ::bedrock::protocol::ItemRegistryPacket,
        ::bedrock::protocol::PlayerStartItemCooldownPacket,
        ::bedrock::protocol::ReplacePage,
        ::bedrock::protocol::AddPage,
        ::bedrock::protocol::DeletePage,
        ::bedrock::protocol::SwapPages,
        ::bedrock::protocol::Finalize,
        ::bedrock::protocol::BookEditPacket,
        ::bedrock::protocol::TrimPattern,
        ::bedrock::protocol::TrimMaterial,
        ::bedrock::protocol::TrimDataPacket,
        ::bedrock::protocol::ItemStackNetId,
        ::bedrock::protocol::ItemStackRequestId,
        ::bedrock::protocol::ItemStackLegacyRequestId,
        ::bedrock::protocol::NetworkItemStackDescriptor,
        ::bedrock::protocol::SerializedNetworkItemStackDescriptor,
        ::bedrock::protocol::CreativeItemCategory,
        ::bedrock::protocol::SerializedNetworkItemInstanceDescriptor,
        ::bedrock::protocol::CreativeGroupInfoPayload,
        ::bedrock::protocol::CreativeItemEntryPayload,
        ::bedrock::protocol::CreativeContentPacket,
        ::bedrock::protocol::CompletedUsingItemPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
