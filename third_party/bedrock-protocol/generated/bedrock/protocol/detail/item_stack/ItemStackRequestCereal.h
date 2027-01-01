#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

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

namespace bedrock::protocol {

namespace v2168 {

struct ItemStackRequestCereal {
    using ItemDescriptorType = ::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType;
    using EmptyItemDescriptorData = ::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData;
    using ItemNameDescriptorData = ::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData;
    using MolangItemDescriptorData = ::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData;
    using ItemTagDescriptorData = ::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData;
    using NetworkItemInstanceDescriptorData = ::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData;
    using RecipeIngredientData = ::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData;
    using SlotInfoData = ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData;
    using TakeActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData;
    using PlaceActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData;
    using SwapActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData;
    using DropActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData;
    using DestroyActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData;
    using ConsumeActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData;
    using CreateActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData;
    using LabTableCombineActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData;
    using BeaconPaymentActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData;
    using MineBlockActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData;
    using CraftRecipeActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData;
    using CraftRecipeAutoActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData;
    using CraftCreativeActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData;
    using CraftRecipeOptionalActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData;
    using CraftRepairAndDisenchantActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData;
    using CraftLoomActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData;
    using CraftNonImplementedActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData;
    using CraftResultsActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData;
    using RequestData = ::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData;

    friend bool operator==(const ItemStackRequestCereal &, const ItemStackRequestCereal &) = default;
};

}  // namespace v2168

struct ItemStackRequestCereal {
    using ItemDescriptorType = ::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType;
    using EmptyItemDescriptorData = ::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData;
    using ItemNameDescriptorData = ::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData;
    using MolangItemDescriptorData = ::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData;
    using ItemTagDescriptorData = ::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData;
    using NetworkItemInstanceDescriptorData = ::bedrock::protocol::ItemStackRequestCereal_nested::NetworkItemInstanceDescriptorData;
    using RecipeIngredientData = ::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData;
    using SlotInfoData = ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData;
    using TakeActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData;
    using PlaceActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData;
    using SwapActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData;
    using DropActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData;
    using DestroyActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData;
    using ConsumeActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData;
    using CreateActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData;
    using LabTableCombineActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData;
    using BeaconPaymentActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData;
    using MineBlockActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData;
    using CraftRecipeActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData;
    using CraftRecipeAutoActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData;
    using CraftCreativeActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData;
    using CraftRecipeOptionalActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData;
    using CraftRepairAndDisenchantActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData;
    using CraftLoomActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData;
    using CraftDiscPressActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData;
    using CraftNonImplementedActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData;
    using CraftResultsActionData = ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData;
    using RequestData = ::bedrock::protocol::ItemStackRequestCereal_nested::RequestData;

    friend bool operator==(const ItemStackRequestCereal &, const ItemStackRequestCereal &) = default;
};

namespace detail {

template <int V>
struct ItemStackRequestCereal_;

template <int V> requires (V >= 2168 && V < 2225)
struct ItemStackRequestCereal_<V> { using type = ::bedrock::protocol::v2168::ItemStackRequestCereal; };

template <int V> requires (V >= 2225 && V <= 2259)
struct ItemStackRequestCereal_<V> { using type = ::bedrock::protocol::ItemStackRequestCereal; };

}  // namespace detail

template <int V> using ItemStackRequestCereal_ = typename detail::ItemStackRequestCereal_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ItemStackRequestCereal> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ItemStackRequestCereal>{"ItemStackRequestCereal"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::v2168::ItemStackRequestCereal>{{
}};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal>{"ItemStackRequestCereal"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ItemStackRequestCereal>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
