#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace UnlockedRecipesPacket_nested {

enum class PacketType : std::uint32_t {
    Empty = 0,
    InitiallyUnlockedRecipes = 1,
    NewlyUnlockedRecipes = 2,
    RemoveUnlockedRecipes = 3,
    RemoveAllUnlockedRecipes = 4,
};

}  // namespace UnlockedRecipesPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType, 5> values_v<::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType>{{
    ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType::Empty,
    ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType::InitiallyUnlockedRecipes,
    ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType::NewlyUnlockedRecipes,
    ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType::RemoveUnlockedRecipes,
    ::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType::RemoveAllUnlockedRecipes,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType>{{
    "empty",
    "initiallyunlockedrecipes",
    "newlyunlockedrecipes",
    "removeunlockedrecipes",
    "removeallunlockedrecipes",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType>{{
    "EMPTY",
    "INITIALLY_UNLOCKED_RECIPES",
    "NEWLY_UNLOCKED_RECIPES",
    "REMOVE_UNLOCKED_RECIPES",
    "REMOVE_ALL_UNLOCKED_RECIPES",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType>{"UnlockedRecipesPacket::PacketType"};

template <int V> requires (V >= 407 && V < 589)
struct numbering_of<::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
