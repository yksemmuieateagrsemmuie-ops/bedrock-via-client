#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct ScoreboardId {
    constexpr ScoreboardId() = default;
    explicit constexpr ScoreboardId(std::int64_t value) : value_(value) {}
    constexpr operator std::int64_t() const { return value_; }
    friend constexpr bool operator==(const ScoreboardId &, const ScoreboardId &) = default;
    friend constexpr auto operator<=>(const ScoreboardId &, const ScoreboardId &) = default;

  private:
    std::int64_t value_{};
};

namespace detail {

template <>
struct primitive_alias<ScoreboardId> { using type = std::int64_t; };

}  // namespace detail

}  // namespace bedrock::protocol
