#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct RandomSeed {
    constexpr RandomSeed() = default;
    explicit constexpr RandomSeed(std::uint32_t value) : value_(value) {}
    constexpr operator std::uint32_t() const { return value_; }
    friend constexpr bool operator==(const RandomSeed &, const RandomSeed &) = default;
    friend constexpr auto operator<=>(const RandomSeed &, const RandomSeed &) = default;

  private:
    std::uint32_t value_{};
};

namespace detail {

template <>
struct primitive_alias<RandomSeed> { using type = std::uint32_t; };

}  // namespace detail

}  // namespace bedrock::protocol
