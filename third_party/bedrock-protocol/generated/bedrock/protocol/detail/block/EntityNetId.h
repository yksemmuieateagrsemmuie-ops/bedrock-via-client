#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct EntityNetId {
    constexpr EntityNetId() = default;
    explicit constexpr EntityNetId(std::uint32_t value) : value_(value) {}
    constexpr operator std::uint32_t() const { return value_; }
    friend constexpr bool operator==(const EntityNetId &, const EntityNetId &) = default;
    friend constexpr auto operator<=>(const EntityNetId &, const EntityNetId &) = default;

  private:
    std::uint32_t value_{};
};

namespace detail {

template <>
struct primitive_alias<EntityNetId> { using type = std::uint32_t; };

}  // namespace detail

}  // namespace bedrock::protocol
