#pragma once
// IWYU pragma: private, include <bedrock/protocol/molang.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class MolangVersion : std::int16_t {
    Invalid = -1,
    BeforeVersioning = 0,
    Initial = 1,
    FixedItemRemainingUseDurationQuery = 2,
    ExpressionErrorMessages = 3,
    UnexpectedOperatorErrors = 4,
    ConditionalOperatorAssociativity = 5,
    ComparisonAndLogicalOperatorPrecedence = 6,
    DivideByNegativeValue = 7,
    FixedCapeFlapAmountQuery = 8,
    QueryBlockPropertyRenamedToState = 9,
    DeprecateOldBlockQueryNames = 10,
    DeprecatedSnifferAndCamelQueries = 11,
    LeafSupportingInFirstSolidBlockBelow = 12,
    CarryingBlockQueryAllActors = 13,
    NumValidVersions = 14,
    Latest = NumValidVersions - 1,
    HardcodedMolang = Latest,
};

namespace detail {

template <int V>
struct MolangVersion_;

template <int V> requires (V >= 465 && V <= 2259)
struct MolangVersion_<V> { using type = ::bedrock::protocol::MolangVersion; };

}  // namespace detail

template <int V> using MolangVersion_ = typename detail::MolangVersion_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MolangVersion, 18> values_v<::bedrock::protocol::MolangVersion>{{
    ::bedrock::protocol::MolangVersion::Invalid,
    ::bedrock::protocol::MolangVersion::BeforeVersioning,
    ::bedrock::protocol::MolangVersion::Initial,
    ::bedrock::protocol::MolangVersion::FixedItemRemainingUseDurationQuery,
    ::bedrock::protocol::MolangVersion::ExpressionErrorMessages,
    ::bedrock::protocol::MolangVersion::UnexpectedOperatorErrors,
    ::bedrock::protocol::MolangVersion::ConditionalOperatorAssociativity,
    ::bedrock::protocol::MolangVersion::ComparisonAndLogicalOperatorPrecedence,
    ::bedrock::protocol::MolangVersion::DivideByNegativeValue,
    ::bedrock::protocol::MolangVersion::FixedCapeFlapAmountQuery,
    ::bedrock::protocol::MolangVersion::QueryBlockPropertyRenamedToState,
    ::bedrock::protocol::MolangVersion::DeprecateOldBlockQueryNames,
    ::bedrock::protocol::MolangVersion::DeprecatedSnifferAndCamelQueries,
    ::bedrock::protocol::MolangVersion::LeafSupportingInFirstSolidBlockBelow,
    ::bedrock::protocol::MolangVersion::Latest,
    ::bedrock::protocol::MolangVersion::HardcodedMolang,
    ::bedrock::protocol::MolangVersion::CarryingBlockQueryAllActors,
    ::bedrock::protocol::MolangVersion::NumValidVersions,
}};

template <>
inline constexpr std::array<std::string_view, 18> names_v<::bedrock::protocol::MolangVersion>{{
    "invalid",
    "beforeversioning",
    "initial",
    "fixeditemremainingusedurationquery",
    "expressionerrormessages",
    "unexpectedoperatorerrors",
    "conditionaloperatorassociativity",
    "comparisonandlogicaloperatorprecedence",
    "dividebynegativevalue",
    "fixedcapeflapamountquery",
    "queryblockpropertyrenamedtostate",
    "deprecateoldblockquerynames",
    "deprecatedsnifferandcamelqueries",
    "leafsupportinginfirstsolidblockbelow",
    "latest",
    "hardcodedmolang",
    "carryingblockqueryallactors",
    "numvalidversions",
}};

template <>
inline constexpr std::array<std::string_view, 18> schema_names_v<::bedrock::protocol::MolangVersion>{{
    "INVALID",
    "BEFORE_VERSIONING",
    "INITIAL",
    "FIXED_ITEM_REMAINING_USE_DURATION_QUERY",
    "EXPRESSION_ERROR_MESSAGES",
    "UNEXPECTED_OPERATOR_ERRORS",
    "CONDITIONAL_OPERATOR_ASSOCIATIVITY",
    "COMPARISON_AND_LOGICAL_OPERATOR_PRECEDENCE",
    "DIVIDE_BY_NEGATIVE_VALUE",
    "FIXED_CAPE_FLAP_AMOUNT_QUERY",
    "QUERY_BLOCK_PROPERTY_RENAMED_TO_STATE",
    "DEPRECATE_OLD_BLOCK_QUERY_NAMES",
    "DEPRECATED_SNIFFER_AND_CAMEL_QUERIES",
    "LEAF_SUPPORTING_IN_FIRST_SOLID_BLOCK_BELOW",
    "LATEST",
    "HARDCODED_MOLANG",
    "CARRYING_BLOCK_QUERY_ALL_ACTORS",
    "NUM_VALID_VERSIONS",
}};

template <>
inline constexpr std::array<bool, 18> aliased_v<::bedrock::protocol::MolangVersion>{{
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    true,
    true,
    false,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MolangVersion>{"MolangVersion"};

template <>
struct Numbering<::bedrock::protocol::MolangVersion, 465> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> encoded{{{13, 2}, {14, 3}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> decoded{{{2, 13}, {3, 14}}};
    static constexpr std::array<std::int16_t, 10> absent{{3, 4, 5, 6, 7, 8, 9, 10, 11, 12}};
    static constexpr std::array<std::int16_t, 11> lossy{{4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14}};
};

template <>
struct Numbering<::bedrock::protocol::MolangVersion, 471> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> encoded{{{13, 4}, {14, 5}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> decoded{{{4, 13}, {5, 14}}};
    static constexpr std::array<std::int16_t, 8> absent{{5, 6, 7, 8, 9, 10, 11, 12}};
    static constexpr std::array<std::int16_t, 9> lossy{{6, 7, 8, 9, 10, 11, 12, 13, 14}};
};

template <>
struct Numbering<::bedrock::protocol::MolangVersion, 486> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> encoded{{{13, 5}, {14, 6}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> decoded{{{5, 13}, {6, 14}}};
    static constexpr std::array<std::int16_t, 7> absent{{6, 7, 8, 9, 10, 11, 12}};
    static constexpr std::array<std::int16_t, 8> lossy{{7, 8, 9, 10, 11, 12, 13, 14}};
};

template <>
struct Numbering<::bedrock::protocol::MolangVersion, 503> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> encoded{{{13, 6}, {14, 7}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> decoded{{{6, 13}, {7, 14}}};
    static constexpr std::array<std::int16_t, 6> absent{{7, 8, 9, 10, 11, 12}};
    static constexpr std::array<std::int16_t, 7> lossy{{8, 9, 10, 11, 12, 13, 14}};
};

template <>
struct Numbering<::bedrock::protocol::MolangVersion, 567> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> encoded{{{13, 7}, {14, 8}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> decoded{{{7, 13}, {8, 14}}};
    static constexpr std::array<std::int16_t, 5> absent{{8, 9, 10, 11, 12}};
    static constexpr std::array<std::int16_t, 6> lossy{{9, 10, 11, 12, 13, 14}};
};

template <>
struct Numbering<::bedrock::protocol::MolangVersion, 589> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> encoded{{{13, 8}, {14, 9}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> decoded{{{8, 13}, {9, 14}}};
    static constexpr std::array<std::int16_t, 4> absent{{9, 10, 11, 12}};
    static constexpr std::array<std::int16_t, 5> lossy{{10, 11, 12, 13, 14}};
};

template <>
struct Numbering<::bedrock::protocol::MolangVersion, 618> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> encoded{{{13, 9}, {14, 10}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> decoded{{{9, 13}, {10, 14}}};
    static constexpr std::array<std::int16_t, 3> absent{{10, 11, 12}};
    static constexpr std::array<std::int16_t, 4> lossy{{11, 12, 13, 14}};
};

template <>
struct Numbering<::bedrock::protocol::MolangVersion, 622> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> encoded{{{13, 10}, {14, 11}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> decoded{{{10, 13}, {11, 14}}};
    static constexpr std::array<std::int16_t, 2> absent{{11, 12}};
    static constexpr std::array<std::int16_t, 3> lossy{{12, 13, 14}};
};

template <>
struct Numbering<::bedrock::protocol::MolangVersion, 630> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> encoded{{{13, 11}, {14, 12}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> decoded{{{11, 13}, {12, 14}}};
    static constexpr std::array<std::int16_t, 1> absent{{12}};
    static constexpr std::array<std::int16_t, 2> lossy{{13, 14}};
};

template <>
struct Numbering<::bedrock::protocol::MolangVersion, 662> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> encoded{{{13, 12}, {14, 13}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MolangVersion>, 2> decoded{{{12, 13}, {13, 14}}};
    static constexpr std::array<std::int16_t, 0> absent{};
    static constexpr std::array<std::int16_t, 1> lossy{{14}};
};

template <int V> requires (V >= 407 && V < 465)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Formless {};

template <int V> requires (V >= 465 && V < 471)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Numbering<::bedrock::protocol::MolangVersion, 465> {};

template <int V> requires (V >= 471 && V < 486)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Numbering<::bedrock::protocol::MolangVersion, 471> {};

template <int V> requires (V >= 486 && V < 503)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Numbering<::bedrock::protocol::MolangVersion, 486> {};

template <int V> requires (V >= 503 && V < 567)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Numbering<::bedrock::protocol::MolangVersion, 503> {};

template <int V> requires (V >= 567 && V < 589)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Numbering<::bedrock::protocol::MolangVersion, 567> {};

template <int V> requires (V >= 589 && V < 618)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Numbering<::bedrock::protocol::MolangVersion, 589> {};

template <int V> requires (V >= 618 && V < 622)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Numbering<::bedrock::protocol::MolangVersion, 618> {};

template <int V> requires (V >= 622 && V < 630)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Numbering<::bedrock::protocol::MolangVersion, 622> {};

template <int V> requires (V >= 630 && V < 662)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Numbering<::bedrock::protocol::MolangVersion, 630> {};

template <int V> requires (V >= 662 && V < 827)
struct numbering_of<::bedrock::protocol::MolangVersion, V> : Numbering<::bedrock::protocol::MolangVersion, 662> {};

}  // namespace detail

}  // namespace bedrock::protocol
