#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class VirtualContainerCloseKind : std::uint8_t {
    Request = 0,
    Closed = 1,
    Confirmed = 2,
};

namespace detail {

template <int V>
struct VirtualContainerCloseKind_;

template <int V> requires (V == 2259)
struct VirtualContainerCloseKind_<V> { using type = ::bedrock::protocol::VirtualContainerCloseKind; };

}  // namespace detail

template <int V> using VirtualContainerCloseKind_ = typename detail::VirtualContainerCloseKind_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::VirtualContainerCloseKind, 3> values_v<::bedrock::protocol::VirtualContainerCloseKind>{{
    ::bedrock::protocol::VirtualContainerCloseKind::Request,
    ::bedrock::protocol::VirtualContainerCloseKind::Closed,
    ::bedrock::protocol::VirtualContainerCloseKind::Confirmed,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::VirtualContainerCloseKind>{{
    "request",
    "closed",
    "confirmed",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::VirtualContainerCloseKind>{{
    "REQUEST",
    "CLOSED",
    "CONFIRMED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::VirtualContainerCloseKind>{"VirtualContainerCloseKind"};

template <int V> requires (V >= 407 && V < 2259)
struct numbering_of<::bedrock::protocol::VirtualContainerCloseKind, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
