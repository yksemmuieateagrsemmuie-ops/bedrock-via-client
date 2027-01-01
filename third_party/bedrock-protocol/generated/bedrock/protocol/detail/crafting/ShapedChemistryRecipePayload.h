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

struct ShapedChemistryRecipePayload {
    std::string recipe_id{};
    std::int32_t width{};
    std::int32_t height{};
    std::vector<::bedrock::protocol::v407::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::ItemInstance> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapedChemistryRecipePayload &, const ShapedChemistryRecipePayload &) = default;
};

}  // namespace v407

namespace v431 {

struct ShapedChemistryRecipePayload {
    std::string recipe_id{};
    std::int32_t width{};
    std::int32_t height{};
    std::vector<::bedrock::protocol::v407::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapedChemistryRecipePayload &, const ShapedChemistryRecipePayload &) = default;
};

}  // namespace v431

namespace v554 {

struct ShapedChemistryRecipePayload {
    std::string recipe_id{};
    std::int32_t width{};
    std::int32_t height{};
    std::vector<::bedrock::protocol::v554::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapedChemistryRecipePayload &, const ShapedChemistryRecipePayload &) = default;
};

}  // namespace v554

namespace v671 {

struct ShapedChemistryRecipePayload {
    std::string recipe_id{};
    std::int32_t width{};
    std::int32_t height{};
    std::vector<::bedrock::protocol::v554::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    bool assume_symmetry{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapedChemistryRecipePayload &, const ShapedChemistryRecipePayload &) = default;
};

}  // namespace v671

namespace detail {

template <int V>
struct ShapedChemistryRecipePayload_;

template <int V> requires (V >= 407 && V < 431)
struct ShapedChemistryRecipePayload_<V> { using type = ::bedrock::protocol::v407::ShapedChemistryRecipePayload; };

template <int V> requires (V >= 431 && V < 554)
struct ShapedChemistryRecipePayload_<V> { using type = ::bedrock::protocol::v431::ShapedChemistryRecipePayload; };

template <int V> requires (V >= 554 && V < 671)
struct ShapedChemistryRecipePayload_<V> { using type = ::bedrock::protocol::v554::ShapedChemistryRecipePayload; };

template <int V> requires (V >= 671 && V < 2168)
struct ShapedChemistryRecipePayload_<V> { using type = ::bedrock::protocol::v671::ShapedChemistryRecipePayload; };

}  // namespace detail

template <int V> using ShapedChemistryRecipePayload_ = typename detail::ShapedChemistryRecipePayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ShapedChemistryRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ShapedChemistryRecipePayload>{"ShapedChemistryRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v407::ShapedChemistryRecipePayload>{{
    "recipe_id",
    "width",
    "height",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ShapedChemistryRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_id;
        }
        else if constexpr (I == 1) {
            return value.width;
        }
        else if constexpr (I == 2) {
            return value.height;
        }
        else if constexpr (I == 3) {
            return value.ingredients;
        }
        else if constexpr (I == 4) {
            return value.results;
        }
        else if constexpr (I == 5) {
            return value.uuid;
        }
        else if constexpr (I == 6) {
            return value.tag;
        }
        else if constexpr (I == 7) {
            return value.priority;
        }
        else {
            return value.net_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::ShapedChemistryRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::ShapedChemistryRecipePayload>{"ShapedChemistryRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v431::ShapedChemistryRecipePayload>{{
    "recipe_id",
    "width",
    "height",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::ShapedChemistryRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_id;
        }
        else if constexpr (I == 1) {
            return value.width;
        }
        else if constexpr (I == 2) {
            return value.height;
        }
        else if constexpr (I == 3) {
            return value.ingredients;
        }
        else if constexpr (I == 4) {
            return value.results;
        }
        else if constexpr (I == 5) {
            return value.uuid;
        }
        else if constexpr (I == 6) {
            return value.tag;
        }
        else if constexpr (I == 7) {
            return value.priority;
        }
        else {
            return value.net_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::ShapedChemistryRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::ShapedChemistryRecipePayload>{"ShapedChemistryRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v554::ShapedChemistryRecipePayload>{{
    "recipe_id",
    "width",
    "height",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::ShapedChemistryRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_id;
        }
        else if constexpr (I == 1) {
            return value.width;
        }
        else if constexpr (I == 2) {
            return value.height;
        }
        else if constexpr (I == 3) {
            return value.ingredients;
        }
        else if constexpr (I == 4) {
            return value.results;
        }
        else if constexpr (I == 5) {
            return value.uuid;
        }
        else if constexpr (I == 6) {
            return value.tag;
        }
        else if constexpr (I == 7) {
            return value.priority;
        }
        else {
            return value.net_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v671::ShapedChemistryRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v671::ShapedChemistryRecipePayload>{"ShapedChemistryRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v671::ShapedChemistryRecipePayload>{{
    "recipe_id",
    "width",
    "height",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "assume_symmetry",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v671::ShapedChemistryRecipePayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.recipe_id;
        }
        else if constexpr (I == 1) {
            return value.width;
        }
        else if constexpr (I == 2) {
            return value.height;
        }
        else if constexpr (I == 3) {
            return value.ingredients;
        }
        else if constexpr (I == 4) {
            return value.results;
        }
        else if constexpr (I == 5) {
            return value.uuid;
        }
        else if constexpr (I == 6) {
            return value.tag;
        }
        else if constexpr (I == 7) {
            return value.priority;
        }
        else if constexpr (I == 8) {
            return value.assume_symmetry;
        }
        else {
            return value.net_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapedChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapedChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::ShapedChemistryRecipePayload, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ShapedChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 431 && V < 554)
struct Serializer<::bedrock::protocol::v431::ShapedChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v431::ShapedChemistryRecipePayload, 431> {};

template <>
struct Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapedChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 554 && V < 575)
struct Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 554> {};

template <>
struct Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapedChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 575 && V < 671)
struct Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 575> {};

template <>
struct Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::ShapedChemistryRecipePayload, Errc>;
};

template <int V> requires (V >= 671 && V < 2168)
struct Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, V> : Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671> {};

}  // namespace bedrock::protocol
