#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace v554 {

namespace ItemDescriptor_nested {

enum class InternalType : std::uint8_t {
    Invalid = 0,
    Default = 1,
    Molang = 2,
    ItemTag = 3,
    Deferred = 4,
    ComplexAlias = 5,
};

}  // namespace ItemDescriptor_nested

}  // namespace v554

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType, 6> values_v<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType>{{
    ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Invalid,
    ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Default,
    ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Molang,
    ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::ItemTag,
    ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::Deferred,
    ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType::ComplexAlias,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType>{{
    "invalid",
    "default",
    "molang",
    "itemtag",
    "deferred",
    "complexalias",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType>{{
    "INVALID",
    "DEFAULT",
    "MOLANG",
    "ITEM_TAG",
    "DEFERRED",
    "COMPLEX_ALIAS",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType>{"ItemDescriptor::InternalType"};

template <>
struct Numbering<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType, 554> {
    static constexpr std::array<NumberPair<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{5}};
    static constexpr std::array<std::uint8_t, 1> lossy{{5}};
};

template <int V> requires (V >= 407 && V < 554)
struct numbering_of<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType, V> : Formless {};

template <int V> requires (V >= 554 && V < 575)
struct numbering_of<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType, V> : Numbering<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType, 554> {};

template <int V> requires (V >= 2168 && V <= 2259)
struct numbering_of<::bedrock::protocol::v554::ItemDescriptor_nested::InternalType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
