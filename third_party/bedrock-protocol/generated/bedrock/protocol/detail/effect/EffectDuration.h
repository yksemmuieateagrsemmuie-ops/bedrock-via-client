#pragma once
// IWYU pragma: private, include <bedrock/protocol/effect.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct EffectDuration {
    constexpr EffectDuration() = default;
    explicit constexpr EffectDuration(std::int32_t value) : value_(value) {}
    constexpr operator std::int32_t() const { return value_; }
    friend constexpr bool operator==(const EffectDuration &, const EffectDuration &) = default;
    friend constexpr auto operator<=>(const EffectDuration &, const EffectDuration &) = default;

  private:
    std::int32_t value_{};
};

namespace detail {

template <>
struct primitive_alias<EffectDuration> { using type = std::int32_t; };

}  // namespace detail

}  // namespace bedrock::protocol
