#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/crafting/RecipeUnlockingRequirement/UnlockingContext.h>

namespace bedrock::protocol {

struct RecipeUnlockingRequirement {
    using UnlockingContext = ::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext;

    friend bool operator==(const RecipeUnlockingRequirement &, const RecipeUnlockingRequirement &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct RecipeUnlockingRequirement_ { using type = ::bedrock::protocol::RecipeUnlockingRequirement; };

}  // namespace detail

template <int V> using RecipeUnlockingRequirement_ = typename detail::RecipeUnlockingRequirement_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RecipeUnlockingRequirement> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RecipeUnlockingRequirement>{"RecipeUnlockingRequirement"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::RecipeUnlockingRequirement>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
