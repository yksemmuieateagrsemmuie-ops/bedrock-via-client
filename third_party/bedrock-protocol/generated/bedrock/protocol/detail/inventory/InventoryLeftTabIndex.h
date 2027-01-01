#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class InventoryLeftTabIndex : std::int32_t {
    None = 0,
    RecipeConstruction = 1,
    RecipeEquipment = 2,
    RecipeItems = 3,
    RecipeNature = 4,
    RecipeSearch = 5,
    Survival = 6,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct InventoryLeftTabIndex_ { using type = ::bedrock::protocol::InventoryLeftTabIndex; };

}  // namespace detail

template <int V> using InventoryLeftTabIndex_ = typename detail::InventoryLeftTabIndex_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::InventoryLeftTabIndex, 7> values_v<::bedrock::protocol::InventoryLeftTabIndex>{{
    ::bedrock::protocol::InventoryLeftTabIndex::None,
    ::bedrock::protocol::InventoryLeftTabIndex::RecipeConstruction,
    ::bedrock::protocol::InventoryLeftTabIndex::RecipeEquipment,
    ::bedrock::protocol::InventoryLeftTabIndex::RecipeItems,
    ::bedrock::protocol::InventoryLeftTabIndex::RecipeNature,
    ::bedrock::protocol::InventoryLeftTabIndex::RecipeSearch,
    ::bedrock::protocol::InventoryLeftTabIndex::Survival,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::InventoryLeftTabIndex>{{
    "none",
    "recipeconstruction",
    "recipeequipment",
    "recipeitems",
    "recipenature",
    "recipesearch",
    "survival",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::InventoryLeftTabIndex>{{
    "NONE",
    "RECIPE_CONSTRUCTION",
    "RECIPE_EQUIPMENT",
    "RECIPE_ITEMS",
    "RECIPE_NATURE",
    "RECIPE_SEARCH",
    "SURVIVAL",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::InventoryLeftTabIndex>{"InventoryLeftTabIndex"};

}  // namespace detail

}  // namespace bedrock::protocol
