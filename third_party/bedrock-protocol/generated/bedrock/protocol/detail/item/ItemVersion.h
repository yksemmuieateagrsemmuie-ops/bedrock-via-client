#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ItemVersion : std::int32_t {
    Legacy = 0,
    DataDriven = 1,
    None = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ItemVersion_ { using type = ::bedrock::protocol::ItemVersion; };

}  // namespace detail

template <int V> using ItemVersion_ = typename detail::ItemVersion_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ItemVersion, 3> values_v<::bedrock::protocol::ItemVersion>{{
    ::bedrock::protocol::ItemVersion::Legacy,
    ::bedrock::protocol::ItemVersion::DataDriven,
    ::bedrock::protocol::ItemVersion::None,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::ItemVersion>{{
    "legacy",
    "datadriven",
    "none",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::ItemVersion>{{
    "LEGACY",
    "DATA_DRIVEN",
    "NONE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ItemVersion>{"ItemVersion"};

template <>
struct Numbering<::bedrock::protocol::ItemVersion, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemVersion>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemVersion>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{2}};
    static constexpr std::array<std::int32_t, 1> lossy{{2}};
};

template <int V> requires (V >= 407 && V < 776)
struct numbering_of<::bedrock::protocol::ItemVersion, V> : Numbering<::bedrock::protocol::ItemVersion, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
