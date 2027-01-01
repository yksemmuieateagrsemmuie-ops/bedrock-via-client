#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

enum class ItemDescriptorType : std::uint8_t {
    Empty = 0,
    ItemName = 1,
    Molang = 2,
    ItemTag = 3,
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType, 4> values_v<::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType>{{
    ::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::Empty,
    ::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::ItemName,
    ::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::Molang,
    ::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType::ItemTag,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType>{{
    "empty",
    "itemname",
    "molang",
    "itemtag",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType>{{
    "EMPTY",
    "ITEM_NAME",
    "MOLANG",
    "ITEM_TAG",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType>{"ItemStackRequestCereal::ItemDescriptorType"};

template <int V> requires (V >= 407 && V < 2168)
struct numbering_of<::bedrock::protocol::ItemStackRequestCereal_nested::ItemDescriptorType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
