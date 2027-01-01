#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace RecipeUnlockingRequirement_nested {

enum class UnlockingContext : std::int32_t {
    None = 0,
    AlwaysUnlocked = 1,
    PlayerInWater = 2,
    PlayerHasManyItems = 3,
};

}  // namespace RecipeUnlockingRequirement_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext, 4> values_v<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>{{
    ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext::None,
    ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext::AlwaysUnlocked,
    ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext::PlayerInWater,
    ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext::PlayerHasManyItems,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>{{
    "none",
    "alwaysunlocked",
    "playerinwater",
    "playerhasmanyitems",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>{{
    "NONE",
    "ALWAYS_UNLOCKED",
    "PLAYER_IN_WATER",
    "PLAYER_HAS_MANY_ITEMS",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>{"RecipeUnlockingRequirement::UnlockingContext"};

}  // namespace detail

}  // namespace bedrock::protocol
