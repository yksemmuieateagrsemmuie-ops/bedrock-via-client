#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct ActorUniqueID {
    constexpr ActorUniqueID() = default;
    explicit constexpr ActorUniqueID(std::int64_t value) : value_(value) {}
    constexpr operator std::int64_t() const { return value_; }
    friend constexpr bool operator==(const ActorUniqueID &, const ActorUniqueID &) = default;
    friend constexpr auto operator<=>(const ActorUniqueID &, const ActorUniqueID &) = default;

  private:
    std::int64_t value_{};
};

namespace detail {

template <>
struct primitive_alias<ActorUniqueID> { using type = std::int64_t; };

}  // namespace detail

}  // namespace bedrock::protocol
