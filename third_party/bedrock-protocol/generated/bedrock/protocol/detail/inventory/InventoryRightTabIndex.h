#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class InventoryRightTabIndex : std::int32_t {
    None = 0,
    FullScreen = 1,
    Crafting = 2,
    Armor = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct InventoryRightTabIndex_ { using type = ::bedrock::protocol::InventoryRightTabIndex; };

}  // namespace detail

template <int V> using InventoryRightTabIndex_ = typename detail::InventoryRightTabIndex_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::InventoryRightTabIndex, 4> values_v<::bedrock::protocol::InventoryRightTabIndex>{{
    ::bedrock::protocol::InventoryRightTabIndex::None,
    ::bedrock::protocol::InventoryRightTabIndex::FullScreen,
    ::bedrock::protocol::InventoryRightTabIndex::Crafting,
    ::bedrock::protocol::InventoryRightTabIndex::Armor,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::InventoryRightTabIndex>{{
    "none",
    "fullscreen",
    "crafting",
    "armor",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::InventoryRightTabIndex>{{
    "NONE",
    "FULL_SCREEN",
    "CRAFTING",
    "ARMOR",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::InventoryRightTabIndex>{"InventoryRightTabIndex"};

}  // namespace detail

}  // namespace bedrock::protocol
