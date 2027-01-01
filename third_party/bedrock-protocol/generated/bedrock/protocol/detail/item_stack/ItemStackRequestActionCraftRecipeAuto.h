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
#include <bedrock/protocol/detail/crafting/SerializedRecipeIngredient.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackRequestActionCraftRecipeAuto {
    ::bedrock::protocol::RecipeNetId recipe_net_id{};

    friend bool operator==(const ItemStackRequestActionCraftRecipeAuto &, const ItemStackRequestActionCraftRecipeAuto &) = default;
};

}  // namespace v407

namespace v448 {

struct ItemStackRequestActionCraftRecipeAuto {
    ::bedrock::protocol::RecipeNetId recipe_net_id{};
    std::uint8_t num_crafts{};

    friend bool operator==(const ItemStackRequestActionCraftRecipeAuto &, const ItemStackRequestActionCraftRecipeAuto &) = default;
};

}  // namespace v448

namespace v557 {

struct ItemStackRequestActionCraftRecipeAuto {
    ::bedrock::protocol::RecipeNetId recipe_net_id{};
    std::uint8_t num_crafts{};
    std::uint8_t num_ingredients{};
    std::vector<::bedrock::protocol::v554::SerializedRecipeIngredient> ingredients{};

    friend bool operator==(const ItemStackRequestActionCraftRecipeAuto &, const ItemStackRequestActionCraftRecipeAuto &) = default;
};

}  // namespace v557

namespace detail {

template <int V>
struct ItemStackRequestActionCraftRecipeAuto_;

template <int V> requires (V >= 407 && V < 448)
struct ItemStackRequestActionCraftRecipeAuto_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto; };

template <int V> requires (V >= 448 && V < 557)
struct ItemStackRequestActionCraftRecipeAuto_<V> { using type = ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto; };

template <int V> requires (V >= 557 && V < 2168)
struct ItemStackRequestActionCraftRecipeAuto_<V> { using type = ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto; };

}  // namespace detail

template <int V> using ItemStackRequestActionCraftRecipeAuto_ = typename detail::ItemStackRequestActionCraftRecipeAuto_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto>{"ItemStackRequestActionCraftRecipeAuto"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto>{{
    "recipe_net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.recipe_net_id;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto>{"ItemStackRequestActionCraftRecipeAuto"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto>{{
    "recipe_net_id",
    "num_crafts",
}};

template <>
struct field_accessor<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_net_id;
        }
        else {
            return value.num_crafts;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto>{"ItemStackRequestActionCraftRecipeAuto"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto>{{
    "recipe_net_id",
    "num_crafts",
    "num_ingredients",
    "ingredients",
}};

template <>
struct field_accessor<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_net_id;
        }
        else if constexpr (I == 1) {
            return value.num_crafts;
        }
        else if constexpr (I == 2) {
            return value.num_ingredients;
        }
        else {
            return value.ingredients;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, Errc>;
};

template <int V> requires (V >= 407 && V < 448)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, 407> {};

template <>
struct Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, Errc>;
};

template <int V> requires (V >= 448 && V < 557)
struct Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, V> : Serializer<::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, 448> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, Errc>;
};

template <int V> requires (V >= 557 && V < 575)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 557> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, Errc>;
};

template <int V> requires (V >= 575 && V < 712)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 575> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, Errc>;
};

template <int V> requires (V >= 712 && V < 2168)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, 712> {};

}  // namespace bedrock::protocol
