#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ItemUseInventoryTransaction_nested {

enum class TriggerType : std::uint8_t {
    Unknown = 0,
    PlayerInput = 1,
    SimulationTick = 2,
};

}  // namespace ItemUseInventoryTransaction_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType, 3> values_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>{{
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType::Unknown,
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType::PlayerInput,
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType::SimulationTick,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>{{
    "unknown",
    "playerinput",
    "simulationtick",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>{{
    "UNKNOWN",
    "PLAYER_INPUT",
    "SIMULATION_TICK",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType>{"ItemUseInventoryTransaction::TriggerType"};

}  // namespace detail

}  // namespace bedrock::protocol
