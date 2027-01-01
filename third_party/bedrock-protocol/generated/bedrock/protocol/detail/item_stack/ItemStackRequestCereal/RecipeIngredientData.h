#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/EmptyItemDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/ItemNameDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/ItemTagDescriptorData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/MolangItemDescriptorData.h>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct RecipeIngredientData {
    std::variant<::bedrock::protocol::ItemStackRequestCereal_nested::EmptyItemDescriptorData, ::bedrock::protocol::ItemStackRequestCereal_nested::ItemNameDescriptorData, ::bedrock::protocol::ItemStackRequestCereal_nested::MolangItemDescriptorData, ::bedrock::protocol::ItemStackRequestCereal_nested::ItemTagDescriptorData> item_descriptor{};
    std::uint16_t stack_size{};

    friend bool operator==(const RecipeIngredientData &, const RecipeIngredientData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData>{"ItemStackRequestCereal::RecipeIngredientData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData>{{
    "item_descriptor",
    "stack_size",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.item_descriptor;
        }
        else {
            return value.stack_size;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData, 2168> {};

}  // namespace bedrock::protocol
