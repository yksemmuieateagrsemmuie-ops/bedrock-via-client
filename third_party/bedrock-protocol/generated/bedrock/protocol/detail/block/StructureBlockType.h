#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class StructureBlockType : std::int32_t {
    Data = 0,
    Save = 1,
    Load = 2,
    Corner = 3,
    Invalid = 4,
    Export = 5,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct StructureBlockType_ { using type = ::bedrock::protocol::StructureBlockType; };

}  // namespace detail

template <int V> using StructureBlockType_ = typename detail::StructureBlockType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::StructureBlockType, 6> values_v<::bedrock::protocol::StructureBlockType>{{
    ::bedrock::protocol::StructureBlockType::Data,
    ::bedrock::protocol::StructureBlockType::Save,
    ::bedrock::protocol::StructureBlockType::Load,
    ::bedrock::protocol::StructureBlockType::Corner,
    ::bedrock::protocol::StructureBlockType::Invalid,
    ::bedrock::protocol::StructureBlockType::Export,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::StructureBlockType>{{
    "data",
    "save",
    "load",
    "corner",
    "invalid",
    "export",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::StructureBlockType>{{
    "DATA",
    "SAVE",
    "LOAD",
    "CORNER",
    "INVALID",
    "EXPORT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::StructureBlockType>{"StructureBlockType"};

}  // namespace detail

}  // namespace bedrock::protocol
