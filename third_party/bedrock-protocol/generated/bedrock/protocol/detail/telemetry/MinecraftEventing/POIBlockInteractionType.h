#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace MinecraftEventing_nested {

enum class POIBlockInteractionType : std::uint8_t {
    None = 0,
    Extend = 1,
    Clone = 2,
    Lock = 3,
    Create = 4,
    CreateLocator = 5,
    Rename = 6,
    ItemPlaced = 7,
    ItemRemoved = 8,
    Cooking = 9,
    Dousing = 10,
    Lighting = 11,
    Haystack = 12,
    Filled = 13,
    Emptied = 14,
    AddDye = 15,
    DyeItem = 16,
    ClearItem = 17,
    EnchantArrow = 18,
    CompostItemPlaced = 19,
    RecoveredBonemeal = 20,
    BookPlaced = 21,
    BookOpened = 22,
    Disenchant = 23,
    Repair = 24,
    DisenchantAndRepair = 25,
};

}  // namespace MinecraftEventing_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType, 26> values_v<::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType>{{
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::None,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Extend,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Clone,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Lock,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Create,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::CreateLocator,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Rename,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::ItemPlaced,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::ItemRemoved,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Cooking,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Dousing,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Lighting,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Haystack,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Filled,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Emptied,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::AddDye,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::DyeItem,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::ClearItem,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::EnchantArrow,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::CompostItemPlaced,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::RecoveredBonemeal,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::BookPlaced,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::BookOpened,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Disenchant,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::Repair,
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType::DisenchantAndRepair,
}};

template <>
inline constexpr std::array<std::string_view, 26> names_v<::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType>{{
    "none",
    "extend",
    "clone",
    "lock",
    "create",
    "createlocator",
    "rename",
    "itemplaced",
    "itemremoved",
    "cooking",
    "dousing",
    "lighting",
    "haystack",
    "filled",
    "emptied",
    "adddye",
    "dyeitem",
    "clearitem",
    "enchantarrow",
    "compostitemplaced",
    "recoveredbonemeal",
    "bookplaced",
    "bookopened",
    "disenchant",
    "repair",
    "disenchantandrepair",
}};

template <>
inline constexpr std::array<std::string_view, 26> schema_names_v<::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType>{{
    "NONE",
    "EXTEND",
    "CLONE",
    "LOCK",
    "CREATE",
    "CREATE_LOCATOR",
    "RENAME",
    "ITEM_PLACED",
    "ITEM_REMOVED",
    "COOKING",
    "DOUSING",
    "LIGHTING",
    "HAYSTACK",
    "FILLED",
    "EMPTIED",
    "ADD_DYE",
    "DYE_ITEM",
    "CLEAR_ITEM",
    "ENCHANT_ARROW",
    "COMPOST_ITEM_PLACED",
    "RECOVERED_BONEMEAL",
    "BOOK_PLACED",
    "BOOK_OPENED",
    "DISENCHANT",
    "REPAIR",
    "DISENCHANT_AND_REPAIR",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType>{"MinecraftEventing::POIBlockInteractionType"};

}  // namespace detail

}  // namespace bedrock::protocol
