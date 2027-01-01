#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/crafting/CraftingDataEntryType.h>
#include <bedrock/protocol/detail/crafting/MultiRecipePayload.h>
#include <bedrock/protocol/detail/crafting/ShapedChemistryRecipePayload.h>
#include <bedrock/protocol/detail/crafting/ShapedRecipePayload.h>
#include <bedrock/protocol/detail/crafting/ShapelessChemistryRecipePayload.h>
#include <bedrock/protocol/detail/crafting/ShapelessRecipePayload.h>
#include <bedrock/protocol/detail/crafting/SmithingTransformRecipePayload.h>
#include <bedrock/protocol/detail/crafting/SmithingTrimRecipePayload.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemInstanceDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct CraftingDataEntry {
    ::bedrock::protocol::v407::CraftingDataEntryType entry_type{};
    ::bedrock::protocol::v407::ShapelessRecipePayload shapeless_recipe{};
    ::bedrock::protocol::v407::ShapelessChemistryRecipePayload shapeless_chemistry_recipe{};
    ::bedrock::protocol::v407::ShapedRecipePayload shaped_recipe{};
    ::bedrock::protocol::v407::ShapedChemistryRecipePayload shaped_chemistry_recipe{};
    ::bedrock::protocol::MultiRecipePayload multi_recipe{};
    std::int32_t item_data{};
    std::int32_t item_aux{};
    ::bedrock::protocol::v407::ItemInstance item_result{};
    std::string tag{};

    friend bool operator==(const CraftingDataEntry &, const CraftingDataEntry &) = default;
};

}  // namespace v407

namespace v431 {

struct CraftingDataEntry {
    ::bedrock::protocol::v407::CraftingDataEntryType entry_type{};
    ::bedrock::protocol::v431::ShapelessRecipePayload shapeless_recipe{};
    ::bedrock::protocol::v431::ShapelessChemistryRecipePayload shapeless_chemistry_recipe{};
    ::bedrock::protocol::v431::ShapedRecipePayload shaped_recipe{};
    ::bedrock::protocol::v431::ShapedChemistryRecipePayload shaped_chemistry_recipe{};
    ::bedrock::protocol::MultiRecipePayload multi_recipe{};
    std::int32_t item_data{};
    std::int32_t item_aux{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor item_result{};
    std::string tag{};

    friend bool operator==(const CraftingDataEntry &, const CraftingDataEntry &) = default;
};

}  // namespace v431

namespace v554 {

struct CraftingDataEntry {
    ::bedrock::protocol::v407::CraftingDataEntryType entry_type{};
    ::bedrock::protocol::v554::ShapelessRecipePayload shapeless_recipe{};
    ::bedrock::protocol::v554::ShapelessChemistryRecipePayload shapeless_chemistry_recipe{};
    ::bedrock::protocol::v554::ShapedRecipePayload shaped_recipe{};
    ::bedrock::protocol::v554::ShapedChemistryRecipePayload shaped_chemistry_recipe{};
    ::bedrock::protocol::MultiRecipePayload multi_recipe{};
    std::int32_t item_data{};
    std::int32_t item_aux{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor item_result{};
    std::string tag{};

    friend bool operator==(const CraftingDataEntry &, const CraftingDataEntry &) = default;
};

}  // namespace v554

namespace v567 {

struct CraftingDataEntry {
    ::bedrock::protocol::v407::CraftingDataEntryType entry_type{};
    ::bedrock::protocol::v554::ShapelessRecipePayload shapeless_recipe{};
    ::bedrock::protocol::v554::ShapelessChemistryRecipePayload shapeless_chemistry_recipe{};
    ::bedrock::protocol::v554::ShapedRecipePayload shaped_recipe{};
    ::bedrock::protocol::v554::ShapedChemistryRecipePayload shaped_chemistry_recipe{};
    ::bedrock::protocol::MultiRecipePayload multi_recipe{};
    ::bedrock::protocol::v567::SmithingTransformRecipePayload smithing_transform_recipe{};
    std::int32_t item_data{};
    std::int32_t item_aux{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor item_result{};
    std::string tag{};

    friend bool operator==(const CraftingDataEntry &, const CraftingDataEntry &) = default;
};

}  // namespace v567

namespace v582 {

struct CraftingDataEntry {
    ::bedrock::protocol::v407::CraftingDataEntryType entry_type{};
    ::bedrock::protocol::v554::ShapelessRecipePayload shapeless_recipe{};
    ::bedrock::protocol::v554::ShapelessChemistryRecipePayload shapeless_chemistry_recipe{};
    ::bedrock::protocol::v554::ShapedRecipePayload shaped_recipe{};
    ::bedrock::protocol::v554::ShapedChemistryRecipePayload shaped_chemistry_recipe{};
    ::bedrock::protocol::MultiRecipePayload multi_recipe{};
    ::bedrock::protocol::v582::SmithingTransformRecipePayload smithing_transform_recipe{};
    ::bedrock::protocol::v582::SmithingTrimRecipePayload smithing_trim_recipe{};
    std::int32_t item_data{};
    std::int32_t item_aux{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor item_result{};
    std::string tag{};

    friend bool operator==(const CraftingDataEntry &, const CraftingDataEntry &) = default;
};

}  // namespace v582

namespace v671 {

struct CraftingDataEntry {
    ::bedrock::protocol::v407::CraftingDataEntryType entry_type{};
    ::bedrock::protocol::v554::ShapelessRecipePayload shapeless_recipe{};
    ::bedrock::protocol::v554::ShapelessChemistryRecipePayload shapeless_chemistry_recipe{};
    ::bedrock::protocol::v671::ShapedRecipePayload shaped_recipe{};
    ::bedrock::protocol::v671::ShapedChemistryRecipePayload shaped_chemistry_recipe{};
    ::bedrock::protocol::MultiRecipePayload multi_recipe{};
    ::bedrock::protocol::v582::SmithingTransformRecipePayload smithing_transform_recipe{};
    ::bedrock::protocol::v582::SmithingTrimRecipePayload smithing_trim_recipe{};
    std::int32_t item_data{};
    std::int32_t item_aux{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor item_result{};
    std::string tag{};

    friend bool operator==(const CraftingDataEntry &, const CraftingDataEntry &) = default;
};

}  // namespace v671

namespace v685 {

struct CraftingDataEntry {
    ::bedrock::protocol::v407::CraftingDataEntryType entry_type{};
    ::bedrock::protocol::v685::ShapelessRecipePayload shapeless_recipe{};
    ::bedrock::protocol::v554::ShapelessChemistryRecipePayload shapeless_chemistry_recipe{};
    ::bedrock::protocol::v685::ShapedRecipePayload shaped_recipe{};
    ::bedrock::protocol::v671::ShapedChemistryRecipePayload shaped_chemistry_recipe{};
    ::bedrock::protocol::MultiRecipePayload multi_recipe{};
    ::bedrock::protocol::v582::SmithingTransformRecipePayload smithing_transform_recipe{};
    ::bedrock::protocol::v582::SmithingTrimRecipePayload smithing_trim_recipe{};
    std::int32_t item_data{};
    std::int32_t item_aux{};
    ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor item_result{};
    std::string tag{};

    friend bool operator==(const CraftingDataEntry &, const CraftingDataEntry &) = default;
};

}  // namespace v685

namespace v975 {

struct CraftingDataEntry {
    ::bedrock::protocol::v407::CraftingDataEntryType entry_type{};
    ::bedrock::protocol::v685::ShapelessRecipePayload shapeless_recipe{};
    ::bedrock::protocol::v554::ShapelessChemistryRecipePayload shapeless_chemistry_recipe{};
    ::bedrock::protocol::v685::ShapedRecipePayload shaped_recipe{};
    ::bedrock::protocol::v671::ShapedChemistryRecipePayload shaped_chemistry_recipe{};
    ::bedrock::protocol::MultiRecipePayload multi_recipe{};
    ::bedrock::protocol::v582::SmithingTransformRecipePayload smithing_transform_recipe{};
    ::bedrock::protocol::v582::SmithingTrimRecipePayload smithing_trim_recipe{};

    friend bool operator==(const CraftingDataEntry &, const CraftingDataEntry &) = default;
};

}  // namespace v975

namespace detail {

template <int V>
struct CraftingDataEntry_;

template <int V> requires (V >= 407 && V < 431)
struct CraftingDataEntry_<V> { using type = ::bedrock::protocol::v407::CraftingDataEntry; };

template <int V> requires (V >= 431 && V < 554)
struct CraftingDataEntry_<V> { using type = ::bedrock::protocol::v431::CraftingDataEntry; };

template <int V> requires (V >= 554 && V < 567)
struct CraftingDataEntry_<V> { using type = ::bedrock::protocol::v554::CraftingDataEntry; };

template <int V> requires (V >= 567 && V < 582)
struct CraftingDataEntry_<V> { using type = ::bedrock::protocol::v567::CraftingDataEntry; };

template <int V> requires (V >= 582 && V < 671)
struct CraftingDataEntry_<V> { using type = ::bedrock::protocol::v582::CraftingDataEntry; };

template <int V> requires (V >= 671 && V < 685)
struct CraftingDataEntry_<V> { using type = ::bedrock::protocol::v671::CraftingDataEntry; };

template <int V> requires (V >= 685 && V < 975)
struct CraftingDataEntry_<V> { using type = ::bedrock::protocol::v685::CraftingDataEntry; };

template <int V> requires (V >= 975 && V < 2168)
struct CraftingDataEntry_<V> { using type = ::bedrock::protocol::v975::CraftingDataEntry; };

}  // namespace detail

template <int V> using CraftingDataEntry_ = typename detail::CraftingDataEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CraftingDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CraftingDataEntry>{"CraftingDataEntry"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v407::CraftingDataEntry>{{
    "entry_type",
    "shapeless_recipe",
    "shapeless_chemistry_recipe",
    "shaped_recipe",
    "shaped_chemistry_recipe",
    "multi_recipe",
    "item_data",
    "item_aux",
    "item_result",
    "tag",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CraftingDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entry_type;
        }
        else if constexpr (I == 1) {
            return value.shapeless_recipe;
        }
        else if constexpr (I == 2) {
            return value.shapeless_chemistry_recipe;
        }
        else if constexpr (I == 3) {
            return value.shaped_recipe;
        }
        else if constexpr (I == 4) {
            return value.shaped_chemistry_recipe;
        }
        else if constexpr (I == 5) {
            return value.multi_recipe;
        }
        else if constexpr (I == 6) {
            return value.item_data;
        }
        else if constexpr (I == 7) {
            return value.item_aux;
        }
        else if constexpr (I == 8) {
            return value.item_result;
        }
        else {
            return value.tag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::CraftingDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::CraftingDataEntry>{"CraftingDataEntry"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v431::CraftingDataEntry>{{
    "entry_type",
    "shapeless_recipe",
    "shapeless_chemistry_recipe",
    "shaped_recipe",
    "shaped_chemistry_recipe",
    "multi_recipe",
    "item_data",
    "item_aux",
    "item_result",
    "tag",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::CraftingDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entry_type;
        }
        else if constexpr (I == 1) {
            return value.shapeless_recipe;
        }
        else if constexpr (I == 2) {
            return value.shapeless_chemistry_recipe;
        }
        else if constexpr (I == 3) {
            return value.shaped_recipe;
        }
        else if constexpr (I == 4) {
            return value.shaped_chemistry_recipe;
        }
        else if constexpr (I == 5) {
            return value.multi_recipe;
        }
        else if constexpr (I == 6) {
            return value.item_data;
        }
        else if constexpr (I == 7) {
            return value.item_aux;
        }
        else if constexpr (I == 8) {
            return value.item_result;
        }
        else {
            return value.tag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::CraftingDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::CraftingDataEntry>{"CraftingDataEntry"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v554::CraftingDataEntry>{{
    "entry_type",
    "shapeless_recipe",
    "shapeless_chemistry_recipe",
    "shaped_recipe",
    "shaped_chemistry_recipe",
    "multi_recipe",
    "item_data",
    "item_aux",
    "item_result",
    "tag",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::CraftingDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entry_type;
        }
        else if constexpr (I == 1) {
            return value.shapeless_recipe;
        }
        else if constexpr (I == 2) {
            return value.shapeless_chemistry_recipe;
        }
        else if constexpr (I == 3) {
            return value.shaped_recipe;
        }
        else if constexpr (I == 4) {
            return value.shaped_chemistry_recipe;
        }
        else if constexpr (I == 5) {
            return value.multi_recipe;
        }
        else if constexpr (I == 6) {
            return value.item_data;
        }
        else if constexpr (I == 7) {
            return value.item_aux;
        }
        else if constexpr (I == 8) {
            return value.item_result;
        }
        else {
            return value.tag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v567::CraftingDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v567::CraftingDataEntry>{"CraftingDataEntry"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v567::CraftingDataEntry>{{
    "entry_type",
    "shapeless_recipe",
    "shapeless_chemistry_recipe",
    "shaped_recipe",
    "shaped_chemistry_recipe",
    "multi_recipe",
    "smithing_transform_recipe",
    "item_data",
    "item_aux",
    "item_result",
    "tag",
}};

template <>
struct field_accessor<::bedrock::protocol::v567::CraftingDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entry_type;
        }
        else if constexpr (I == 1) {
            return value.shapeless_recipe;
        }
        else if constexpr (I == 2) {
            return value.shapeless_chemistry_recipe;
        }
        else if constexpr (I == 3) {
            return value.shaped_recipe;
        }
        else if constexpr (I == 4) {
            return value.shaped_chemistry_recipe;
        }
        else if constexpr (I == 5) {
            return value.multi_recipe;
        }
        else if constexpr (I == 6) {
            return value.smithing_transform_recipe;
        }
        else if constexpr (I == 7) {
            return value.item_data;
        }
        else if constexpr (I == 8) {
            return value.item_aux;
        }
        else if constexpr (I == 9) {
            return value.item_result;
        }
        else {
            return value.tag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v582::CraftingDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v582::CraftingDataEntry>{"CraftingDataEntry"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v582::CraftingDataEntry>{{
    "entry_type",
    "shapeless_recipe",
    "shapeless_chemistry_recipe",
    "shaped_recipe",
    "shaped_chemistry_recipe",
    "multi_recipe",
    "smithing_transform_recipe",
    "smithing_trim_recipe",
    "item_data",
    "item_aux",
    "item_result",
    "tag",
}};

template <>
struct field_accessor<::bedrock::protocol::v582::CraftingDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entry_type;
        }
        else if constexpr (I == 1) {
            return value.shapeless_recipe;
        }
        else if constexpr (I == 2) {
            return value.shapeless_chemistry_recipe;
        }
        else if constexpr (I == 3) {
            return value.shaped_recipe;
        }
        else if constexpr (I == 4) {
            return value.shaped_chemistry_recipe;
        }
        else if constexpr (I == 5) {
            return value.multi_recipe;
        }
        else if constexpr (I == 6) {
            return value.smithing_transform_recipe;
        }
        else if constexpr (I == 7) {
            return value.smithing_trim_recipe;
        }
        else if constexpr (I == 8) {
            return value.item_data;
        }
        else if constexpr (I == 9) {
            return value.item_aux;
        }
        else if constexpr (I == 10) {
            return value.item_result;
        }
        else {
            return value.tag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v671::CraftingDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v671::CraftingDataEntry>{"CraftingDataEntry"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v671::CraftingDataEntry>{{
    "entry_type",
    "shapeless_recipe",
    "shapeless_chemistry_recipe",
    "shaped_recipe",
    "shaped_chemistry_recipe",
    "multi_recipe",
    "smithing_transform_recipe",
    "smithing_trim_recipe",
    "item_data",
    "item_aux",
    "item_result",
    "tag",
}};

template <>
struct field_accessor<::bedrock::protocol::v671::CraftingDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entry_type;
        }
        else if constexpr (I == 1) {
            return value.shapeless_recipe;
        }
        else if constexpr (I == 2) {
            return value.shapeless_chemistry_recipe;
        }
        else if constexpr (I == 3) {
            return value.shaped_recipe;
        }
        else if constexpr (I == 4) {
            return value.shaped_chemistry_recipe;
        }
        else if constexpr (I == 5) {
            return value.multi_recipe;
        }
        else if constexpr (I == 6) {
            return value.smithing_transform_recipe;
        }
        else if constexpr (I == 7) {
            return value.smithing_trim_recipe;
        }
        else if constexpr (I == 8) {
            return value.item_data;
        }
        else if constexpr (I == 9) {
            return value.item_aux;
        }
        else if constexpr (I == 10) {
            return value.item_result;
        }
        else {
            return value.tag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v685::CraftingDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v685::CraftingDataEntry>{"CraftingDataEntry"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v685::CraftingDataEntry>{{
    "entry_type",
    "shapeless_recipe",
    "shapeless_chemistry_recipe",
    "shaped_recipe",
    "shaped_chemistry_recipe",
    "multi_recipe",
    "smithing_transform_recipe",
    "smithing_trim_recipe",
    "item_data",
    "item_aux",
    "item_result",
    "tag",
}};

template <>
struct field_accessor<::bedrock::protocol::v685::CraftingDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entry_type;
        }
        else if constexpr (I == 1) {
            return value.shapeless_recipe;
        }
        else if constexpr (I == 2) {
            return value.shapeless_chemistry_recipe;
        }
        else if constexpr (I == 3) {
            return value.shaped_recipe;
        }
        else if constexpr (I == 4) {
            return value.shaped_chemistry_recipe;
        }
        else if constexpr (I == 5) {
            return value.multi_recipe;
        }
        else if constexpr (I == 6) {
            return value.smithing_transform_recipe;
        }
        else if constexpr (I == 7) {
            return value.smithing_trim_recipe;
        }
        else if constexpr (I == 8) {
            return value.item_data;
        }
        else if constexpr (I == 9) {
            return value.item_aux;
        }
        else if constexpr (I == 10) {
            return value.item_result;
        }
        else {
            return value.tag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::CraftingDataEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::CraftingDataEntry>{"CraftingDataEntry"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v975::CraftingDataEntry>{{
    "entry_type",
    "shapeless_recipe",
    "shapeless_chemistry_recipe",
    "shaped_recipe",
    "shaped_chemistry_recipe",
    "multi_recipe",
    "smithing_transform_recipe",
    "smithing_trim_recipe",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::CraftingDataEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entry_type;
        }
        else if constexpr (I == 1) {
            return value.shapeless_recipe;
        }
        else if constexpr (I == 2) {
            return value.shapeless_chemistry_recipe;
        }
        else if constexpr (I == 3) {
            return value.shaped_recipe;
        }
        else if constexpr (I == 4) {
            return value.shaped_chemistry_recipe;
        }
        else if constexpr (I == 5) {
            return value.multi_recipe;
        }
        else if constexpr (I == 6) {
            return value.smithing_transform_recipe;
        }
        else {
            return value.smithing_trim_recipe;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CraftingDataEntry, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v407::CraftingDataEntry, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::CraftingDataEntry, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v407::CraftingDataEntry, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::CraftingDataEntry, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 431 && V < 554)
struct Serializer<::bedrock::protocol::v431::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v431::CraftingDataEntry, 431> {};

template <>
struct Serializer<::bedrock::protocol::v554::CraftingDataEntry, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 554 && V < 567)
struct Serializer<::bedrock::protocol::v554::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v554::CraftingDataEntry, 554> {};

template <>
struct Serializer<::bedrock::protocol::v567::CraftingDataEntry, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::v567::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v567::CraftingDataEntry, 567> {};

template <>
struct Serializer<::bedrock::protocol::v567::CraftingDataEntry, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 575 && V < 582)
struct Serializer<::bedrock::protocol::v567::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v567::CraftingDataEntry, 575> {};

template <>
struct Serializer<::bedrock::protocol::v582::CraftingDataEntry, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 582 && V < 671)
struct Serializer<::bedrock::protocol::v582::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v582::CraftingDataEntry, 582> {};

template <>
struct Serializer<::bedrock::protocol::v671::CraftingDataEntry, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 671 && V < 685)
struct Serializer<::bedrock::protocol::v671::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v671::CraftingDataEntry, 671> {};

template <>
struct Serializer<::bedrock::protocol::v685::CraftingDataEntry, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 685 && V < 748)
struct Serializer<::bedrock::protocol::v685::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v685::CraftingDataEntry, 685> {};

template <>
struct Serializer<::bedrock::protocol::v685::CraftingDataEntry, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 748 && V < 975)
struct Serializer<::bedrock::protocol::v685::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v685::CraftingDataEntry, 748> {};

template <>
struct Serializer<::bedrock::protocol::v975::CraftingDataEntry, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::CraftingDataEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::CraftingDataEntry, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v975::CraftingDataEntry, V> : Serializer<::bedrock::protocol::v975::CraftingDataEntry, 975> {};

}  // namespace bedrock::protocol
