#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class AttributeOperands : std::int32_t {
    OperandMin = 0,
    OperandMax = 1,
    OperandCurrent = 2,
    TotalOperands = 3,
    OperandInvalid = 3,
};

namespace detail {

template <int V>
struct AttributeOperands_;

template <int V> requires (V >= 544 && V <= 2259)
struct AttributeOperands_<V> { using type = ::bedrock::protocol::AttributeOperands; };

}  // namespace detail

template <int V> using AttributeOperands_ = typename detail::AttributeOperands_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::AttributeOperands, 5> values_v<::bedrock::protocol::AttributeOperands>{{
    ::bedrock::protocol::AttributeOperands::OperandMin,
    ::bedrock::protocol::AttributeOperands::OperandMax,
    ::bedrock::protocol::AttributeOperands::OperandCurrent,
    ::bedrock::protocol::AttributeOperands::TotalOperands,
    ::bedrock::protocol::AttributeOperands::OperandInvalid,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::AttributeOperands>{{
    "operandmin",
    "operandmax",
    "operandcurrent",
    "totaloperands",
    "operandinvalid",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::AttributeOperands>{{
    "OPERAND_MIN",
    "OPERAND_MAX",
    "OPERAND_CURRENT",
    "TOTAL_OPERANDS",
    "OPERAND_INVALID",
}};

template <>
inline constexpr std::array<bool, 5> aliased_v<::bedrock::protocol::AttributeOperands>{{
    false,
    false,
    false,
    false,
    true,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::AttributeOperands>{"AttributeOperands"};

template <int V> requires (V >= 407 && V < 544)
struct numbering_of<::bedrock::protocol::AttributeOperands, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
