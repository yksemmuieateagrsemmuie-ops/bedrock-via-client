#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ContainerType : std::int8_t {
    None = -9,
    Inventory = -1,
    Container = 0,
    Workbench = 1,
    Furnace = 2,
    Enchantment = 3,
    BrewingStand = 4,
    Anvil = 5,
    Dispenser = 6,
    Dropper = 7,
    Hopper = 8,
    Cauldron = 9,
    MinecartChest = 10,
    MinecartHopper = 11,
    Horse = 12,
    Beacon = 13,
    StructureEditor = 14,
    Trade = 15,
    CommandBlock = 16,
    Jukebox = 17,
    Armor = 18,
    Hand = 19,
    CompoundCreator = 20,
    ElementConstructor = 21,
    MaterialReducer = 22,
    LabTable = 23,
    Loom = 24,
    Lectern = 25,
    Grindstone = 26,
    BlastFurnace = 27,
    Smoker = 28,
    Stonecutter = 29,
    Cartography = 30,
    Hud = 31,
    JigsawEditor = 32,
    SmithingTable = 33,
    ChestBoat = 34,
    DecoratedPot = 35,
    Crafter = 36,
    DataDrivenContainer = 37,
    DiscPress = 38,
    VirtualContainer = 39,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ContainerType_ { using type = ::bedrock::protocol::ContainerType; };

}  // namespace detail

template <int V> using ContainerType_ = typename detail::ContainerType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ContainerType, 42> values_v<::bedrock::protocol::ContainerType>{{
    ::bedrock::protocol::ContainerType::None,
    ::bedrock::protocol::ContainerType::Inventory,
    ::bedrock::protocol::ContainerType::Container,
    ::bedrock::protocol::ContainerType::Workbench,
    ::bedrock::protocol::ContainerType::Furnace,
    ::bedrock::protocol::ContainerType::Enchantment,
    ::bedrock::protocol::ContainerType::BrewingStand,
    ::bedrock::protocol::ContainerType::Anvil,
    ::bedrock::protocol::ContainerType::Dispenser,
    ::bedrock::protocol::ContainerType::Dropper,
    ::bedrock::protocol::ContainerType::Hopper,
    ::bedrock::protocol::ContainerType::Cauldron,
    ::bedrock::protocol::ContainerType::MinecartChest,
    ::bedrock::protocol::ContainerType::MinecartHopper,
    ::bedrock::protocol::ContainerType::Horse,
    ::bedrock::protocol::ContainerType::Beacon,
    ::bedrock::protocol::ContainerType::StructureEditor,
    ::bedrock::protocol::ContainerType::Trade,
    ::bedrock::protocol::ContainerType::CommandBlock,
    ::bedrock::protocol::ContainerType::Jukebox,
    ::bedrock::protocol::ContainerType::Armor,
    ::bedrock::protocol::ContainerType::Hand,
    ::bedrock::protocol::ContainerType::CompoundCreator,
    ::bedrock::protocol::ContainerType::ElementConstructor,
    ::bedrock::protocol::ContainerType::MaterialReducer,
    ::bedrock::protocol::ContainerType::LabTable,
    ::bedrock::protocol::ContainerType::Loom,
    ::bedrock::protocol::ContainerType::Lectern,
    ::bedrock::protocol::ContainerType::Grindstone,
    ::bedrock::protocol::ContainerType::BlastFurnace,
    ::bedrock::protocol::ContainerType::Smoker,
    ::bedrock::protocol::ContainerType::Stonecutter,
    ::bedrock::protocol::ContainerType::Cartography,
    ::bedrock::protocol::ContainerType::Hud,
    ::bedrock::protocol::ContainerType::JigsawEditor,
    ::bedrock::protocol::ContainerType::SmithingTable,
    ::bedrock::protocol::ContainerType::ChestBoat,
    ::bedrock::protocol::ContainerType::DecoratedPot,
    ::bedrock::protocol::ContainerType::Crafter,
    ::bedrock::protocol::ContainerType::DataDrivenContainer,
    ::bedrock::protocol::ContainerType::DiscPress,
    ::bedrock::protocol::ContainerType::VirtualContainer,
}};

template <>
inline constexpr std::array<std::string_view, 42> names_v<::bedrock::protocol::ContainerType>{{
    "none",
    "inventory",
    "container",
    "workbench",
    "furnace",
    "enchantment",
    "brewing_stand",
    "anvil",
    "dispenser",
    "dropper",
    "hopper",
    "cauldron",
    "minecart_chest",
    "minecart_hopper",
    "horse",
    "beacon",
    "structure_editor",
    "trade",
    "command_block",
    "jukebox",
    "armor",
    "hand",
    "compound_creator",
    "element_constructor",
    "material_reducer",
    "lab_table",
    "loom",
    "lectern",
    "grindstone",
    "blast_furnace",
    "smoker",
    "stonecutter",
    "cartography",
    "hud",
    "jigsaw_editor",
    "smithing_table",
    "chest_boat",
    "decorated_pot",
    "crafter",
    "data_driven_container",
    "disc_press",
    "virtual_container",
}};

template <>
inline constexpr std::array<std::string_view, 42> schema_names_v<::bedrock::protocol::ContainerType>{{
    "NONE",
    "INVENTORY",
    "CONTAINER",
    "WORKBENCH",
    "FURNACE",
    "ENCHANTMENT",
    "BREWING_STAND",
    "ANVIL",
    "DISPENSER",
    "DROPPER",
    "HOPPER",
    "CAULDRON",
    "MINECART_CHEST",
    "MINECART_HOPPER",
    "HORSE",
    "BEACON",
    "STRUCTURE_EDITOR",
    "TRADE",
    "COMMAND_BLOCK",
    "JUKEBOX",
    "ARMOR",
    "HAND",
    "COMPOUND_CREATOR",
    "ELEMENT_CONSTRUCTOR",
    "MATERIAL_REDUCER",
    "LAB_TABLE",
    "LOOM",
    "LECTERN",
    "GRINDSTONE",
    "BLAST_FURNACE",
    "SMOKER",
    "STONECUTTER",
    "CARTOGRAPHY",
    "HUD",
    "JIGSAW_EDITOR",
    "SMITHING_TABLE",
    "CHEST_BOAT",
    "DECORATED_POT",
    "CRAFTER",
    "DATA_DRIVEN_CONTAINER",
    "DISC_PRESS",
    "VIRTUAL_CONTAINER",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ContainerType>{"ContainerType"};

template <>
struct Numbering<::bedrock::protocol::ContainerType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerType>, 0> decoded{};
    static constexpr std::array<std::int8_t, 6> absent{{34, 35, 36, 37, 38, 39}};
    static constexpr std::array<std::int8_t, 6> lossy{{34, 35, 36, 37, 38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerType, 503> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerType>, 0> decoded{};
    static constexpr std::array<std::int8_t, 5> absent{{35, 36, 37, 38, 39}};
    static constexpr std::array<std::int8_t, 5> lossy{{35, 36, 37, 38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerType, 630> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerType>, 0> decoded{};
    static constexpr std::array<std::int8_t, 3> absent{{37, 38, 39}};
    static constexpr std::array<std::int8_t, 3> lossy{{37, 38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerType, 2193> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerType>, 0> decoded{};
    static constexpr std::array<std::int8_t, 2> absent{{38, 39}};
    static constexpr std::array<std::int8_t, 2> lossy{{38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerType, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerType>, 0> decoded{};
    static constexpr std::array<std::int8_t, 1> absent{{39}};
    static constexpr std::array<std::int8_t, 1> lossy{{39}};
};

template <int V> requires (V >= 407 && V < 503)
struct numbering_of<::bedrock::protocol::ContainerType, V> : Numbering<::bedrock::protocol::ContainerType, 407> {};

template <int V> requires (V >= 503 && V < 630)
struct numbering_of<::bedrock::protocol::ContainerType, V> : Numbering<::bedrock::protocol::ContainerType, 503> {};

template <int V> requires (V >= 630 && V < 2193)
struct numbering_of<::bedrock::protocol::ContainerType, V> : Numbering<::bedrock::protocol::ContainerType, 630> {};

template <int V> requires (V >= 2193 && V < 2225)
struct numbering_of<::bedrock::protocol::ContainerType, V> : Numbering<::bedrock::protocol::ContainerType, 2193> {};

template <int V> requires (V >= 2225 && V < 2259)
struct numbering_of<::bedrock::protocol::ContainerType, V> : Numbering<::bedrock::protocol::ContainerType, 2225> {};

}  // namespace detail

}  // namespace bedrock::protocol
