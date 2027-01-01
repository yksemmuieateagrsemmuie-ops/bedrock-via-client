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
#include <bedrock/protocol/detail/item/SerializedNetworkItemInstanceDescriptor.h>

namespace bedrock::protocol {

namespace v567 {

struct SmithingTransformRecipePayload {
    std::string recipe_id{};
    ::bedrock::protocol::v554::SerializedRecipeIngredient base_ingredient{};
    ::bedrock::protocol::v554::SerializedRecipeIngredient addition_ingredient{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor result{};
    std::string tag{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const SmithingTransformRecipePayload &, const SmithingTransformRecipePayload &) = default;
};

}  // namespace v567

namespace v582 {

struct SmithingTransformRecipePayload {
    std::string recipe_id{};
    ::bedrock::protocol::v554::SerializedRecipeIngredient template_ingredient{};
    ::bedrock::protocol::v554::SerializedRecipeIngredient base_ingredient{};
    ::bedrock::protocol::v554::SerializedRecipeIngredient addition_ingredient{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor result{};
    std::string tag{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const SmithingTransformRecipePayload &, const SmithingTransformRecipePayload &) = default;
};

}  // namespace v582

struct SmithingTransformRecipePayload {
    std::string recipe_id{};
    ::bedrock::protocol::SerializedRecipeIngredient template_ingredient{};
    ::bedrock::protocol::SerializedRecipeIngredient base_ingredient{};
    ::bedrock::protocol::SerializedRecipeIngredient addition_ingredient{};
    ::bedrock::protocol::SerializedNetworkItemInstanceDescriptor result{};
    std::string tag{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const SmithingTransformRecipePayload &, const SmithingTransformRecipePayload &) = default;
};

namespace detail {

template <int V>
struct SmithingTransformRecipePayload_;

template <int V> requires (V >= 567 && V < 582)
struct SmithingTransformRecipePayload_<V> { using type = ::bedrock::protocol::v567::SmithingTransformRecipePayload; };

template <int V> requires (V >= 582 && V < 2168)
struct SmithingTransformRecipePayload_<V> { using type = ::bedrock::protocol::v582::SmithingTransformRecipePayload; };

template <int V> requires (V >= 2168 && V <= 2259)
struct SmithingTransformRecipePayload_<V> { using type = ::bedrock::protocol::SmithingTransformRecipePayload; };

}  // namespace detail

template <int V> using SmithingTransformRecipePayload_ = typename detail::SmithingTransformRecipePayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v567::SmithingTransformRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v567::SmithingTransformRecipePayload>{"SmithingTransformRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v567::SmithingTransformRecipePayload>{{
    "recipe_id",
    "base_ingredient",
    "addition_ingredient",
    "result",
    "tag",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v567::SmithingTransformRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_id;
        }
        else if constexpr (I == 1) {
            return value.base_ingredient;
        }
        else if constexpr (I == 2) {
            return value.addition_ingredient;
        }
        else if constexpr (I == 3) {
            return value.result;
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
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v582::SmithingTransformRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v582::SmithingTransformRecipePayload>{"SmithingTransformRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v582::SmithingTransformRecipePayload>{{
    "recipe_id",
    "template_ingredient",
    "base_ingredient",
    "addition_ingredient",
    "result",
    "tag",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v582::SmithingTransformRecipePayload> {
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
            return value.result;
        }
        else if constexpr (I == 5) {
            return value.tag;
        }
        else {
            return value.net_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SmithingTransformRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SmithingTransformRecipePayload>{"SmithingTransformRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::SmithingTransformRecipePayload>{{
    "recipe_id",
    "template_ingredient",
    "base_ingredient",
    "addition_ingredient",
    "result",
    "tag",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::SmithingTransformRecipePayload> {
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
            return value.result;
        }
        else if constexpr (I == 5) {
            return value.tag;
        }
        else {
            return value.net_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::SmithingTransformRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::SmithingTransformRecipePayload, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, V> : Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 567> {};

template <>
struct Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::SmithingTransformRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::SmithingTransformRecipePayload, Errc>;
};

template <int V> requires (V >= 575 && V < 582)
struct Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, V> : Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 575> {};

template <>
struct Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::SmithingTransformRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::SmithingTransformRecipePayload, Errc>;
};

template <int V> requires (V >= 582 && V < 2168)
struct Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, V> : Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582> {};

template <>
struct Serializer<::bedrock::protocol::SmithingTransformRecipePayload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SmithingTransformRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SmithingTransformRecipePayload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SmithingTransformRecipePayload, V> : Serializer<::bedrock::protocol::SmithingTransformRecipePayload, 2168> {};

}  // namespace bedrock::protocol
