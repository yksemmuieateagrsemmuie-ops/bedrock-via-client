#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct CreativeItemNetId {
    constexpr CreativeItemNetId() = default;
    explicit constexpr CreativeItemNetId(std::uint32_t value) : value_(value) {}
    constexpr operator std::uint32_t() const { return value_; }
    friend constexpr bool operator==(const CreativeItemNetId &, const CreativeItemNetId &) = default;
    friend constexpr auto operator<=>(const CreativeItemNetId &, const CreativeItemNetId &) = default;

  private:
    std::uint32_t value_{};
};

namespace detail {

template <>
struct primitive_alias<CreativeItemNetId> { using type = std::uint32_t; };

}  // namespace detail

}  // namespace bedrock::protocol
