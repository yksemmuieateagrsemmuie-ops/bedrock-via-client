#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/crafting/ContainerMixDataEntry.h>
#include <bedrock/protocol/detail/crafting/CraftingDataEntry.h>
#include <bedrock/protocol/detail/crafting/CraftingDataEntryType.h>
#include <bedrock/protocol/detail/crafting/CraftingDataPacket.h>
#include <bedrock/protocol/detail/crafting/CraftingEventPacket.h>
#include <bedrock/protocol/detail/crafting/MaterialReducerDataEntry.h>
#include <bedrock/protocol/detail/crafting/MaterialReducerEntryOutput.h>
#include <bedrock/protocol/detail/crafting/MultiRecipePayload.h>
#include <bedrock/protocol/detail/crafting/PotionMixDataEntry.h>
#include <bedrock/protocol/detail/crafting/RecipeNetId.h>
#include <bedrock/protocol/detail/crafting/RecipeUnlockingRequirement.h>
#include <bedrock/protocol/detail/crafting/RecipeUnlockingRequirement/UnlockingContext.h>
#include <bedrock/protocol/detail/crafting/SerializedRecipeIngredient.h>
#include <bedrock/protocol/detail/crafting/SerializedRecipeUnlockingRequirement.h>
#include <bedrock/protocol/detail/crafting/ShapedChemistryRecipePayload.h>
#include <bedrock/protocol/detail/crafting/ShapedRecipePayload.h>
#include <bedrock/protocol/detail/crafting/ShapelessChemistryRecipePayload.h>
#include <bedrock/protocol/detail/crafting/ShapelessRecipePayload.h>
#include <bedrock/protocol/detail/crafting/SmithingTransformRecipePayload.h>
#include <bedrock/protocol/detail/crafting/SmithingTrimRecipePayload.h>
#include <bedrock/protocol/detail/crafting/UnlockedRecipesPacket.h>
#include <bedrock/protocol/detail/crafting/UnlockedRecipesPacket/PacketType.h>

namespace bedrock::protocol {

template <int V>
struct crafting_types;

template <int V> requires (V >= 407 && V < 431)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v407::ShapedRecipePayload,
        ::bedrock::protocol::v407::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::v407::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v407::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v407::CraftingDataEntry,
        ::bedrock::protocol::v407::CraftingDataPacket,
        ::bedrock::protocol::v407::CraftingEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 431 && V < 465)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v431::ShapedRecipePayload,
        ::bedrock::protocol::v431::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::v431::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v431::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v431::CraftingDataEntry,
        ::bedrock::protocol::v431::CraftingDataPacket,
        ::bedrock::protocol::v431::CraftingEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V < 554)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v431::ShapedRecipePayload,
        ::bedrock::protocol::v431::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::v431::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v431::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v431::CraftingDataEntry,
        ::bedrock::protocol::v465::CraftingDataPacket,
        ::bedrock::protocol::v431::CraftingEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 554 && V < 567)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v554::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v554::ShapedRecipePayload,
        ::bedrock::protocol::v554::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::v554::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v554::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v554::CraftingDataEntry,
        ::bedrock::protocol::v554::CraftingDataPacket,
        ::bedrock::protocol::v431::CraftingEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 567 && V < 575)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v554::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v554::ShapedRecipePayload,
        ::bedrock::protocol::v554::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::v567::SmithingTransformRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::v554::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v554::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v567::CraftingDataEntry,
        ::bedrock::protocol::v567::CraftingDataPacket,
        ::bedrock::protocol::v431::CraftingEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 575 && V < 582)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v554::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v554::ShapedRecipePayload,
        ::bedrock::protocol::v554::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::v567::SmithingTransformRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::v554::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v554::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v567::CraftingDataEntry,
        ::bedrock::protocol::v567::CraftingDataPacket,
        ::bedrock::protocol::v575::UnlockedRecipesPacket,
        ::bedrock::protocol::v431::CraftingEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 582 && V < 589)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v554::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v554::ShapedRecipePayload,
        ::bedrock::protocol::v554::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::v582::SmithingTransformRecipePayload,
        ::bedrock::protocol::v582::SmithingTrimRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::v554::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v554::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v582::CraftingDataEntry,
        ::bedrock::protocol::v582::CraftingDataPacket,
        ::bedrock::protocol::v575::UnlockedRecipesPacket,
        ::bedrock::protocol::v431::CraftingEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 589 && V < 630)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v554::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v554::ShapedRecipePayload,
        ::bedrock::protocol::v554::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::v582::SmithingTransformRecipePayload,
        ::bedrock::protocol::v582::SmithingTrimRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::v554::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v554::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v582::CraftingDataEntry,
        ::bedrock::protocol::v582::CraftingDataPacket,
        ::bedrock::protocol::UnlockedRecipesPacket,
        ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType,
        ::bedrock::protocol::v431::CraftingEventPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 630 && V < 671)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v554::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v554::ShapedRecipePayload,
        ::bedrock::protocol::v554::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::v582::SmithingTransformRecipePayload,
        ::bedrock::protocol::v582::SmithingTrimRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::v554::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v554::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v582::CraftingDataEntry,
        ::bedrock::protocol::v582::CraftingDataPacket,
        ::bedrock::protocol::UnlockedRecipesPacket,
        ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 671 && V < 685)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v554::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v671::ShapedRecipePayload,
        ::bedrock::protocol::v554::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::v582::SmithingTransformRecipePayload,
        ::bedrock::protocol::v582::SmithingTrimRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::v671::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v554::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v671::CraftingDataEntry,
        ::bedrock::protocol::v671::CraftingDataPacket,
        ::bedrock::protocol::UnlockedRecipesPacket,
        ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 685 && V < 975)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v554::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v685::ShapedRecipePayload,
        ::bedrock::protocol::v685::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::v582::SmithingTransformRecipePayload,
        ::bedrock::protocol::v582::SmithingTrimRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::v671::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v554::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v685::CraftingDataEntry,
        ::bedrock::protocol::v685::CraftingDataPacket,
        ::bedrock::protocol::UnlockedRecipesPacket,
        ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 2168)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::v554::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::v685::ShapedRecipePayload,
        ::bedrock::protocol::v685::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::v582::SmithingTransformRecipePayload,
        ::bedrock::protocol::v582::SmithingTrimRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::v671::ShapedChemistryRecipePayload,
        ::bedrock::protocol::v554::ShapelessChemistryRecipePayload,
        ::bedrock::protocol::v407::CraftingDataEntryType,
        ::bedrock::protocol::v975::CraftingDataEntry,
        ::bedrock::protocol::v975::CraftingDataPacket,
        ::bedrock::protocol::UnlockedRecipesPacket,
        ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V <= 2259)
struct crafting_types<V> {
    using types = type_list<
        ::bedrock::protocol::SerializedRecipeIngredient,
        ::bedrock::protocol::RecipeUnlockingRequirement,
        ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext,
        ::bedrock::protocol::SerializedRecipeUnlockingRequirement,
        ::bedrock::protocol::ShapedRecipePayload,
        ::bedrock::protocol::ShapelessRecipePayload,
        ::bedrock::protocol::MultiRecipePayload,
        ::bedrock::protocol::SmithingTransformRecipePayload,
        ::bedrock::protocol::SmithingTrimRecipePayload,
        ::bedrock::protocol::PotionMixDataEntry,
        ::bedrock::protocol::ContainerMixDataEntry,
        ::bedrock::protocol::MaterialReducerEntryOutput,
        ::bedrock::protocol::MaterialReducerDataEntry,
        ::bedrock::protocol::CraftingDataPacket,
        ::bedrock::protocol::UnlockedRecipesPacket,
        ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
