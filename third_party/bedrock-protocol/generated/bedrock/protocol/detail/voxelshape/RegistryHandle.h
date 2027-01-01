#pragma once
// IWYU pragma: private, include <bedrock/protocol/voxelshape.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct RegistryHandle {
    constexpr RegistryHandle() = default;
    explicit constexpr RegistryHandle(std::uint16_t value) : value_(value) {}
    constexpr operator std::uint16_t() const { return value_; }
    friend constexpr bool operator==(const RegistryHandle &, const RegistryHandle &) = default;
    friend constexpr auto operator<=>(const RegistryHandle &, const RegistryHandle &) = default;

  private:
    std::uint16_t value_{};
};

namespace detail {

template <>
struct primitive_alias<RegistryHandle> { using type = std::uint16_t; };

}  // namespace detail

}  // namespace bedrock::protocol
