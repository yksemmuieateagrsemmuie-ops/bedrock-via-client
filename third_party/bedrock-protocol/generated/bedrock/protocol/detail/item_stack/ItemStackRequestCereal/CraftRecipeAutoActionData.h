#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/crafting/RecipeNetId.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/RecipeIngredientData.h>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct CraftRecipeAutoActionData {
    ::bedrock::protocol::RecipeNetId recipe_net_id{};
    std::uint8_t num_crafts{};
    std::vector<::bedrock::protocol::ItemStackRequestCereal_nested::RecipeIngredientData> ingredients{};

    friend bool operator==(const CraftRecipeAutoActionData &, const CraftRecipeAutoActionData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData>{"ItemStackRequestCereal::CraftRecipeAutoActionData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData>{{
    "recipe_net_id",
    "num_crafts",
    "ingredients",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_net_id;
        }
        else if constexpr (I == 1) {
            return value.num_crafts;
        }
        else {
            return value.ingredients;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, 2168> {};

}  // namespace bedrock::protocol
