#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ItemUseInventoryTransaction_nested {

enum class PredictedResult : std::uint8_t {
    Failure = 0,
    Success = 1,
};

}  // namespace ItemUseInventoryTransaction_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult, 2> values_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>{{
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult::Failure,
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult::Success,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>{{
    "failure",
    "success",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>{{
    "FAILURE",
    "SUCCESS",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult>{"ItemUseInventoryTransaction::PredictedResult"};

}  // namespace detail

}  // namespace bedrock::protocol
