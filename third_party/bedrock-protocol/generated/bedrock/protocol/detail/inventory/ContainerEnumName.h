#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ContainerEnumName : std::uint8_t {
    AnvilInputContainer = 0,
    AnvilMaterialContainer = 1,
    AnvilResultPreviewContainer = 2,
    SmithingTableInputContainer = 3,
    SmithingTableMaterialContainer = 4,
    SmithingTableResultPreviewContainer = 5,
    ArmorContainer = 6,
    LevelEntityContainer = 7,
    BeaconPaymentContainer = 8,
    BrewingStandInputContainer = 9,
    BrewingStandResultContainer = 10,
    BrewingStandFuelContainer = 11,
    CombinedHotbarAndInventoryContainer = 12,
    CraftingInputContainer = 13,
    CraftingOutputPreviewContainer = 14,
    RecipeConstructionContainer = 15,
    RecipeNatureContainer = 16,
    RecipeItemsContainer = 17,
    RecipeSearchContainer = 18,
    RecipeSearchBarContainer = 19,
    RecipeEquipmentContainer = 20,
    RecipeBookContainer = 21,
    EnchantingInputContainer = 22,
    EnchantingMaterialContainer = 23,
    FurnaceFuelContainer = 24,
    FurnaceIngredientContainer = 25,
    FurnaceResultContainer = 26,
    HorseEquipContainer = 27,
    HotbarContainer = 28,
    InventoryContainer = 29,
    ShulkerBoxContainer = 30,
    TradeIngredient1Container = 31,
    TradeIngredient2Container = 32,
    TradeResultPreviewContainer = 33,
    OffhandContainer = 34,
    CompoundCreatorInput = 35,
    CompoundCreatorOutputPreview = 36,
    ElementConstructorOutputPreview = 37,
    MaterialReducerInput = 38,
    MaterialReducerOutput = 39,
    LabTableInput = 40,
    LoomInputContainer = 41,
    LoomDyeContainer = 42,
    LoomMaterialContainer = 43,
    LoomResultPreviewContainer = 44,
    BlastFurnaceIngredientContainer = 45,
    SmokerIngredientContainer = 46,
    Trade2Ingredient1Container = 47,
    Trade2Ingredient2Container = 48,
    Trade2ResultPreviewContainer = 49,
    GrindstoneInputContainer = 50,
    GrindstoneAdditionalContainer = 51,
    GrindstoneResultPreviewContainer = 52,
    StonecutterInputContainer = 53,
    StonecutterResultPreviewContainer = 54,
    CartographyInputContainer = 55,
    CartographyAdditionalContainer = 56,
    CartographyResultPreviewContainer = 57,
    BarrelContainer = 58,
    CursorContainer = 59,
    CreatedOutputContainer = 60,
    SmithingTableTemplateContainer = 61,
    CrafterLevelEntityContainer = 62,
    DynamicContainer = 63,
    RecipeFoodContainer = 64,
    RecipeBlocksContainer = 65,
    RecipeFurnaceItemsContainer = 66,
    DiscPressBlockContainer = 67,
    DiscPressDyeContainer = 68,
    DiscPressDiscContainer = 69,
    DiscPressResultPreviewContainer = 70,
    VirtualContainer = 71,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ContainerEnumName_ { using type = ::bedrock::protocol::ContainerEnumName; };

}  // namespace detail

template <int V> using ContainerEnumName_ = typename detail::ContainerEnumName_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ContainerEnumName, 72> values_v<::bedrock::protocol::ContainerEnumName>{{
    ::bedrock::protocol::ContainerEnumName::AnvilInputContainer,
    ::bedrock::protocol::ContainerEnumName::AnvilMaterialContainer,
    ::bedrock::protocol::ContainerEnumName::AnvilResultPreviewContainer,
    ::bedrock::protocol::ContainerEnumName::SmithingTableInputContainer,
    ::bedrock::protocol::ContainerEnumName::SmithingTableMaterialContainer,
    ::bedrock::protocol::ContainerEnumName::SmithingTableResultPreviewContainer,
    ::bedrock::protocol::ContainerEnumName::ArmorContainer,
    ::bedrock::protocol::ContainerEnumName::LevelEntityContainer,
    ::bedrock::protocol::ContainerEnumName::BeaconPaymentContainer,
    ::bedrock::protocol::ContainerEnumName::BrewingStandInputContainer,
    ::bedrock::protocol::ContainerEnumName::BrewingStandResultContainer,
    ::bedrock::protocol::ContainerEnumName::BrewingStandFuelContainer,
    ::bedrock::protocol::ContainerEnumName::CombinedHotbarAndInventoryContainer,
    ::bedrock::protocol::ContainerEnumName::CraftingInputContainer,
    ::bedrock::protocol::ContainerEnumName::CraftingOutputPreviewContainer,
    ::bedrock::protocol::ContainerEnumName::RecipeConstructionContainer,
    ::bedrock::protocol::ContainerEnumName::RecipeNatureContainer,
    ::bedrock::protocol::ContainerEnumName::RecipeItemsContainer,
    ::bedrock::protocol::ContainerEnumName::RecipeSearchContainer,
    ::bedrock::protocol::ContainerEnumName::RecipeSearchBarContainer,
    ::bedrock::protocol::ContainerEnumName::RecipeEquipmentContainer,
    ::bedrock::protocol::ContainerEnumName::RecipeBookContainer,
    ::bedrock::protocol::ContainerEnumName::EnchantingInputContainer,
    ::bedrock::protocol::ContainerEnumName::EnchantingMaterialContainer,
    ::bedrock::protocol::ContainerEnumName::FurnaceFuelContainer,
    ::bedrock::protocol::ContainerEnumName::FurnaceIngredientContainer,
    ::bedrock::protocol::ContainerEnumName::FurnaceResultContainer,
    ::bedrock::protocol::ContainerEnumName::HorseEquipContainer,
    ::bedrock::protocol::ContainerEnumName::HotbarContainer,
    ::bedrock::protocol::ContainerEnumName::InventoryContainer,
    ::bedrock::protocol::ContainerEnumName::ShulkerBoxContainer,
    ::bedrock::protocol::ContainerEnumName::TradeIngredient1Container,
    ::bedrock::protocol::ContainerEnumName::TradeIngredient2Container,
    ::bedrock::protocol::ContainerEnumName::TradeResultPreviewContainer,
    ::bedrock::protocol::ContainerEnumName::OffhandContainer,
    ::bedrock::protocol::ContainerEnumName::CompoundCreatorInput,
    ::bedrock::protocol::ContainerEnumName::CompoundCreatorOutputPreview,
    ::bedrock::protocol::ContainerEnumName::ElementConstructorOutputPreview,
    ::bedrock::protocol::ContainerEnumName::MaterialReducerInput,
    ::bedrock::protocol::ContainerEnumName::MaterialReducerOutput,
    ::bedrock::protocol::ContainerEnumName::LabTableInput,
    ::bedrock::protocol::ContainerEnumName::LoomInputContainer,
    ::bedrock::protocol::ContainerEnumName::LoomDyeContainer,
    ::bedrock::protocol::ContainerEnumName::LoomMaterialContainer,
    ::bedrock::protocol::ContainerEnumName::LoomResultPreviewContainer,
    ::bedrock::protocol::ContainerEnumName::BlastFurnaceIngredientContainer,
    ::bedrock::protocol::ContainerEnumName::SmokerIngredientContainer,
    ::bedrock::protocol::ContainerEnumName::Trade2Ingredient1Container,
    ::bedrock::protocol::ContainerEnumName::Trade2Ingredient2Container,
    ::bedrock::protocol::ContainerEnumName::Trade2ResultPreviewContainer,
    ::bedrock::protocol::ContainerEnumName::GrindstoneInputContainer,
    ::bedrock::protocol::ContainerEnumName::GrindstoneAdditionalContainer,
    ::bedrock::protocol::ContainerEnumName::GrindstoneResultPreviewContainer,
    ::bedrock::protocol::ContainerEnumName::StonecutterInputContainer,
    ::bedrock::protocol::ContainerEnumName::StonecutterResultPreviewContainer,
    ::bedrock::protocol::ContainerEnumName::CartographyInputContainer,
    ::bedrock::protocol::ContainerEnumName::CartographyAdditionalContainer,
    ::bedrock::protocol::ContainerEnumName::CartographyResultPreviewContainer,
    ::bedrock::protocol::ContainerEnumName::BarrelContainer,
    ::bedrock::protocol::ContainerEnumName::CursorContainer,
    ::bedrock::protocol::ContainerEnumName::CreatedOutputContainer,
    ::bedrock::protocol::ContainerEnumName::SmithingTableTemplateContainer,
    ::bedrock::protocol::ContainerEnumName::CrafterLevelEntityContainer,
    ::bedrock::protocol::ContainerEnumName::DynamicContainer,
    ::bedrock::protocol::ContainerEnumName::RecipeFoodContainer,
    ::bedrock::protocol::ContainerEnumName::RecipeBlocksContainer,
    ::bedrock::protocol::ContainerEnumName::RecipeFurnaceItemsContainer,
    ::bedrock::protocol::ContainerEnumName::DiscPressBlockContainer,
    ::bedrock::protocol::ContainerEnumName::DiscPressDyeContainer,
    ::bedrock::protocol::ContainerEnumName::DiscPressDiscContainer,
    ::bedrock::protocol::ContainerEnumName::DiscPressResultPreviewContainer,
    ::bedrock::protocol::ContainerEnumName::VirtualContainer,
}};

template <>
inline constexpr std::array<std::string_view, 72> names_v<::bedrock::protocol::ContainerEnumName>{{
    "anvilinputcontainer",
    "anvilmaterialcontainer",
    "anvilresultpreviewcontainer",
    "smithingtableinputcontainer",
    "smithingtablematerialcontainer",
    "smithingtableresultpreviewcontainer",
    "armorcontainer",
    "levelentitycontainer",
    "beaconpaymentcontainer",
    "brewingstandinputcontainer",
    "brewingstandresultcontainer",
    "brewingstandfuelcontainer",
    "combinedhotbarandinventorycontainer",
    "craftinginputcontainer",
    "craftingoutputpreviewcontainer",
    "recipeconstructioncontainer",
    "recipenaturecontainer",
    "recipeitemscontainer",
    "recipesearchcontainer",
    "recipesearchbarcontainer",
    "recipeequipmentcontainer",
    "recipebookcontainer",
    "enchantinginputcontainer",
    "enchantingmaterialcontainer",
    "furnacefuelcontainer",
    "furnaceingredientcontainer",
    "furnaceresultcontainer",
    "horseequipcontainer",
    "hotbarcontainer",
    "inventorycontainer",
    "shulkerboxcontainer",
    "tradeingredient1container",
    "tradeingredient2container",
    "traderesultpreviewcontainer",
    "offhandcontainer",
    "compoundcreatorinput",
    "compoundcreatoroutputpreview",
    "elementconstructoroutputpreview",
    "materialreducerinput",
    "materialreduceroutput",
    "labtableinput",
    "loominputcontainer",
    "loomdyecontainer",
    "loommaterialcontainer",
    "loomresultpreviewcontainer",
    "blastfurnaceingredientcontainer",
    "smokeringredientcontainer",
    "trade2ingredient1container",
    "trade2ingredient2container",
    "trade2resultpreviewcontainer",
    "grindstoneinputcontainer",
    "grindstoneadditionalcontainer",
    "grindstoneresultpreviewcontainer",
    "stonecutterinputcontainer",
    "stonecutterresultpreviewcontainer",
    "cartographyinputcontainer",
    "cartographyadditionalcontainer",
    "cartographyresultpreviewcontainer",
    "barrelcontainer",
    "cursorcontainer",
    "createdoutputcontainer",
    "smithingtabletemplatecontainer",
    "crafterlevelentitycontainer",
    "dynamiccontainer",
    "recipefoodcontainer",
    "recipeblockscontainer",
    "recipefurnaceitemscontainer",
    "discpressblockcontainer",
    "discpressdyecontainer",
    "discpressdisccontainer",
    "discpressresultpreviewcontainer",
    "virtualcontainer",
}};

template <>
inline constexpr std::array<std::string_view, 72> schema_names_v<::bedrock::protocol::ContainerEnumName>{{
    "ANVIL_INPUT_CONTAINER",
    "ANVIL_MATERIAL_CONTAINER",
    "ANVIL_RESULT_PREVIEW_CONTAINER",
    "SMITHING_TABLE_INPUT_CONTAINER",
    "SMITHING_TABLE_MATERIAL_CONTAINER",
    "SMITHING_TABLE_RESULT_PREVIEW_CONTAINER",
    "ARMOR_CONTAINER",
    "LEVEL_ENTITY_CONTAINER",
    "BEACON_PAYMENT_CONTAINER",
    "BREWING_STAND_INPUT_CONTAINER",
    "BREWING_STAND_RESULT_CONTAINER",
    "BREWING_STAND_FUEL_CONTAINER",
    "COMBINED_HOTBAR_AND_INVENTORY_CONTAINER",
    "CRAFTING_INPUT_CONTAINER",
    "CRAFTING_OUTPUT_PREVIEW_CONTAINER",
    "RECIPE_CONSTRUCTION_CONTAINER",
    "RECIPE_NATURE_CONTAINER",
    "RECIPE_ITEMS_CONTAINER",
    "RECIPE_SEARCH_CONTAINER",
    "RECIPE_SEARCH_BAR_CONTAINER",
    "RECIPE_EQUIPMENT_CONTAINER",
    "RECIPE_BOOK_CONTAINER",
    "ENCHANTING_INPUT_CONTAINER",
    "ENCHANTING_MATERIAL_CONTAINER",
    "FURNACE_FUEL_CONTAINER",
    "FURNACE_INGREDIENT_CONTAINER",
    "FURNACE_RESULT_CONTAINER",
    "HORSE_EQUIP_CONTAINER",
    "HOTBAR_CONTAINER",
    "INVENTORY_CONTAINER",
    "SHULKER_BOX_CONTAINER",
    "TRADE_INGREDIENT_1_CONTAINER",
    "TRADE_INGREDIENT_2_CONTAINER",
    "TRADE_RESULT_PREVIEW_CONTAINER",
    "OFFHAND_CONTAINER",
    "COMPOUND_CREATOR_INPUT",
    "COMPOUND_CREATOR_OUTPUT_PREVIEW",
    "ELEMENT_CONSTRUCTOR_OUTPUT_PREVIEW",
    "MATERIAL_REDUCER_INPUT",
    "MATERIAL_REDUCER_OUTPUT",
    "LAB_TABLE_INPUT",
    "LOOM_INPUT_CONTAINER",
    "LOOM_DYE_CONTAINER",
    "LOOM_MATERIAL_CONTAINER",
    "LOOM_RESULT_PREVIEW_CONTAINER",
    "BLAST_FURNACE_INGREDIENT_CONTAINER",
    "SMOKER_INGREDIENT_CONTAINER",
    "TRADE2_INGREDIENT_1_CONTAINER",
    "TRADE2_INGREDIENT_2_CONTAINER",
    "TRADE2_RESULT_PREVIEW_CONTAINER",
    "GRINDSTONE_INPUT_CONTAINER",
    "GRINDSTONE_ADDITIONAL_CONTAINER",
    "GRINDSTONE_RESULT_PREVIEW_CONTAINER",
    "STONECUTTER_INPUT_CONTAINER",
    "STONECUTTER_RESULT_PREVIEW_CONTAINER",
    "CARTOGRAPHY_INPUT_CONTAINER",
    "CARTOGRAPHY_ADDITIONAL_CONTAINER",
    "CARTOGRAPHY_RESULT_PREVIEW_CONTAINER",
    "BARREL_CONTAINER",
    "CURSOR_CONTAINER",
    "CREATED_OUTPUT_CONTAINER",
    "SMITHING_TABLE_TEMPLATE_CONTAINER",
    "CRAFTER_LEVEL_ENTITY_CONTAINER",
    "DYNAMIC_CONTAINER",
    "RECIPE_FOOD_CONTAINER",
    "RECIPE_BLOCKS_CONTAINER",
    "RECIPE_FURNACE_ITEMS_CONTAINER",
    "DISC_PRESS_BLOCK_CONTAINER",
    "DISC_PRESS_DYE_CONTAINER",
    "DISC_PRESS_DISC_CONTAINER",
    "DISC_PRESS_RESULT_PREVIEW_CONTAINER",
    "VIRTUAL_CONTAINER",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ContainerEnumName>{"ContainerEnumName"};

template <>
struct Numbering<::bedrock::protocol::ContainerEnumName, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 39> encoded{{{22, 21}, {23, 22}, {24, 23}, {25, 24}, {26, 25}, {27, 26}, {28, 27}, {29, 28}, {30, 29}, {31, 30}, {32, 31}, {33, 32}, {34, 33}, {35, 34}, {36, 35}, {37, 36}, {38, 37}, {39, 38}, {40, 39}, {41, 40}, {42, 41}, {43, 42}, {44, 43}, {45, 44}, {46, 45}, {47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {55, 54}, {56, 55}, {57, 56}, {58, 57}, {59, 58}, {60, 59}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 39> decoded{{{21, 22}, {22, 23}, {23, 24}, {24, 25}, {25, 26}, {26, 27}, {27, 28}, {28, 29}, {29, 30}, {30, 31}, {31, 32}, {32, 33}, {33, 34}, {34, 35}, {35, 36}, {36, 37}, {37, 38}, {38, 39}, {39, 40}, {40, 41}, {41, 42}, {42, 43}, {43, 44}, {44, 45}, {45, 46}, {46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 55}, {55, 56}, {56, 57}, {57, 58}, {58, 59}, {59, 60}}};
    static constexpr std::array<std::uint8_t, 12> absent{{21, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71}};
    static constexpr std::array<std::uint8_t, 12> lossy{{60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerEnumName, 560> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 11> absent{{61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71}};
    static constexpr std::array<std::uint8_t, 11> lossy{{61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerEnumName, 582> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 10> absent{{62, 63, 64, 65, 66, 67, 68, 69, 70, 71}};
    static constexpr std::array<std::uint8_t, 10> lossy{{62, 63, 64, 65, 66, 67, 68, 69, 70, 71}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerEnumName, 630> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 9> absent{{63, 64, 65, 66, 67, 68, 69, 70, 71}};
    static constexpr std::array<std::uint8_t, 9> lossy{{63, 64, 65, 66, 67, 68, 69, 70, 71}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerEnumName, 712> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 8> absent{{64, 65, 66, 67, 68, 69, 70, 71}};
    static constexpr std::array<std::uint8_t, 8> lossy{{64, 65, 66, 67, 68, 69, 70, 71}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerEnumName, 924> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 5> absent{{67, 68, 69, 70, 71}};
    static constexpr std::array<std::uint8_t, 5> lossy{{67, 68, 69, 70, 71}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerEnumName, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerEnumName>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{71}};
    static constexpr std::array<std::uint8_t, 1> lossy{{71}};
};

template <int V> requires (V >= 407 && V < 560)
struct numbering_of<::bedrock::protocol::ContainerEnumName, V> : Numbering<::bedrock::protocol::ContainerEnumName, 407> {};

template <int V> requires (V >= 560 && V < 582)
struct numbering_of<::bedrock::protocol::ContainerEnumName, V> : Numbering<::bedrock::protocol::ContainerEnumName, 560> {};

template <int V> requires (V >= 582 && V < 630)
struct numbering_of<::bedrock::protocol::ContainerEnumName, V> : Numbering<::bedrock::protocol::ContainerEnumName, 582> {};

template <int V> requires (V >= 630 && V < 712)
struct numbering_of<::bedrock::protocol::ContainerEnumName, V> : Numbering<::bedrock::protocol::ContainerEnumName, 630> {};

template <int V> requires (V >= 712 && V < 924)
struct numbering_of<::bedrock::protocol::ContainerEnumName, V> : Numbering<::bedrock::protocol::ContainerEnumName, 712> {};

template <int V> requires (V >= 924 && V < 2225)
struct numbering_of<::bedrock::protocol::ContainerEnumName, V> : Numbering<::bedrock::protocol::ContainerEnumName, 924> {};

template <int V> requires (V >= 2225 && V < 2259)
struct numbering_of<::bedrock::protocol::ContainerEnumName, V> : Numbering<::bedrock::protocol::ContainerEnumName, 2225> {};

}  // namespace detail

}  // namespace bedrock::protocol
