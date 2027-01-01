#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ItemReleaseInventoryTransaction_nested {

enum class ActionType : std::int32_t {
    Release = 0,
    Use = 1,
};

}  // namespace ItemReleaseInventoryTransaction_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType, 2> values_v<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>{{
    ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType::Release,
    ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType::Use,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>{{
    "release",
    "use",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>{{
    "RELEASE",
    "USE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType>{"ItemReleaseInventoryTransaction::ActionType"};

}  // namespace detail

}  // namespace bedrock::protocol
