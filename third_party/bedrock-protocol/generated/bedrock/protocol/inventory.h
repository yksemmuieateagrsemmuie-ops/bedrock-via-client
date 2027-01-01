#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/inventory/ClientboundStonecutterSetRecipePacket.h>
#include <bedrock/protocol/detail/inventory/ContainerClosePacket.h>
#include <bedrock/protocol/detail/inventory/ContainerEnumName.h>
#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/inventory/ContainerOpenPacket.h>
#include <bedrock/protocol/detail/inventory/ContainerRegistryCleanupPacket.h>
#include <bedrock/protocol/detail/inventory/ContainerSetDataPacket.h>
#include <bedrock/protocol/detail/inventory/ContainerType.h>
#include <bedrock/protocol/detail/inventory/CursorItemDragState.h>
#include <bedrock/protocol/detail/inventory/FullContainerName.h>
#include <bedrock/protocol/detail/inventory/FurnaceLayout.h>
#include <bedrock/protocol/detail/inventory/FurnaceLeftTabIndex.h>
#include <bedrock/protocol/detail/inventory/FurnaceOptions.h>
#include <bedrock/protocol/detail/inventory/GuiDataPickItemPacket.h>
#include <bedrock/protocol/detail/inventory/InventoryContentItem.h>
#include <bedrock/protocol/detail/inventory/InventoryContentPacket.h>
#include <bedrock/protocol/detail/inventory/InventoryLayout.h>
#include <bedrock/protocol/detail/inventory/InventoryLeftTabIndex.h>
#include <bedrock/protocol/detail/inventory/InventoryOptions.h>
#include <bedrock/protocol/detail/inventory/InventoryRightTabIndex.h>
#include <bedrock/protocol/detail/inventory/InventorySlotPacket.h>
#include <bedrock/protocol/detail/inventory/MobArmorEquipmentPacket.h>
#include <bedrock/protocol/detail/inventory/MobEquipmentPacket.h>
#include <bedrock/protocol/detail/inventory/PlayerHotbarPacket.h>
#include <bedrock/protocol/detail/inventory/PlayerToggleCrafterSlotRequestPacket.h>
#include <bedrock/protocol/detail/inventory/ServerboundCursorItemDragPacket.h>
#include <bedrock/protocol/detail/inventory/ServerboundStonecutterSetRecipePacket.h>
#include <bedrock/protocol/detail/inventory/SetPlayerFurnaceOptionsPacket.h>
#include <bedrock/protocol/detail/inventory/SetPlayerFurnaceOptionsPacket/FurnaceType.h>
#include <bedrock/protocol/detail/inventory/SetPlayerInventoryOptionsPacket.h>
#include <bedrock/protocol/detail/inventory/UpdateEquipPacket.h>
#include <bedrock/protocol/detail/inventory/UpdateTradePacket.h>
#include <bedrock/protocol/detail/inventory/VirtualContainerCloseCause.h>
#include <bedrock/protocol/detail/inventory/VirtualContainerCloseKind.h>
#include <bedrock/protocol/detail/inventory/VirtualContainerClosePacket.h>
#include <bedrock/protocol/detail/inventory/VirtualContainerOpenPacket.h>

namespace bedrock::protocol {

template <int V>
struct inventory_types;

template <int V> requires (V >= 407 && V < 419)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::v407::FullContainerName,
        ::bedrock::protocol::v407::InventoryContentItem,
        ::bedrock::protocol::v407::InventoryContentPacket,
        ::bedrock::protocol::v407::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::v407::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::v407::ContainerOpenPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v407::MobEquipmentPacket,
        ::bedrock::protocol::v407::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 431)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::v407::FullContainerName,
        ::bedrock::protocol::v407::InventoryContentItem,
        ::bedrock::protocol::v407::InventoryContentPacket,
        ::bedrock::protocol::v407::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::v419::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::v407::ContainerOpenPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v407::MobEquipmentPacket,
        ::bedrock::protocol::v407::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 431 && V < 630)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::v407::FullContainerName,
        ::bedrock::protocol::v431::InventoryContentPacket,
        ::bedrock::protocol::v431::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::v419::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::v407::ContainerOpenPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v431::MobEquipmentPacket,
        ::bedrock::protocol::v431::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 630 && V < 685)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::v407::FullContainerName,
        ::bedrock::protocol::v431::InventoryContentPacket,
        ::bedrock::protocol::v431::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::v419::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::v407::ContainerOpenPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v431::MobEquipmentPacket,
        ::bedrock::protocol::v431::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 685 && V < 712)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::v407::FullContainerName,
        ::bedrock::protocol::v431::InventoryContentPacket,
        ::bedrock::protocol::v431::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::v407::ContainerOpenPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v431::MobEquipmentPacket,
        ::bedrock::protocol::v431::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 729)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::v407::FullContainerName,
        ::bedrock::protocol::v712::InventoryContentPacket,
        ::bedrock::protocol::v712::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::v407::ContainerOpenPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v431::MobEquipmentPacket,
        ::bedrock::protocol::v712::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 729 && V < 748)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::FullContainerName,
        ::bedrock::protocol::v729::InventoryContentPacket,
        ::bedrock::protocol::v729::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::v407::ContainerOpenPacket,
        ::bedrock::protocol::ContainerRegistryCleanupPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v431::MobEquipmentPacket,
        ::bedrock::protocol::v712::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 748 && V < 944)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::FullContainerName,
        ::bedrock::protocol::v748::InventoryContentPacket,
        ::bedrock::protocol::v748::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::v407::ContainerOpenPacket,
        ::bedrock::protocol::ContainerRegistryCleanupPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v431::MobEquipmentPacket,
        ::bedrock::protocol::v712::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 975)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::FullContainerName,
        ::bedrock::protocol::v748::InventoryContentPacket,
        ::bedrock::protocol::v748::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::ContainerOpenPacket,
        ::bedrock::protocol::ContainerRegistryCleanupPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v431::MobEquipmentPacket,
        ::bedrock::protocol::v712::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 1001)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::FullContainerName,
        ::bedrock::protocol::v748::InventoryContentPacket,
        ::bedrock::protocol::v975::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::ContainerOpenPacket,
        ::bedrock::protocol::ContainerRegistryCleanupPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v975::MobEquipmentPacket,
        ::bedrock::protocol::v712::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V < 2168)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::FullContainerName,
        ::bedrock::protocol::v1001::InventoryContentPacket,
        ::bedrock::protocol::v975::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::ContainerOpenPacket,
        ::bedrock::protocol::ContainerRegistryCleanupPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::v975::MobEquipmentPacket,
        ::bedrock::protocol::v1001::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2193)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::FullContainerName,
        ::bedrock::protocol::InventoryContentPacket,
        ::bedrock::protocol::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::ContainerOpenPacket,
        ::bedrock::protocol::ContainerRegistryCleanupPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::MobEquipmentPacket,
        ::bedrock::protocol::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V < 2225)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::FullContainerName,
        ::bedrock::protocol::InventoryContentPacket,
        ::bedrock::protocol::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::ContainerOpenPacket,
        ::bedrock::protocol::ContainerRegistryCleanupPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::SetPlayerFurnaceOptionsPacket,
        ::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::MobEquipmentPacket,
        ::bedrock::protocol::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V < 2259)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::FullContainerName,
        ::bedrock::protocol::InventoryContentPacket,
        ::bedrock::protocol::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::ContainerOpenPacket,
        ::bedrock::protocol::ContainerRegistryCleanupPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::SetPlayerFurnaceOptionsPacket,
        ::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType,
        ::bedrock::protocol::ServerboundStonecutterSetRecipePacket,
        ::bedrock::protocol::ClientboundStonecutterSetRecipePacket,
        ::bedrock::protocol::CursorItemDragState,
        ::bedrock::protocol::ServerboundCursorItemDragPacket,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::MobEquipmentPacket,
        ::bedrock::protocol::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct inventory_types<V> {
    using types = type_list<
        ::bedrock::protocol::ContainerID,
        ::bedrock::protocol::ContainerEnumName,
        ::bedrock::protocol::FullContainerName,
        ::bedrock::protocol::InventoryContentPacket,
        ::bedrock::protocol::InventorySlotPacket,
        ::bedrock::protocol::ContainerType,
        ::bedrock::protocol::ContainerClosePacket,
        ::bedrock::protocol::VirtualContainerOpenPacket,
        ::bedrock::protocol::VirtualContainerCloseKind,
        ::bedrock::protocol::VirtualContainerCloseCause,
        ::bedrock::protocol::VirtualContainerClosePacket,
        ::bedrock::protocol::PlayerHotbarPacket,
        ::bedrock::protocol::ContainerSetDataPacket,
        ::bedrock::protocol::GuiDataPickItemPacket,
        ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket,
        ::bedrock::protocol::ContainerOpenPacket,
        ::bedrock::protocol::ContainerRegistryCleanupPacket,
        ::bedrock::protocol::InventoryLayout,
        ::bedrock::protocol::InventoryLeftTabIndex,
        ::bedrock::protocol::InventoryRightTabIndex,
        ::bedrock::protocol::InventoryOptions,
        ::bedrock::protocol::SetPlayerInventoryOptionsPacket,
        ::bedrock::protocol::FurnaceLeftTabIndex,
        ::bedrock::protocol::FurnaceLayout,
        ::bedrock::protocol::FurnaceOptions,
        ::bedrock::protocol::SetPlayerFurnaceOptionsPacket,
        ::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType,
        ::bedrock::protocol::ServerboundStonecutterSetRecipePacket,
        ::bedrock::protocol::ClientboundStonecutterSetRecipePacket,
        ::bedrock::protocol::CursorItemDragState,
        ::bedrock::protocol::ServerboundCursorItemDragPacket,
        ::bedrock::protocol::UpdateTradePacket,
        ::bedrock::protocol::UpdateEquipPacket,
        ::bedrock::protocol::MobEquipmentPacket,
        ::bedrock::protocol::MobArmorEquipmentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
