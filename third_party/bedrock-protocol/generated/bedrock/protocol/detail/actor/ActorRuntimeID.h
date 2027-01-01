#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct ActorRuntimeID {
    constexpr ActorRuntimeID() = default;
    explicit constexpr ActorRuntimeID(std::uint64_t value) : value_(value) {}
    constexpr operator std::uint64_t() const { return value_; }
    friend constexpr bool operator==(const ActorRuntimeID &, const ActorRuntimeID &) = default;
    friend constexpr auto operator<=>(const ActorRuntimeID &, const ActorRuntimeID &) = default;

  private:
    std::uint64_t value_{};
};

namespace detail {

template <>
struct primitive_alias<ActorRuntimeID> { using type = std::uint64_t; };

}  // namespace detail

}  // namespace bedrock::protocol
