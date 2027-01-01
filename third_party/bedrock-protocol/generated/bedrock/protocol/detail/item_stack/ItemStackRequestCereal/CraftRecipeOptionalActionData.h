#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/crafting/RecipeNetId.h>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct CraftRecipeOptionalActionData {
    ::bedrock::protocol::RecipeNetId recipe_net_id{};
    std::int32_t filtered_string_index{};

    friend bool operator==(const CraftRecipeOptionalActionData &, const CraftRecipeOptionalActionData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData>{"ItemStackRequestCereal::CraftRecipeOptionalActionData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData>{{
    "recipe_net_id",
    "filtered_string_index",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_net_id;
        }
        else {
            return value.filtered_string_index;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, 2168> {};

}  // namespace bedrock::protocol
