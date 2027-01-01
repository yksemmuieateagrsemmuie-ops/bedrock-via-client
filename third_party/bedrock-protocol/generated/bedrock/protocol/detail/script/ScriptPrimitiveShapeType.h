#pragma once
// IWYU pragma: private, include <bedrock/protocol/script.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ScriptPrimitiveShapeType : std::uint8_t {
    Line = 0,
    Box = 1,
    Sphere = 2,
    Circle = 3,
    Text = 4,
    Arrow = 5,
    Cylinder = 6,
    Pyramid = 7,
    Ellipsoid = 8,
    Cone = 9,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ScriptPrimitiveShapeType_ { using type = ::bedrock::protocol::ScriptPrimitiveShapeType; };

}  // namespace detail

template <int V> using ScriptPrimitiveShapeType_ = typename detail::ScriptPrimitiveShapeType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ScriptPrimitiveShapeType, 10> values_v<::bedrock::protocol::ScriptPrimitiveShapeType>{{
    ::bedrock::protocol::ScriptPrimitiveShapeType::Line,
    ::bedrock::protocol::ScriptPrimitiveShapeType::Box,
    ::bedrock::protocol::ScriptPrimitiveShapeType::Sphere,
    ::bedrock::protocol::ScriptPrimitiveShapeType::Circle,
    ::bedrock::protocol::ScriptPrimitiveShapeType::Text,
    ::bedrock::protocol::ScriptPrimitiveShapeType::Arrow,
    ::bedrock::protocol::ScriptPrimitiveShapeType::Cylinder,
    ::bedrock::protocol::ScriptPrimitiveShapeType::Pyramid,
    ::bedrock::protocol::ScriptPrimitiveShapeType::Ellipsoid,
    ::bedrock::protocol::ScriptPrimitiveShapeType::Cone,
}};

template <>
inline constexpr std::array<std::string_view, 10> names_v<::bedrock::protocol::ScriptPrimitiveShapeType>{{
    "line",
    "box",
    "sphere",
    "circle",
    "text",
    "arrow",
    "cylinder",
    "pyramid",
    "ellipsoid",
    "cone",
}};

template <>
inline constexpr std::array<std::string_view, 10> schema_names_v<::bedrock::protocol::ScriptPrimitiveShapeType>{{
    "LINE",
    "BOX",
    "SPHERE",
    "CIRCLE",
    "TEXT",
    "ARROW",
    "CYLINDER",
    "PYRAMID",
    "ELLIPSOID",
    "CONE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ScriptPrimitiveShapeType>{"ScriptPrimitiveShapeType"};

template <>
struct Numbering<::bedrock::protocol::ScriptPrimitiveShapeType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ScriptPrimitiveShapeType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ScriptPrimitiveShapeType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 4> absent{{6, 7, 8, 9}};
    static constexpr std::array<std::uint8_t, 4> lossy{{6, 7, 8, 9}};
};

template <int V> requires (V >= 407 && V < 1001)
struct numbering_of<::bedrock::protocol::ScriptPrimitiveShapeType, V> : Numbering<::bedrock::protocol::ScriptPrimitiveShapeType, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
