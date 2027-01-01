#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ItemUseOnActorInventoryTransaction_nested {

enum class ActionType : std::int32_t {
    Interact = 0,
    Attack = 1,
    ItemInteract = 2,
};

}  // namespace ItemUseOnActorInventoryTransaction_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType, 3> values_v<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>{{
    ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType::Interact,
    ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType::Attack,
    ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType::ItemInteract,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>{{
    "interact",
    "attack",
    "iteminteract",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>{{
    "INTERACT",
    "ATTACK",
    "ITEM_INTERACT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType>{"ItemUseOnActorInventoryTransaction::ActionType"};

}  // namespace detail

}  // namespace bedrock::protocol
