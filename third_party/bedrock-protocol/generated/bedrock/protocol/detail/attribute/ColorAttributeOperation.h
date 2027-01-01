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

enum class ColorAttributeOperation : std::int32_t {
    Override = 0,
    AlphaBlend = 1,
    Add = 2,
    Subtract = 3,
    Multiply = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ColorAttributeOperation_ { using type = ::bedrock::protocol::ColorAttributeOperation; };

}  // namespace detail

template <int V> using ColorAttributeOperation_ = typename detail::ColorAttributeOperation_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ColorAttributeOperation, 5> values_v<::bedrock::protocol::ColorAttributeOperation>{{
    ::bedrock::protocol::ColorAttributeOperation::Override,
    ::bedrock::protocol::ColorAttributeOperation::AlphaBlend,
    ::bedrock::protocol::ColorAttributeOperation::Add,
    ::bedrock::protocol::ColorAttributeOperation::Subtract,
    ::bedrock::protocol::ColorAttributeOperation::Multiply,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::ColorAttributeOperation>{{
    "override",
    "alpha_blend",
    "add",
    "subtract",
    "multiply",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::ColorAttributeOperation>{{
    "OVERRIDE",
    "ALPHA_BLEND",
    "ADD",
    "SUBTRACT",
    "MULTIPLY",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ColorAttributeOperation>{"ColorAttributeOperation"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::ColorAttributeOperation> = true;

template <>
struct Naming<::bedrock::protocol::ColorAttributeOperation, 407> {
    static constexpr std::array<std::pair<::bedrock::protocol::ColorAttributeOperation, std::string_view>, 5> written{{
        {::bedrock::protocol::ColorAttributeOperation::Override, "override"},
        {::bedrock::protocol::ColorAttributeOperation::AlphaBlend, "alpha_blend"},
        {::bedrock::protocol::ColorAttributeOperation::Add, "add"},
        {::bedrock::protocol::ColorAttributeOperation::Subtract, "subtract"},
        {::bedrock::protocol::ColorAttributeOperation::Multiply, "multiply"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::ColorAttributeOperation, std::string_view>, 5> read{{
        {::bedrock::protocol::ColorAttributeOperation::Override, "override"},
        {::bedrock::protocol::ColorAttributeOperation::AlphaBlend, "alpha_blend"},
        {::bedrock::protocol::ColorAttributeOperation::Add, "add"},
        {::bedrock::protocol::ColorAttributeOperation::Subtract, "subtract"},
        {::bedrock::protocol::ColorAttributeOperation::Multiply, "multiply"},
    }};
    static constexpr std::array<std::string_view, 5> names{{
        "override",
        "alpha_blend",
        "add",
        "subtract",
        "multiply",
    }};
};

template <int V> requires (V >= 407 && V <= 2259)
struct Naming<::bedrock::protocol::ColorAttributeOperation, V> : Naming<::bedrock::protocol::ColorAttributeOperation, 407> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ColorAttributeOperation, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::ColorAttributeOperation value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ColorAttributeOperation, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ColorAttributeOperation, V> : Serializer<::bedrock::protocol::ColorAttributeOperation, 407> {};

}  // namespace bedrock::protocol
