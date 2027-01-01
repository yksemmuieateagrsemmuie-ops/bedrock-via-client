#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class StructureTemplateResponseType : std::uint8_t {
    None = 0,
    Export = 1,
    Query = 2,
    Import = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct StructureTemplateResponseType_ { using type = ::bedrock::protocol::StructureTemplateResponseType; };

}  // namespace detail

template <int V> using StructureTemplateResponseType_ = typename detail::StructureTemplateResponseType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::StructureTemplateResponseType, 4> values_v<::bedrock::protocol::StructureTemplateResponseType>{{
    ::bedrock::protocol::StructureTemplateResponseType::None,
    ::bedrock::protocol::StructureTemplateResponseType::Export,
    ::bedrock::protocol::StructureTemplateResponseType::Query,
    ::bedrock::protocol::StructureTemplateResponseType::Import,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::StructureTemplateResponseType>{{
    "none",
    "export",
    "query",
    "import",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::StructureTemplateResponseType>{{
    "NONE",
    "EXPORT",
    "QUERY",
    "IMPORT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::StructureTemplateResponseType>{"StructureTemplateResponseType"};

template <>
struct Numbering<::bedrock::protocol::StructureTemplateResponseType, 712> {
    static constexpr std::array<NumberPair<::bedrock::protocol::StructureTemplateResponseType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::StructureTemplateResponseType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{3}};
    static constexpr std::array<std::uint8_t, 1> lossy{{3}};
};

template <int V> requires (V >= 712 && V <= 2259)
struct numbering_of<::bedrock::protocol::StructureTemplateResponseType, V> : Numbering<::bedrock::protocol::StructureTemplateResponseType, 712> {};

}  // namespace detail

}  // namespace bedrock::protocol
