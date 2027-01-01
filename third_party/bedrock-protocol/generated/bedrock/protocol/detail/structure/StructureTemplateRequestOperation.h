#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class StructureTemplateRequestOperation : std::uint8_t {
    None = 0,
    ExportFromSaveMode = 1,
    ExportFromLoadMode = 2,
    QuerySavedStructure = 3,
    Import = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct StructureTemplateRequestOperation_ { using type = ::bedrock::protocol::StructureTemplateRequestOperation; };

}  // namespace detail

template <int V> using StructureTemplateRequestOperation_ = typename detail::StructureTemplateRequestOperation_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::StructureTemplateRequestOperation, 5> values_v<::bedrock::protocol::StructureTemplateRequestOperation>{{
    ::bedrock::protocol::StructureTemplateRequestOperation::None,
    ::bedrock::protocol::StructureTemplateRequestOperation::ExportFromSaveMode,
    ::bedrock::protocol::StructureTemplateRequestOperation::ExportFromLoadMode,
    ::bedrock::protocol::StructureTemplateRequestOperation::QuerySavedStructure,
    ::bedrock::protocol::StructureTemplateRequestOperation::Import,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::StructureTemplateRequestOperation>{{
    "none",
    "exportfromsavemode",
    "exportfromloadmode",
    "querysavedstructure",
    "import",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::StructureTemplateRequestOperation>{{
    "NONE",
    "EXPORT_FROM_SAVE_MODE",
    "EXPORT_FROM_LOAD_MODE",
    "QUERY_SAVED_STRUCTURE",
    "IMPORT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::StructureTemplateRequestOperation>{"StructureTemplateRequestOperation"};

template <>
struct Numbering<::bedrock::protocol::StructureTemplateRequestOperation, 712> {
    static constexpr std::array<NumberPair<::bedrock::protocol::StructureTemplateRequestOperation>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::StructureTemplateRequestOperation>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{4}};
    static constexpr std::array<std::uint8_t, 1> lossy{{4}};
};

template <int V> requires (V >= 712 && V <= 2259)
struct numbering_of<::bedrock::protocol::StructureTemplateRequestOperation, V> : Numbering<::bedrock::protocol::StructureTemplateRequestOperation, 712> {};

}  // namespace detail

}  // namespace bedrock::protocol
