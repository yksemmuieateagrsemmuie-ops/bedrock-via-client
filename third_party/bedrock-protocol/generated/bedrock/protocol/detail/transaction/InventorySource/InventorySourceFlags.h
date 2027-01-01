#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace InventorySource_nested {

enum class InventorySourceFlags : std::uint32_t {
    NoFlag = 0,
    WorldInteractionRandom = 1,
};

}  // namespace InventorySource_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::InventorySource_nested::InventorySourceFlags, 2> values_v<::bedrock::protocol::InventorySource_nested::InventorySourceFlags>{{
    ::bedrock::protocol::InventorySource_nested::InventorySourceFlags::NoFlag,
    ::bedrock::protocol::InventorySource_nested::InventorySourceFlags::WorldInteractionRandom,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::InventorySource_nested::InventorySourceFlags>{{
    "noflag",
    "worldinteraction_random",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::InventorySource_nested::InventorySourceFlags>{{
    "NO_FLAG",
    "WORLD_INTERACTION_RANDOM",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::InventorySource_nested::InventorySourceFlags>{"InventorySource::InventorySourceFlags"};

}  // namespace detail

}  // namespace bedrock::protocol
