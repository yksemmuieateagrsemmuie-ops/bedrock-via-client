#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class InventoryLayout : std::int32_t {
    None = 0,
    InventoryOnly = 1,
    Default = 2,
    RecipeBookOnly = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct InventoryLayout_ { using type = ::bedrock::protocol::InventoryLayout; };

}  // namespace detail

template <int V> using InventoryLayout_ = typename detail::InventoryLayout_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::InventoryLayout, 4> values_v<::bedrock::protocol::InventoryLayout>{{
    ::bedrock::protocol::InventoryLayout::None,
    ::bedrock::protocol::InventoryLayout::InventoryOnly,
    ::bedrock::protocol::InventoryLayout::Default,
    ::bedrock::protocol::InventoryLayout::RecipeBookOnly,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::InventoryLayout>{{
    "none",
    "inventoryonly",
    "default",
    "recipebookonly",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::InventoryLayout>{{
    "NONE",
    "INVENTORY_ONLY",
    "DEFAULT",
    "RECIPE_BOOK_ONLY",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::InventoryLayout>{"InventoryLayout"};

}  // namespace detail

}  // namespace bedrock::protocol
