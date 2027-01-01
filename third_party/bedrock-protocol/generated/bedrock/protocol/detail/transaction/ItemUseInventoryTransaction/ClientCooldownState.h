#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ItemUseInventoryTransaction_nested {

enum class ClientCooldownState : std::uint8_t {
    Off = 0,
    On = 1,
};

}  // namespace ItemUseInventoryTransaction_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState, 2> values_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>{{
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState::Off,
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState::On,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>{{
    "off",
    "on",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>{{
    "OFF",
    "ON",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>{"ItemUseInventoryTransaction::ClientCooldownState"};

}  // namespace detail

}  // namespace bedrock::protocol
