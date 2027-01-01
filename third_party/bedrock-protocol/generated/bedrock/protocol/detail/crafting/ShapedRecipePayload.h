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

struct ShapedRecipePayload {
    std::string recipe_id{};
    std::int32_t width{};
    std::int32_t height{};
    std::vector<::bedrock::protocol::v407::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::ItemInstance> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapedRecipePayload &, const ShapedRecipePayload &) = default;
};

}  // namespace v407

namespace v431 {

struct ShapedRecipePayload {
    std::string recipe_id{};
    std::int32_t width{};
    std::int32_t height{};
    std::vector<::bedrock::protocol::v407::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapedRecipePayload &, const ShapedRecipePayload &) = default;
};

}  // namespace v431

namespace v554 {

struct ShapedRecipePayload {
    std::string recipe_id{};
    std::int32_t width{};
    std::int32_t height{};
    std::vector<::bedrock::protocol::v554::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapedRecipePayload &, const ShapedRecipePayload &) = default;
};

}  // namespace v554

namespace v671 {

struct ShapedRecipePayload {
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

    friend bool operator==(const ShapedRecipePayload &, const ShapedRecipePayload &) = default;
};

}  // namespace v671

namespace v685 {

struct ShapedRecipePayload {
    std::string recipe_id{};
    std::int32_t width{};
    std::int32_t height{};
    std::vector<::bedrock::protocol::v554::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    bool assume_symmetry{};
    ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement unlocking_requirement{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapedRecipePayload &, const ShapedRecipePayload &) = default;
};

}  // namespace v685

struct ShapedRecipePayload {
    std::string recipe_id{};
    std::int32_t width{};
    std::int32_t height{};
    std::vector<::bedrock::protocol::SerializedRecipeIngredient> ingredients{};
    std::vector<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor> results{};
    ::bedrock::protocol::UUID uuid{};
    std::string tag{};
    std::int32_t priority{};
    bool assume_symmetry{};
    std::optional<::bedrock::protocol::SerializedRecipeUnlockingRequirement> unlocking_requirement{};
    ::bedrock::protocol::RecipeNetId net_id{};

    friend bool operator==(const ShapedRecipePayload &, const ShapedRecipePayload &) = default;
};

namespace detail {

template <int V>
struct ShapedRecipePayload_;

template <int V> requires (V >= 407 && V < 431)
struct ShapedRecipePayload_<V> { using type = ::bedrock::protocol::v407::ShapedRecipePayload; };

template <int V> requires (V >= 431 && V < 554)
struct ShapedRecipePayload_<V> { using type = ::bedrock::protocol::v431::ShapedRecipePayload; };

template <int V> requires (V >= 554 && V < 671)
struct ShapedRecipePayload_<V> { using type = ::bedrock::protocol::v554::ShapedRecipePayload; };

template <int V> requires (V >= 671 && V < 685)
struct ShapedRecipePayload_<V> { using type = ::bedrock::protocol::v671::ShapedRecipePayload; };

template <int V> requires (V >= 685 && V < 2168)
struct ShapedRecipePayload_<V> { using type = ::bedrock::protocol::v685::ShapedRecipePayload; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ShapedRecipePayload_<V> { using type = ::bedrock::protocol::ShapedRecipePayload; };

}  // namespace detail

template <int V> using ShapedRecipePayload_ = typename detail::ShapedRecipePayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ShapedRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ShapedRecipePayload>{"ShapedRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v407::ShapedRecipePayload>{{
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
struct field_accessor<::bedrock::protocol::v407::ShapedRecipePayload> {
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
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::ShapedRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::ShapedRecipePayload>{"ShapedRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v431::ShapedRecipePayload>{{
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
struct field_accessor<::bedrock::protocol::v431::ShapedRecipePayload> {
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
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::ShapedRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::ShapedRecipePayload>{"ShapedRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v554::ShapedRecipePayload>{{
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
struct field_accessor<::bedrock::protocol::v554::ShapedRecipePayload> {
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
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v671::ShapedRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v671::ShapedRecipePayload>{"ShapedRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v671::ShapedRecipePayload>{{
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
struct field_accessor<::bedrock::protocol::v671::ShapedRecipePayload> {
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

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v685::ShapedRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v685::ShapedRecipePayload>{"ShapedRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v685::ShapedRecipePayload>{{
    "recipe_id",
    "width",
    "height",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "assume_symmetry",
    "unlocking_requirement",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v685::ShapedRecipePayload> {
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
        else if constexpr (I == 9) {
            return value.unlocking_requirement;
        }
        else {
            return value.net_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ShapedRecipePayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ShapedRecipePayload>{"ShapedRecipePayload"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::ShapedRecipePayload>{{
    "recipe_id",
    "width",
    "height",
    "ingredients",
    "results",
    "uuid",
    "tag",
    "priority",
    "assume_symmetry",
    "unlocking_requirement",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ShapedRecipePayload> {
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
        else if constexpr (I == 9) {
            return value.unlocking_requirement;
        }
        else {
            return value.net_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapedRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapedRecipePayload, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ShapedRecipePayload, V> : Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapedRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapedRecipePayload, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::ShapedRecipePayload, V> : Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::ShapedRecipePayload, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ShapedRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ShapedRecipePayload, Errc>;
};

template <int V> requires (V >= 431 && V < 554)
struct Serializer<::bedrock::protocol::v431::ShapedRecipePayload, V> : Serializer<::bedrock::protocol::v431::ShapedRecipePayload, 431> {};

template <>
struct Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapedRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapedRecipePayload, Errc>;
};

template <int V> requires (V >= 554 && V < 575)
struct Serializer<::bedrock::protocol::v554::ShapedRecipePayload, V> : Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 554> {};

template <>
struct Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapedRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapedRecipePayload, Errc>;
};

template <int V> requires (V >= 575 && V < 671)
struct Serializer<::bedrock::protocol::v554::ShapedRecipePayload, V> : Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 575> {};

template <>
struct Serializer<::bedrock::protocol::v671::ShapedRecipePayload, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::ShapedRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::ShapedRecipePayload, Errc>;
};

template <int V> requires (V >= 671 && V < 685)
struct Serializer<::bedrock::protocol::v671::ShapedRecipePayload, V> : Serializer<::bedrock::protocol::v671::ShapedRecipePayload, 671> {};

template <>
struct Serializer<::bedrock::protocol::v685::ShapedRecipePayload, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::ShapedRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::ShapedRecipePayload, Errc>;
};

template <int V> requires (V >= 685 && V < 2168)
struct Serializer<::bedrock::protocol::v685::ShapedRecipePayload, V> : Serializer<::bedrock::protocol::v685::ShapedRecipePayload, 685> {};

template <>
struct Serializer<::bedrock::protocol::ShapedRecipePayload, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ShapedRecipePayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ShapedRecipePayload, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ShapedRecipePayload, V> : Serializer<::bedrock::protocol::ShapedRecipePayload, 2168> {};

}  // namespace bedrock::protocol
