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

enum class FloatAttributeOperation : std::int32_t {
    Override = 0,
    AlphaBlend = 1,
    Add = 2,
    Subtract = 3,
    Multiply = 4,
    Minimum = 5,
    Maximum = 6,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct FloatAttributeOperation_ { using type = ::bedrock::protocol::FloatAttributeOperation; };

}  // namespace detail

template <int V> using FloatAttributeOperation_ = typename detail::FloatAttributeOperation_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::FloatAttributeOperation, 7> values_v<::bedrock::protocol::FloatAttributeOperation>{{
    ::bedrock::protocol::FloatAttributeOperation::Override,
    ::bedrock::protocol::FloatAttributeOperation::AlphaBlend,
    ::bedrock::protocol::FloatAttributeOperation::Add,
    ::bedrock::protocol::FloatAttributeOperation::Subtract,
    ::bedrock::protocol::FloatAttributeOperation::Multiply,
    ::bedrock::protocol::FloatAttributeOperation::Minimum,
    ::bedrock::protocol::FloatAttributeOperation::Maximum,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::FloatAttributeOperation>{{
    "override",
    "alpha_blend",
    "add",
    "subtract",
    "multiply",
    "minimum",
    "maximum",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::FloatAttributeOperation>{{
    "OVERRIDE",
    "ALPHA_BLEND",
    "ADD",
    "SUBTRACT",
    "MULTIPLY",
    "MINIMUM",
    "MAXIMUM",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::FloatAttributeOperation>{"FloatAttributeOperation"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::FloatAttributeOperation> = true;

template <>
struct Naming<::bedrock::protocol::FloatAttributeOperation, 407> {
    static constexpr std::array<std::pair<::bedrock::protocol::FloatAttributeOperation, std::string_view>, 7> written{{
        {::bedrock::protocol::FloatAttributeOperation::Override, "override"},
        {::bedrock::protocol::FloatAttributeOperation::AlphaBlend, "alpha_blend"},
        {::bedrock::protocol::FloatAttributeOperation::Add, "add"},
        {::bedrock::protocol::FloatAttributeOperation::Subtract, "subtract"},
        {::bedrock::protocol::FloatAttributeOperation::Multiply, "multiply"},
        {::bedrock::protocol::FloatAttributeOperation::Minimum, "minimum"},
        {::bedrock::protocol::FloatAttributeOperation::Maximum, "maximum"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::FloatAttributeOperation, std::string_view>, 7> read{{
        {::bedrock::protocol::FloatAttributeOperation::Override, "override"},
        {::bedrock::protocol::FloatAttributeOperation::AlphaBlend, "alpha_blend"},
        {::bedrock::protocol::FloatAttributeOperation::Add, "add"},
        {::bedrock::protocol::FloatAttributeOperation::Subtract, "subtract"},
        {::bedrock::protocol::FloatAttributeOperation::Multiply, "multiply"},
        {::bedrock::protocol::FloatAttributeOperation::Minimum, "minimum"},
        {::bedrock::protocol::FloatAttributeOperation::Maximum, "maximum"},
    }};
    static constexpr std::array<std::string_view, 7> names{{
        "override",
        "alpha_blend",
        "add",
        "subtract",
        "multiply",
        "minimum",
        "maximum",
    }};
};

template <int V> requires (V >= 407 && V <= 2259)
struct Naming<::bedrock::protocol::FloatAttributeOperation, V> : Naming<::bedrock::protocol::FloatAttributeOperation, 407> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::FloatAttributeOperation, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::FloatAttributeOperation value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FloatAttributeOperation, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::FloatAttributeOperation, V> : Serializer<::bedrock::protocol::FloatAttributeOperation, 407> {};

}  // namespace bedrock::protocol
