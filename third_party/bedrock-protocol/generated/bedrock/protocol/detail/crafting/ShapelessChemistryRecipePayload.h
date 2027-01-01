#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/crafting/RecipeNetId.h>
#include <bedrock/protocol/detail/crafting/SerializedRecipeIngredient.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemInstanceDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct ShapelessChemistryRecipePayload {
    std::string recipe_id{};
    std::vector<::bedrock::protocol::v407::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::ItemInstance> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapelessChemistryRecipePayload &, const ShapelessChemistryRecipePayload &) = default;
};

}  // namespace v407

namespace v431 {

struct ShapelessChemistryRecipePayload {
    std::string recipe_id{};
    std::vector<::bedrock::protocol::v407::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapelessChemistryRecipePayload &, const ShapelessChemistryRecipePayload &) = default;
};

}  // namespace v431

namespace v554 {

struct ShapelessChemistryRecipePayload {
    std::string recipe_id{};
    std::vector<::bedrock::protocol::v554::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapelessChemistryRecipePayload &, const ShapelessChemistryRecipePayload &) = default;
};

}  // namespace v554

namespace detail {

template <int V>
struct ShapelessChemistryRecipePayload_;

template <int V> requires (V >= 407 && V < 431)
struct ShapelessChemistryRecipePayload_<V> { using type = ::bedrock::protocol::v407::ShapelessChemistryRecipePayload; };

template <int V> requires (V >= 431 && V < 554)
struct ShapelessChemistryRecipePayload_<V> { using type = ::bedrock::protocol::v431::ShapelessChemistryRecipePayload; };

template <int V> requires (V >= 554 && V < 2168)
struct ShapelessChemistryRecipePayload_<V> { using type = ::bedrock::protocol::v554::ShapelessChemistryRecipePayload; };

}  // namespace detail

template <int V> using ShapelessChemistryRecipePayload_ = typename detail::ShapelessChemistryRecipePayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ShapelessChemistryRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ShapelessChemistryRecipePayload>{"ShapelessChemistryRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::ShapelessChemistryRecipePayload>{{
    "recipe_id",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ShapelessChemistryRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_id;
        }
        else if constexpr (I == 1) {
            return value.ingredients;
        }
        else if constexpr (I == 2) {
            return value.results;
        }
        else if constexpr (I == 3) {
            return value.uuid;
        }
        else if constexpr (I == 4) {
            return value.tag;
        }
        else if constexpr (I == 5) {
            return value.priority;
        }
        else {
            return value.net_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::ShapelessChemistryRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::ShapelessChemistryRecipePayload>{"ShapelessChemistryRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v431::ShapelessChemistryRecipePayload>{{
    "recipe_id",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::ShapelessChemistryRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_id;
        }
        else if constexpr (I == 1) {
            return value.ingredients;
        }
        else if constexpr (I == 2) {
            return value.results;
        }
        else if constexpr (I == 3) {
            return value.uuid;
        }
        else if constexpr (I == 4) {
            return value.tag;
        }
        else if constexpr (I == 5) {
            return value.priority;
        }
        else {
            return value.net_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::ShapelessChemistryRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::ShapelessChemistryRecipePayload>{"ShapelessChemistryRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v554::ShapelessChemistryRecipePayload>{{
    "recipe_id",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::ShapelessChemistryRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_id;
        }
        else if constexpr (I == 1) {
            return value.ingredients;
        }
        else if constexpr (I == 2) {
            return value.results;
        }
        else if constexpr (I == 3) {
            return value.uuid;
        }
        else if constexpr (I == 4) {
            return value.tag;
        }
        else if constexpr (I == 5) {
            return value.priority;
        }
        else {
            return value.net_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapelessChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapelessChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::ShapelessChemistryRecipePayload, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ShapelessChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ShapelessChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 431 && V < 554)
struct Serializer<::bedrock::protocol::v431::ShapelessChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v431::ShapelessChemistryRecipePayload, 431> {};

template <>
struct Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapelessChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 554 && V < 575)
struct Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 554> {};

template <>
struct Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapelessChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 575 && V < 2168)
struct Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575> {};

}  // namespace bedrock::protocol
