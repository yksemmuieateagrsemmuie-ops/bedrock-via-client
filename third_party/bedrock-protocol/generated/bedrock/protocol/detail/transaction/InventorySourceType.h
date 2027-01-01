#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class InventorySourceType : std::uint32_t {
    InvalidInventory = 4294967295,
    ContainerInventory = 0,
    GlobalInventory = 1,
    WorldInteraction = 2,
    CreativeInventory = 3,
    NonImplementedFeatureTodo = 99999,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct InventorySourceType_ { using type = ::bedrock::protocol::InventorySourceType; };

}  // namespace detail

template <int V> using InventorySourceType_ = typename detail::InventorySourceType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::InventorySourceType, 6> values_v<::bedrock::protocol::InventorySourceType>{{
    ::bedrock::protocol::InventorySourceType::InvalidInventory,
    ::bedrock::protocol::InventorySourceType::ContainerInventory,
    ::bedrock::protocol::InventorySourceType::GlobalInventory,
    ::bedrock::protocol::InventorySourceType::WorldInteraction,
    ::bedrock::protocol::InventorySourceType::CreativeInventory,
    ::bedrock::protocol::InventorySourceType::NonImplementedFeatureTodo,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::InventorySourceType>{{
    "invalidinventory",
    "containerinventory",
    "globalinventory",
    "worldinteraction",
    "creativeinventory",
    "nonimplementedfeaturetodo",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::InventorySourceType>{{
    "INVALID_INVENTORY",
    "CONTAINER_INVENTORY",
    "GLOBAL_INVENTORY",
    "WORLD_INTERACTION",
    "CREATIVE_INVENTORY",
    "NON_IMPLEMENTED_FEATURE_TODO",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::InventorySourceType>{"InventorySourceType"};

}  // namespace detail

}  // namespace bedrock::protocol
