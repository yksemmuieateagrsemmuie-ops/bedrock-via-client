#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace v407 {

enum class CraftingDataEntryType : std::int32_t {
    ShapelessRecipe = 0,
    ShapedRecipe = 1,
    FurnaceRecipe = 2,
    FurnaceAuxRecipe = 3,
    MultiRecipe = 4,
    UserDataShapelessRecipe = 5,
    ShapelessChemistryRecipe = 6,
    ShapedChemistryRecipe = 7,
    SmithingTransformRecipe = 8,
    SmithingTrimRecipe = 9,
    Count = 10,
};

}  // namespace v407

namespace detail {

template <int V>
struct CraftingDataEntryType_;

template <int V> requires (V >= 407 && V < 2168)
struct CraftingDataEntryType_<V> { using type = ::bedrock::protocol::v407::CraftingDataEntryType; };

}  // namespace detail

template <int V> using CraftingDataEntryType_ = typename detail::CraftingDataEntryType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::v407::CraftingDataEntryType, 11> values_v<::bedrock::protocol::v407::CraftingDataEntryType>{{
    ::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe,
    ::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe,
    ::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe,
    ::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe,
    ::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe,
    ::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe,
    ::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe,
    ::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe,
    ::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe,
    ::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe,
    ::bedrock::protocol::v407::CraftingDataEntryType::Count,
}};

template <>
inline constexpr std::array<std::string_view, 11> names_v<::bedrock::protocol::v407::CraftingDataEntryType>{{
    "shapelessrecipe",
    "shapedrecipe",
    "furnacerecipe",
    "furnaceauxrecipe",
    "multirecipe",
    "userdatashapelessrecipe",
    "shapelesschemistryrecipe",
    "shapedchemistryrecipe",
    "smithingtransformrecipe",
    "smithingtrimrecipe",
    "count",
}};

template <>
inline constexpr std::array<std::string_view, 11> schema_names_v<::bedrock::protocol::v407::CraftingDataEntryType>{{
    "SHAPELESS_RECIPE",
    "SHAPED_RECIPE",
    "FURNACE_RECIPE",
    "FURNACE_AUX_RECIPE",
    "MULTI_RECIPE",
    "USER_DATA_SHAPELESS_RECIPE",
    "SHAPELESS_CHEMISTRY_RECIPE",
    "SHAPED_CHEMISTRY_RECIPE",
    "SMITHING_TRANSFORM_RECIPE",
    "SMITHING_TRIM_RECIPE",
    "COUNT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::v407::CraftingDataEntryType>{"CraftingDataEntryType"};

template <>
struct Numbering<::bedrock::protocol::v407::CraftingDataEntryType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::v407::CraftingDataEntryType>, 1> encoded{{{10, 8}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::v407::CraftingDataEntryType>, 1> decoded{{{8, 10}}};
    static constexpr std::array<std::int32_t, 2> absent{{8, 9}};
    static constexpr std::array<std::int32_t, 2> lossy{{9, 10}};
};

template <>
struct Numbering<::bedrock::protocol::v407::CraftingDataEntryType, 567> {
    static constexpr std::array<NumberPair<::bedrock::protocol::v407::CraftingDataEntryType>, 1> encoded{{{10, 9}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::v407::CraftingDataEntryType>, 1> decoded{{{9, 10}}};
    static constexpr std::array<std::int32_t, 1> absent{{9}};
    static constexpr std::array<std::int32_t, 1> lossy{{10}};
};

template <>
struct Numbering<::bedrock::protocol::v407::CraftingDataEntryType, 975> {
    static constexpr std::array<NumberPair<::bedrock::protocol::v407::CraftingDataEntryType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::v407::CraftingDataEntryType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 2> absent{{2, 3}};
    static constexpr std::array<std::int32_t, 2> lossy{{2, 3}};
};

template <int V> requires (V >= 407 && V < 567)
struct numbering_of<::bedrock::protocol::v407::CraftingDataEntryType, V> : Numbering<::bedrock::protocol::v407::CraftingDataEntryType, 407> {};

template <int V> requires (V >= 567 && V < 582)
struct numbering_of<::bedrock::protocol::v407::CraftingDataEntryType, V> : Numbering<::bedrock::protocol::v407::CraftingDataEntryType, 567> {};

template <int V> requires (V >= 975 && V < 2168)
struct numbering_of<::bedrock::protocol::v407::CraftingDataEntryType, V> : Numbering<::bedrock::protocol::v407::CraftingDataEntryType, 975> {};

template <int V> requires (V >= 2168 && V <= 2259)
struct numbering_of<::bedrock::protocol::v407::CraftingDataEntryType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
