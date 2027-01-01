#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class CreativeItemCategory : std::uint8_t {
    All = 0,
    Construction = 1,
    Nature = 2,
    Equipment = 3,
    Items = 4,
    ItemCommandOnly = 5,
    Undefined = 6,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CreativeItemCategory_ { using type = ::bedrock::protocol::CreativeItemCategory; };

}  // namespace detail

template <int V> using CreativeItemCategory_ = typename detail::CreativeItemCategory_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CreativeItemCategory, 7> values_v<::bedrock::protocol::CreativeItemCategory>{{
    ::bedrock::protocol::CreativeItemCategory::All,
    ::bedrock::protocol::CreativeItemCategory::Construction,
    ::bedrock::protocol::CreativeItemCategory::Nature,
    ::bedrock::protocol::CreativeItemCategory::Equipment,
    ::bedrock::protocol::CreativeItemCategory::Items,
    ::bedrock::protocol::CreativeItemCategory::ItemCommandOnly,
    ::bedrock::protocol::CreativeItemCategory::Undefined,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::CreativeItemCategory>{{
    "all",
    "construction",
    "nature",
    "equipment",
    "items",
    "itemcommandonly",
    "undefined",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::CreativeItemCategory>{{
    "ALL",
    "CONSTRUCTION",
    "NATURE",
    "EQUIPMENT",
    "ITEMS",
    "ITEM_COMMAND_ONLY",
    "UNDEFINED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CreativeItemCategory>{"CreativeItemCategory"};

}  // namespace detail

}  // namespace bedrock::protocol
