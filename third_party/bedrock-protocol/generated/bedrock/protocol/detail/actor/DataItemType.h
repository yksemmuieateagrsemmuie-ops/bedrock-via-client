#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class DataItemType : std::uint8_t {
    Byte = 0,
    Short = 1,
    Int = 2,
    Float = 3,
    String = 4,
    CompoundTag = 5,
    Pos = 6,
    Int64 = 7,
    Vec3 = 8,
    Unknown = 9,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DataItemType_ { using type = ::bedrock::protocol::DataItemType; };

}  // namespace detail

template <int V> using DataItemType_ = typename detail::DataItemType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::DataItemType, 10> values_v<::bedrock::protocol::DataItemType>{{
    ::bedrock::protocol::DataItemType::Byte,
    ::bedrock::protocol::DataItemType::Short,
    ::bedrock::protocol::DataItemType::Int,
    ::bedrock::protocol::DataItemType::Float,
    ::bedrock::protocol::DataItemType::String,
    ::bedrock::protocol::DataItemType::CompoundTag,
    ::bedrock::protocol::DataItemType::Pos,
    ::bedrock::protocol::DataItemType::Int64,
    ::bedrock::protocol::DataItemType::Vec3,
    ::bedrock::protocol::DataItemType::Unknown,
}};

template <>
inline constexpr std::array<std::string_view, 10> names_v<::bedrock::protocol::DataItemType>{{
    "byte",
    "short",
    "int",
    "float",
    "string",
    "compoundtag",
    "pos",
    "int64",
    "vec3",
    "unknown",
}};

template <>
inline constexpr std::array<std::string_view, 10> schema_names_v<::bedrock::protocol::DataItemType>{{
    "BYTE",
    "SHORT",
    "INT",
    "FLOAT",
    "STRING",
    "COMPOUND_TAG",
    "POS",
    "INT64",
    "VEC3",
    "UNKNOWN",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::DataItemType>{"DataItemType"};

}  // namespace detail

}  // namespace bedrock::protocol
