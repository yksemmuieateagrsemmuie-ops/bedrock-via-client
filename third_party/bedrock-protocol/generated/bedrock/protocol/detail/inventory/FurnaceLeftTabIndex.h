#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class FurnaceLeftTabIndex : std::int32_t {
    None = 0,
    RecipeFood = 1,
    RecipeItems = 2,
    RecipeBlocks = 3,
    RecipeSearch = 4,
    Inventory = 5,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct FurnaceLeftTabIndex_ { using type = ::bedrock::protocol::FurnaceLeftTabIndex; };

}  // namespace detail

template <int V> using FurnaceLeftTabIndex_ = typename detail::FurnaceLeftTabIndex_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::FurnaceLeftTabIndex, 6> values_v<::bedrock::protocol::FurnaceLeftTabIndex>{{
    ::bedrock::protocol::FurnaceLeftTabIndex::None,
    ::bedrock::protocol::FurnaceLeftTabIndex::RecipeFood,
    ::bedrock::protocol::FurnaceLeftTabIndex::RecipeItems,
    ::bedrock::protocol::FurnaceLeftTabIndex::RecipeBlocks,
    ::bedrock::protocol::FurnaceLeftTabIndex::RecipeSearch,
    ::bedrock::protocol::FurnaceLeftTabIndex::Inventory,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::FurnaceLeftTabIndex>{{
    "none",
    "recipefood",
    "recipeitems",
    "recipeblocks",
    "recipesearch",
    "inventory",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::FurnaceLeftTabIndex>{{
    "NONE",
    "RECIPE_FOOD",
    "RECIPE_ITEMS",
    "RECIPE_BLOCKS",
    "RECIPE_SEARCH",
    "INVENTORY",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::FurnaceLeftTabIndex>{"FurnaceLeftTabIndex"};

}  // namespace detail

}  // namespace bedrock::protocol
