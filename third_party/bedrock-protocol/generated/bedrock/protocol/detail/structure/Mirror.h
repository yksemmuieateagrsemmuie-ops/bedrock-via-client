#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class Mirror : std::uint8_t {
    None = 0,
    X = 1,
    Z = 2,
    XZ = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Mirror_ { using type = ::bedrock::protocol::Mirror; };

}  // namespace detail

template <int V> using Mirror_ = typename detail::Mirror_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::Mirror, 4> values_v<::bedrock::protocol::Mirror>{{
    ::bedrock::protocol::Mirror::None,
    ::bedrock::protocol::Mirror::X,
    ::bedrock::protocol::Mirror::Z,
    ::bedrock::protocol::Mirror::XZ,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::Mirror>{{
    "none",
    "x",
    "z",
    "xz",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::Mirror>{{
    "NONE",
    "X",
    "Z",
    "XZ",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::Mirror>{"Mirror"};

}  // namespace detail

}  // namespace bedrock::protocol
