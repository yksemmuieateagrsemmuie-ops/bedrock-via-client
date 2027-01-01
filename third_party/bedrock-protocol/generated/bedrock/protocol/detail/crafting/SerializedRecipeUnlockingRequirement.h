#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/crafting/RecipeUnlockingRequirement/UnlockingContext.h>
#include <bedrock/protocol/detail/crafting/SerializedRecipeIngredient.h>

namespace bedrock::protocol {

namespace v407 {

struct SerializedRecipeUnlockingRequirement {
    ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext context{};
    std::vector<::bedrock::protocol::v407::SerializedRecipeIngredient> ingredients{};

    friend bool operator==(const SerializedRecipeUnlockingRequirement &, const SerializedRecipeUnlockingRequirement &) = default;
};

}  // namespace v407

namespace v554 {

struct SerializedRecipeUnlockingRequirement {
    ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext context{};
    std::vector<::bedrock::protocol::v554::SerializedRecipeIngredient> ingredients{};

    friend bool operator==(const SerializedRecipeUnlockingRequirement &, const SerializedRecipeUnlockingRequirement &) = default;
};

}  // namespace v554

struct SerializedRecipeUnlockingRequirement {
    ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext context{};
    std::optional<std::vector<::bedrock::protocol::SerializedRecipeIngredient>> ingredients{};

    friend bool operator==(const SerializedRecipeUnlockingRequirement &, const SerializedRecipeUnlockingRequirement &) = default;
};

namespace detail {

template <int V>
struct SerializedRecipeUnlockingRequirement_;

template <int V> requires (V >= 407 && V < 554)
struct SerializedRecipeUnlockingRequirement_<V> { using type = ::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement; };

template <int V> requires (V >= 554 && V < 2168)
struct SerializedRecipeUnlockingRequirement_<V> { using type = ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement; };

template <int V> requires (V >= 2168 && V <= 2259)
struct SerializedRecipeUnlockingRequirement_<V> { using type = ::bedrock::protocol::SerializedRecipeUnlockingRequirement; };

}  // namespace detail

template <int V> using SerializedRecipeUnlockingRequirement_ = typename detail::SerializedRecipeUnlockingRequirement_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement>{"SerializedRecipeUnlockingRequirement"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement>{{
    "context",
    "ingredients",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.context;
        }
        else {
            return value.ingredients;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement>{"SerializedRecipeUnlockingRequirement"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement>{{
    "context",
    "ingredients",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.context;
        }
        else {
            return value.ingredients;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializedRecipeUnlockingRequirement> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializedRecipeUnlockingRequirement>{"SerializedRecipeUnlockingRequirement"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SerializedRecipeUnlockingRequirement>{{
    "context",
    "ingredients",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializedRecipeUnlockingRequirement> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.context;
        }
        else {
            return value.ingredients;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement, Errc>;
};

template <int V> requires (V >= 407 && V < 554)
struct Serializer<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement, V> : Serializer<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement, 407> {};

template <>
struct Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, Errc>;
};

template <int V> requires (V >= 554 && V < 575)
struct Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, V> : Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 554> {};

template <>
struct Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, Errc>;
};

template <int V> requires (V >= 575 && V < 2168)
struct Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, V> : Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 575> {};

template <>
struct Serializer<::bedrock::protocol::SerializedRecipeUnlockingRequirement, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedRecipeUnlockingRequirement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedRecipeUnlockingRequirement, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializedRecipeUnlockingRequirement, V> : Serializer<::bedrock::protocol::SerializedRecipeUnlockingRequirement, 2168> {};

}  // namespace bedrock::protocol
