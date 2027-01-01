#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class GeneratorType : std::int32_t {
    Legacy = 0,
    Overworld = 1,
    Flat = 2,
    Nether = 3,
    TheEnd = 4,
    Void = 5,
    Undefined = 6,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct GeneratorType_ { using type = ::bedrock::protocol::GeneratorType; };

}  // namespace detail

template <int V> using GeneratorType_ = typename detail::GeneratorType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::GeneratorType, 7> values_v<::bedrock::protocol::GeneratorType>{{
    ::bedrock::protocol::GeneratorType::Legacy,
    ::bedrock::protocol::GeneratorType::Overworld,
    ::bedrock::protocol::GeneratorType::Flat,
    ::bedrock::protocol::GeneratorType::Nether,
    ::bedrock::protocol::GeneratorType::TheEnd,
    ::bedrock::protocol::GeneratorType::Void,
    ::bedrock::protocol::GeneratorType::Undefined,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::GeneratorType>{{
    "legacy",
    "overworld",
    "flat",
    "nether",
    "theend",
    "void",
    "undefined",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::GeneratorType>{{
    "LEGACY",
    "OVERWORLD",
    "FLAT",
    "NETHER",
    "THE_END",
    "VOID",
    "UNDEFINED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::GeneratorType>{"GeneratorType"};

template <>
struct Numbering<::bedrock::protocol::GeneratorType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::GeneratorType>, 1> encoded{{{6, 5}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::GeneratorType>, 1> decoded{{{5, 6}}};
    static constexpr std::array<std::int32_t, 1> absent{{5}};
    static constexpr std::array<std::int32_t, 1> lossy{{6}};
};

template <int V> requires (V >= 407 && V < 503)
struct numbering_of<::bedrock::protocol::GeneratorType, V> : Numbering<::bedrock::protocol::GeneratorType, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
