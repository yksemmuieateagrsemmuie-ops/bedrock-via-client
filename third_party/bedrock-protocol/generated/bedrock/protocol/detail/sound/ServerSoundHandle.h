#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <compare>
#include <cstdint>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

struct ServerSoundHandle {
    constexpr ServerSoundHandle() = default;
    explicit constexpr ServerSoundHandle(std::uint64_t value) : value_(value) {}
    constexpr operator std::uint64_t() const { return value_; }
    friend constexpr bool operator==(const ServerSoundHandle &, const ServerSoundHandle &) = default;
    friend constexpr auto operator<=>(const ServerSoundHandle &, const ServerSoundHandle &) = default;

  private:
    std::uint64_t value_{};
};

namespace detail {

template <>
struct primitive_alias<ServerSoundHandle> { using type = std::uint64_t; };

}  // namespace detail

}  // namespace bedrock::protocol
