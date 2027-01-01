#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/item_stack/ItemStackNetResult.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionBeaconPayment.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionConsume.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftCreative.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftGrindstone.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftLoom.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftRecipe.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftRecipeAuto.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftRecipeOptional.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCreate.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionDestroy.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionDrop.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionLabTableCombine.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionMineBlock.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionPlace.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionPlaceInItemContainer.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionPlaceInItemContainer_DEPRECATED.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionSwap.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionTake.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionTakeFromItemContainer.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionTakeFromItemContainer_DEPRECATED.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionType.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/BeaconPaymentActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/ConsumeActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftCreativeActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftDiscPressActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftLoomActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftNonImplementedActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftRecipeActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftRecipeAutoActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftRecipeOptionalActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftRepairAndDisenchantActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftResultsActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CreateActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/DestroyActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/DropActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/EmptyItemDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/ItemDescriptorType.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/ItemNameDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/ItemTagDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/LabTableCombineActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/MineBlockActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/MolangItemDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/NetworkItemInstanceDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/PlaceActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/RecipeIngredientData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/RequestData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/SlotInfoData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/SwapActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/TakeActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestPacket.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestPacketData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestPacketData/RequestData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestSlotInfo.h>
#include <bedrock/protocol/detail/item_stack/ItemStackResponseContainerInfo.h>
#include <bedrock/protocol/detail/item_stack/ItemStackResponseInfo.h>
#include <bedrock/protocol/detail/item_stack/ItemStackResponsePacket.h>
#include <bedrock/protocol/detail/item_stack/ItemStackResponseSlotInfo.h>

namespace bedrock::protocol {

template <int V>
struct item_stack_types;

template <int V> requires (V >= 407 && V < 419)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v407::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v407::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v407::ItemStackResponseInfo,
        ::bedrock::protocol::v407::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v407::ItemStackRequestData,
        ::bedrock::protocol::v407::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 422)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v407::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v407::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v419::ItemStackResponseInfo,
        ::bedrock::protocol::v419::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v407::ItemStackRequestData,
        ::bedrock::protocol::v407::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 422 && V < 428)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v422::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v422::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v422::ItemStackResponseInfo,
        ::bedrock::protocol::v422::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v422::ItemStackRequestData,
        ::bedrock::protocol::v422::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 428 && V < 431)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v428::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v428::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v428::ItemStackResponseInfo,
        ::bedrock::protocol::v428::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v428::ItemStackRequestData,
        ::bedrock::protocol::v428::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 431 && V < 448)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v428::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v428::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v428::ItemStackResponseInfo,
        ::bedrock::protocol::v428::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestData,
        ::bedrock::protocol::v431::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 448 && V < 471)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v428::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v428::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v428::ItemStackResponseInfo,
        ::bedrock::protocol::v428::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v448::ItemStackRequestData,
        ::bedrock::protocol::v448::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 471 && V < 486)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v428::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v428::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v428::ItemStackResponseInfo,
        ::bedrock::protocol::v428::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone,
        ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v471::ItemStackRequestData,
        ::bedrock::protocol::v471::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 486 && V < 554)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v428::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v428::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v428::ItemStackResponseInfo,
        ::bedrock::protocol::v428::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone,
        ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer,
        ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer,
        ::bedrock::protocol::v486::ItemStackRequestData,
        ::bedrock::protocol::v486::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 554 && V < 557)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v428::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v428::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v428::ItemStackResponseInfo,
        ::bedrock::protocol::v428::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone,
        ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer,
        ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer,
        ::bedrock::protocol::v554::ItemStackRequestData,
        ::bedrock::protocol::v554::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 557 && V < 589)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v428::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v428::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v428::ItemStackResponseInfo,
        ::bedrock::protocol::v428::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone,
        ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer,
        ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer,
        ::bedrock::protocol::v557::ItemStackRequestData,
        ::bedrock::protocol::v557::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 589 && V < 712)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v428::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v428::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v428::ItemStackResponseInfo,
        ::bedrock::protocol::v428::ItemStackResponsePacket,
        ::bedrock::protocol::v407::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v407::ItemStackRequestActionTake,
        ::bedrock::protocol::v407::ItemStackRequestActionPlace,
        ::bedrock::protocol::v407::ItemStackRequestActionSwap,
        ::bedrock::protocol::v407::ItemStackRequestActionDrop,
        ::bedrock::protocol::v407::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v407::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone,
        ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer,
        ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer,
        ::bedrock::protocol::v589::ItemStackRequestData,
        ::bedrock::protocol::v589::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 729)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v428::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v712::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v712::ItemStackResponseInfo,
        ::bedrock::protocol::v712::ItemStackResponsePacket,
        ::bedrock::protocol::v712::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v712::ItemStackRequestActionTake,
        ::bedrock::protocol::v712::ItemStackRequestActionPlace,
        ::bedrock::protocol::v712::ItemStackRequestActionSwap,
        ::bedrock::protocol::v712::ItemStackRequestActionDrop,
        ::bedrock::protocol::v712::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v712::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftLoom,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v712::ItemStackRequestData,
        ::bedrock::protocol::v712::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 729 && V < 766)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v428::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v729::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v729::ItemStackResponseInfo,
        ::bedrock::protocol::v729::ItemStackResponsePacket,
        ::bedrock::protocol::v729::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v729::ItemStackRequestActionTake,
        ::bedrock::protocol::v729::ItemStackRequestActionPlace,
        ::bedrock::protocol::v729::ItemStackRequestActionSwap,
        ::bedrock::protocol::v729::ItemStackRequestActionDrop,
        ::bedrock::protocol::v729::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v729::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftLoom,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v729::ItemStackRequestData,
        ::bedrock::protocol::v729::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 766 && V < 2168)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::v766::ItemStackResponseSlotInfo,
        ::bedrock::protocol::v766::ItemStackResponseContainerInfo,
        ::bedrock::protocol::v766::ItemStackResponseInfo,
        ::bedrock::protocol::v766::ItemStackResponsePacket,
        ::bedrock::protocol::v729::ItemStackRequestSlotInfo,
        ::bedrock::protocol::v729::ItemStackRequestActionTake,
        ::bedrock::protocol::v729::ItemStackRequestActionPlace,
        ::bedrock::protocol::v729::ItemStackRequestActionSwap,
        ::bedrock::protocol::v729::ItemStackRequestActionDrop,
        ::bedrock::protocol::v729::ItemStackRequestActionDestroy,
        ::bedrock::protocol::v729::ItemStackRequestActionConsume,
        ::bedrock::protocol::v407::ItemStackRequestActionCreate,
        ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED,
        ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine,
        ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment,
        ::bedrock::protocol::v428::ItemStackRequestActionMineBlock,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe,
        ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftCreative,
        ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone,
        ::bedrock::protocol::v712::ItemStackRequestActionCraftLoom,
        ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING,
        ::bedrock::protocol::v729::ItemStackRequestData,
        ::bedrock::protocol::v729::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2225)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::ItemStackResponseSlotInfo,
        ::bedrock::protocol::ItemStackResponseContainerInfo,
        ::bedrock::protocol::ItemStackResponseInfo,
        ::bedrock::protocol::ItemStackResponsePacket,
        ::bedrock::protocol::v2168::ItemStackRequestCereal,
        ::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType,
        ::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData,
        ::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData,
        ::bedrock::protocol::v2168::ItemStackRequestPacketData,
        ::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData,
        ::bedrock::protocol::v2168::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V <= 2259)
struct item_stack_types<V> {
    using types = type_list<
        ::bedrock::protocol::ItemStackRequestActionType,
        ::bedrock::protocol::ItemStackNetResult,
        ::bedrock::protocol::ItemStackResponseSlotInfo,
        ::bedrock::protocol::ItemStackResponseContainerInfo,
        ::bedrock::protocol::ItemStackResponseInfo,
        ::bedrock::protocol::ItemStackResponsePacket,
        ::bedrock::protocol::ItemStackRequestCereal,
        ::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType,
        ::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData,
        ::bedrock::protocol::ItemStackRequestCereal_nested::RequestData,
        ::bedrock::protocol::ItemStackRequestPacketData,
        ::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData,
        ::bedrock::protocol::ItemStackRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
