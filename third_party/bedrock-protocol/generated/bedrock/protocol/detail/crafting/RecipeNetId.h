#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct RecipeNetId {
    constexpr RecipeNetId() = default;
    explicit constexpr RecipeNetId(std::uint32_t value) : value_(value) {}
    constexpr operator std::uint32_t() const { return value_; }
    friend constexpr bool operator==(const RecipeNetId &, const RecipeNetId &) = default;
    friend constexpr auto operator<=>(const RecipeNetId &, const RecipeNetId &) = default;

  private:
    std::uint32_t value_{};
};

namespace detail {

template <>
struct primitive_alias<RecipeNetId> { using type = std::uint32_t; };

}  // namespace detail

}  // namespace bedrock::protocol
