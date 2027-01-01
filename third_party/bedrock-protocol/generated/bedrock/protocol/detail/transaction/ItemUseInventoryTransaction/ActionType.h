#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ItemUseInventoryTransaction_nested {

enum class ActionType : std::int32_t {
    Place = 0,
    Use = 1,
    Destroy = 2,
    UseAsAttack = 3,
};

}  // namespace ItemUseInventoryTransaction_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 4> values_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>{{
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType::Place,
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType::Use,
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType::Destroy,
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType::UseAsAttack,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>{{
    "place",
    "use",
    "destroy",
    "useasattack",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>{{
    "PLACE",
    "USE",
    "DESTROY",
    "USE_AS_ATTACK",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>{"ItemUseInventoryTransaction::ActionType"};

template <>
struct Numbering<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{3}};
    static constexpr std::array<std::int32_t, 1> lossy{{3}};
};

template <int V> requires (V >= 407 && V < 844)
struct numbering_of<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, V> : Numbering<::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
