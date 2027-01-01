#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/crafting/RecipeNetId.h>
#include <bedrock/protocol/detail/crafting/SerializedRecipeIngredient.h>

namespace bedrock::protocol {

namespace v582 {

struct SmithingTrimRecipePayload {
    std::string recipe_id{};
    ::bedrock::protocol::v554::SerializedRecipeIngredient template_ingredient{};
    ::bedrock::protocol::v554::SerializedRecipeIngredient base_ingredient{};
    ::bedrock::protocol::v554::SerializedRecipeIngredient addition_ingredient{};
    std::string tag{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const SmithingTrimRecipePayload &, const SmithingTrimRecipePayload &) = default;
};

}  // namespace v582

struct SmithingTrimRecipePayload {
    std::string recipe_id{};
    ::bedrock::protocol::SerializedRecipeIngredient template_ingredient{};
    ::bedrock::protocol::SerializedRecipeIngredient base_ingredient{};
    ::bedrock::protocol::SerializedRecipeIngredient addition_ingredient{};
    std::string tag{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const SmithingTrimRecipePayload &, const SmithingTrimRecipePayload &) = default;
};

namespace detail {

template <int V>
struct SmithingTrimRecipePayload_;

template <int V> requires (V >= 582 && V < 2168)
struct SmithingTrimRecipePayload_<V> { using type = ::bedrock::protocol::v582::SmithingTrimRecipePayload; };

template <int V> requires (V >= 2168 && V <= 2259)
struct SmithingTrimRecipePayload_<V> { using type = ::bedrock::protocol::SmithingTrimRecipePayload; };

}  // namespace detail

template <int V> using SmithingTrimRecipePayload_ = typename detail::SmithingTrimRecipePayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v582::SmithingTrimRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v582::SmithingTrimRecipePayload>{"SmithingTrimRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v582::SmithingTrimRecipePayload>{{
    "recipe_id",
    "template_ingredient",
    "base_ingredient",
    "addition_ingredient",
    "tag",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v582::SmithingTrimRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_id;
        }
        else if constexpr (I == 1) {
            return value.template_ingredient;
        }
        else if constexpr (I == 2) {
            return value.base_ingredient;
        }
        else if constexpr (I == 3) {
            return value.addition_ingredient;
        }
        else if constexpr (I == 4) {
            return value.tag;
        }
        else {
            return value.net_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SmithingTrimRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SmithingTrimRecipePayload>{"SmithingTrimRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::SmithingTrimRecipePayload>{{
    "recipe_id",
    "template_ingredient",
    "base_ingredient",
    "addition_ingredient",
    "tag",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::SmithingTrimRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_id;
        }
        else if constexpr (I == 1) {
            return value.template_ingredient;
        }
        else if constexpr (I == 2) {
            return value.base_ingredient;
        }
        else if constexpr (I == 3) {
            return value.addition_ingredient;
        }
        else if constexpr (I == 4) {
            return value.tag;
        }
        else {
            return value.net_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::SmithingTrimRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::SmithingTrimRecipePayload, Errc>;
};

template <int V> requires (V >= 582 && V < 2168)
struct Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, V> : Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582> {};

template <>
struct Serializer<::bedrock::protocol::SmithingTrimRecipePayload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SmithingTrimRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SmithingTrimRecipePayload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SmithingTrimRecipePayload, V> : Serializer<::bedrock::protocol::SmithingTrimRecipePayload, 2168> {};

}  // namespace bedrock::protocol
