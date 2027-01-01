#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class HandSlot : std::uint8_t {
    Mainhand = 0,
    Offhand = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct HandSlot_ { using type = ::bedrock::protocol::HandSlot; };

}  // namespace detail

template <int V> using HandSlot_ = typename detail::HandSlot_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::HandSlot, 2> values_v<::bedrock::protocol::HandSlot>{{
    ::bedrock::protocol::HandSlot::Mainhand,
    ::bedrock::protocol::HandSlot::Offhand,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::HandSlot>{{
    "mainhand",
    "offhand",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::HandSlot>{{
    "MAINHAND",
    "OFFHAND",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::HandSlot>{"HandSlot"};

}  // namespace detail

}  // namespace bedrock::protocol
