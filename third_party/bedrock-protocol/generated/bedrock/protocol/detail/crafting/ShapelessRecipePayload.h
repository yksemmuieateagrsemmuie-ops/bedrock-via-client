#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/crafting/RecipeNetId.h>
#include <bedrock/protocol/detail/crafting/SerializedRecipeIngredient.h>
#include <bedrock/protocol/detail/crafting/SerializedRecipeUnlockingRequirement.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemInstanceDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct ShapelessRecipePayload {
    std::string recipe_id{};
    std::vector<::bedrock::protocol::v407::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::ItemInstance> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapelessRecipePayload &, const ShapelessRecipePayload &) = default;
};

}  // namespace v407

namespace v431 {

struct ShapelessRecipePayload {
    std::string recipe_id{};
    std::vector<::bedrock::protocol::v407::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapelessRecipePayload &, const ShapelessRecipePayload &) = default;
};

}  // namespace v431

namespace v554 {

struct ShapelessRecipePayload {
    std::string recipe_id{};
    std::vector<::bedrock::protocol::v554::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapelessRecipePayload &, const ShapelessRecipePayload &) = default;
};

}  // namespace v554

namespace v685 {

struct ShapelessRecipePayload {
    std::string recipe_id{};
    std::vector<::bedrock::protocol::v554::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement unlocking_requirement{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapelessRecipePayload &, const ShapelessRecipePayload &) = default;
};

}  // namespace v685

struct ShapelessRecipePayload {
    std::string recipe_id{};
    std::vector<::bedrock::protocol::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    std::optional<::bedrock::protocol::SerializedRecipeUnlockingRequirement> unlocking_requirement{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapelessRecipePayload &, const ShapelessRecipePayload &) = default;
};

namespace detail {

template <int V>
struct ShapelessRecipePayload_;

template <int V> requires (V >= 407 && V < 431)
struct ShapelessRecipePayload_<V> { using type = ::bedrock::protocol::v407::ShapelessRecipePayload; };

template <int V> requires (V >= 431 && V < 554)
struct ShapelessRecipePayload_<V> { using type = ::bedrock::protocol::v431::ShapelessRecipePayload; };

template <int V> requires (V >= 554 && V < 685)
struct ShapelessRecipePayload_<V> { using type = ::bedrock::protocol::v554::ShapelessRecipePayload; };

template <int V> requires (V >= 685 && V < 2168)
struct ShapelessRecipePayload_<V> { using type = ::bedrock::protocol::v685::ShapelessRecipePayload; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ShapelessRecipePayload_<V> { using type = ::bedrock::protocol::ShapelessRecipePayload; };

}  // namespace detail

template <int V> using ShapelessRecipePayload_ = typename detail::ShapelessRecipePayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ShapelessRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ShapelessRecipePayload>{"ShapelessRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::ShapelessRecipePayload>{{
    "recipe_id",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ShapelessRecipePayload> {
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
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::ShapelessRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::ShapelessRecipePayload>{"ShapelessRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v431::ShapelessRecipePayload>{{
    "recipe_id",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::ShapelessRecipePayload> {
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
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::ShapelessRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::ShapelessRecipePayload>{"ShapelessRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v554::ShapelessRecipePayload>{{
    "recipe_id",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::ShapelessRecipePayload> {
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
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v685::ShapelessRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v685::ShapelessRecipePayload>{"ShapelessRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v685::ShapelessRecipePayload>{{
    "recipe_id",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "unlocking_requirement",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v685::ShapelessRecipePayload> {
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
        else if constexpr (I == 6) {
            return value.unlocking_requirement;
        }
        else {
            return value.net_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ShapelessRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ShapelessRecipePayload>{"ShapelessRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::ShapelessRecipePayload>{{
    "recipe_id",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "unlocking_requirement",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ShapelessRecipePayload> {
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
        else if constexpr (I == 6) {
            return value.unlocking_requirement;
        }
        else {
            return value.net_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapelessRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapelessRecipePayload, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, V> : Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapelessRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapelessRecipePayload, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, V> : Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::ShapelessRecipePayload, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ShapelessRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ShapelessRecipePayload, Errc>;
};

template <int V> requires (V >= 431 && V < 554)
struct Serializer<::bedrock::protocol::v431::ShapelessRecipePayload, V> : Serializer<::bedrock::protocol::v431::ShapelessRecipePayload, 431> {};

template <>
struct Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapelessRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapelessRecipePayload, Errc>;
};

template <int V> requires (V >= 554 && V < 575)
struct Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, V> : Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 554> {};

template <>
struct Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapelessRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapelessRecipePayload, Errc>;
};

template <int V> requires (V >= 575 && V < 685)
struct Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, V> : Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 575> {};

template <>
struct Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::ShapelessRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::ShapelessRecipePayload, Errc>;
};

template <int V> requires (V >= 685 && V < 2168)
struct Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, V> : Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, 685> {};

template <>
struct Serializer<::bedrock::protocol::ShapelessRecipePayload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ShapelessRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ShapelessRecipePayload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ShapelessRecipePayload, V> : Serializer<::bedrock::protocol::ShapelessRecipePayload, 2168> {};

}  // namespace bedrock::protocol
