#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class AttributeModifierOperation : std::int32_t {
    OperationAddition = 0,
    OperationMultiplyBase = 1,
    OperationMultiplyTotal = 2,
    OperationCap = 3,
    TotalOperations = 4,
    OperationInvalid = 4,
};

namespace detail {

template <int V>
struct AttributeModifierOperation_;

template <int V> requires (V >= 544 && V <= 2259)
struct AttributeModifierOperation_<V> { using type = ::bedrock::protocol::AttributeModifierOperation; };

}  // namespace detail

template <int V> using AttributeModifierOperation_ = typename detail::AttributeModifierOperation_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::AttributeModifierOperation, 6> values_v<::bedrock::protocol::AttributeModifierOperation>{{
    ::bedrock::protocol::AttributeModifierOperation::OperationAddition,
    ::bedrock::protocol::AttributeModifierOperation::OperationMultiplyBase,
    ::bedrock::protocol::AttributeModifierOperation::OperationMultiplyTotal,
    ::bedrock::protocol::AttributeModifierOperation::OperationCap,
    ::bedrock::protocol::AttributeModifierOperation::TotalOperations,
    ::bedrock::protocol::AttributeModifierOperation::OperationInvalid,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::AttributeModifierOperation>{{
    "operationaddition",
    "operationmultiplybase",
    "operationmultiplytotal",
    "operationcap",
    "totaloperations",
    "operationinvalid",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::AttributeModifierOperation>{{
    "OPERATION_ADDITION",
    "OPERATION_MULTIPLY_BASE",
    "OPERATION_MULTIPLY_TOTAL",
    "OPERATION_CAP",
    "TOTAL_OPERATIONS",
    "OPERATION_INVALID",
}};

template <>
inline constexpr std::array<bool, 6> aliased_v<::bedrock::protocol::AttributeModifierOperation>{{
    false,
    false,
    false,
    false,
    false,
    true,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::AttributeModifierOperation>{"AttributeModifierOperation"};

template <int V> requires (V >= 407 && V < 544)
struct numbering_of<::bedrock::protocol::AttributeModifierOperation, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
