#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct PlayerInputTick {
    constexpr PlayerInputTick() = default;
    explicit constexpr PlayerInputTick(std::uint64_t value) : value_(value) {}
    constexpr operator std::uint64_t() const { return value_; }
    friend constexpr bool operator==(const PlayerInputTick &, const PlayerInputTick &) = default;
    friend constexpr auto operator<=>(const PlayerInputTick &, const PlayerInputTick &) = default;

  private:
    std::uint64_t value_{};
};

namespace detail {

template <>
struct primitive_alias<PlayerInputTick> { using type = std::uint64_t; };

}  // namespace detail

}  // namespace bedrock::protocol
