#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ObjectiveSortOrder : std::uint8_t {
    Ascending = 0,
    Descending = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ObjectiveSortOrder_ { using type = ::bedrock::protocol::ObjectiveSortOrder; };

}  // namespace detail

template <int V> using ObjectiveSortOrder_ = typename detail::ObjectiveSortOrder_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ObjectiveSortOrder, 2> values_v<::bedrock::protocol::ObjectiveSortOrder>{{
    ::bedrock::protocol::ObjectiveSortOrder::Ascending,
    ::bedrock::protocol::ObjectiveSortOrder::Descending,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::ObjectiveSortOrder>{{
    "ascending",
    "descending",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::ObjectiveSortOrder>{{
    "ASCENDING",
    "DESCENDING",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ObjectiveSortOrder>{"ObjectiveSortOrder"};

}  // namespace detail

}  // namespace bedrock::protocol
