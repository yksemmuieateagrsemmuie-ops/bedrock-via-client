#pragma once
// IWYU pragma: private, include <bedrock/protocol/common.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct DimensionType {
    constexpr DimensionType() = default;
    explicit constexpr DimensionType(std::int32_t value) : value_(value) {}
    constexpr operator std::int32_t() const { return value_; }
    friend constexpr bool operator==(const DimensionType &, const DimensionType &) = default;
    friend constexpr auto operator<=>(const DimensionType &, const DimensionType &) = default;

  private:
    std::int32_t value_{};
};

namespace detail {

template <>
struct primitive_alias<DimensionType> { using type = std::int32_t; };

}  // namespace detail

}  // namespace bedrock::protocol
