#pragma once
// IWYU pragma: private, include <bedrock/protocol/common.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct BlockRuntimeId {
    constexpr BlockRuntimeId() = default;
    explicit constexpr BlockRuntimeId(std::uint32_t value) : value_(value) {}
    constexpr operator std::uint32_t() const { return value_; }
    friend constexpr bool operator==(const BlockRuntimeId &, const BlockRuntimeId &) = default;
    friend constexpr auto operator<=>(const BlockRuntimeId &, const BlockRuntimeId &) = default;

  private:
    std::uint32_t value_{};
};

namespace detail {

template <>
struct primitive_alias<BlockRuntimeId> { using type = std::uint32_t; };

}  // namespace detail

}  // namespace bedrock::protocol
