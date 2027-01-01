#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct ItemTagDescriptorData {
    std::string item_tag{};

    friend bool operator==(const ItemTagDescriptorData &, const ItemTagDescriptorData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData>{"ItemStackRequestCereal::ItemTagDescriptorData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData>{{
    "item_tag",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.item_tag;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData, 2168> {};

}  // namespace bedrock::protocol
