#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class BoolAttributeOperation : std::int32_t {
    Override = 0,
    AlphaBlend = 1,
    And = 2,
    Nand = 3,
    Or = 4,
    Nor = 5,
    Xor = 6,
    Xnor = 7,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BoolAttributeOperation_ { using type = ::bedrock::protocol::BoolAttributeOperation; };

}  // namespace detail

template <int V> using BoolAttributeOperation_ = typename detail::BoolAttributeOperation_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::BoolAttributeOperation, 8> values_v<::bedrock::protocol::BoolAttributeOperation>{{
    ::bedrock::protocol::BoolAttributeOperation::Override,
    ::bedrock::protocol::BoolAttributeOperation::AlphaBlend,
    ::bedrock::protocol::BoolAttributeOperation::And,
    ::bedrock::protocol::BoolAttributeOperation::Nand,
    ::bedrock::protocol::BoolAttributeOperation::Or,
    ::bedrock::protocol::BoolAttributeOperation::Nor,
    ::bedrock::protocol::BoolAttributeOperation::Xor,
    ::bedrock::protocol::BoolAttributeOperation::Xnor,
}};

template <>
inline constexpr std::array<std::string_view, 8> names_v<::bedrock::protocol::BoolAttributeOperation>{{
    "override",
    "alpha_blend",
    "and",
    "nand",
    "or",
    "nor",
    "xor",
    "xnor",
}};

template <>
inline constexpr std::array<std::string_view, 8> schema_names_v<::bedrock::protocol::BoolAttributeOperation>{{
    "OVERRIDE",
    "ALPHA_BLEND",
    "AND",
    "NAND",
    "OR",
    "NOR",
    "XOR",
    "XNOR",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::BoolAttributeOperation>{"BoolAttributeOperation"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::BoolAttributeOperation> = true;

template <>
struct Naming<::bedrock::protocol::BoolAttributeOperation, 407> {
    static constexpr std::array<std::pair<::bedrock::protocol::BoolAttributeOperation, std::string_view>, 8> written{{
        {::bedrock::protocol::BoolAttributeOperation::Override, "override"},
        {::bedrock::protocol::BoolAttributeOperation::AlphaBlend, "alpha_blend"},
        {::bedrock::protocol::BoolAttributeOperation::And, "and"},
        {::bedrock::protocol::BoolAttributeOperation::Nand, "nand"},
        {::bedrock::protocol::BoolAttributeOperation::Or, "or"},
        {::bedrock::protocol::BoolAttributeOperation::Nor, "nor"},
        {::bedrock::protocol::BoolAttributeOperation::Xor, "xor"},
        {::bedrock::protocol::BoolAttributeOperation::Xnor, "xnor"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::BoolAttributeOperation, std::string_view>, 8> read{{
        {::bedrock::protocol::BoolAttributeOperation::Override, "override"},
        {::bedrock::protocol::BoolAttributeOperation::AlphaBlend, "alpha_blend"},
        {::bedrock::protocol::BoolAttributeOperation::And, "and"},
        {::bedrock::protocol::BoolAttributeOperation::Nand, "nand"},
        {::bedrock::protocol::BoolAttributeOperation::Or, "or"},
        {::bedrock::protocol::BoolAttributeOperation::Nor, "nor"},
        {::bedrock::protocol::BoolAttributeOperation::Xor, "xor"},
        {::bedrock::protocol::BoolAttributeOperation::Xnor, "xnor"},
    }};
    static constexpr std::array<std::string_view, 8> names{{
        "override",
        "alpha_blend",
        "and",
        "nand",
        "or",
        "nor",
        "xor",
        "xnor",
    }};
};

template <int V> requires (V >= 407 && V <= 2259)
struct Naming<::bedrock::protocol::BoolAttributeOperation, V> : Naming<::bedrock::protocol::BoolAttributeOperation, 407> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BoolAttributeOperation, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::BoolAttributeOperation value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BoolAttributeOperation, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BoolAttributeOperation, V> : Serializer<::bedrock::protocol::BoolAttributeOperation, 407> {};

}  // namespace bedrock::protocol
