#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct PositionTrackingId {
    constexpr PositionTrackingId() = default;
    explicit constexpr PositionTrackingId(std::int32_t value) : value_(value) {}
    constexpr operator std::int32_t() const { return value_; }
    friend constexpr bool operator==(const PositionTrackingId &, const PositionTrackingId &) = default;
    friend constexpr auto operator<=>(const PositionTrackingId &, const PositionTrackingId &) = default;

  private:
    std::int32_t value_{};
};

namespace detail {

template <>
struct primitive_alias<PositionTrackingId> { using type = std::int32_t; };

}  // namespace detail

}  // namespace bedrock::protocol
