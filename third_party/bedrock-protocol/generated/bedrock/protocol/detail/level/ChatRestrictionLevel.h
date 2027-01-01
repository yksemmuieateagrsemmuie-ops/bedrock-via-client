#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ChatRestrictionLevel : std::uint8_t {
    None = 0,
    Dropped = 1,
    Disabled = 2,
};

namespace detail {

template <int V>
struct ChatRestrictionLevel_;

template <int V> requires (V >= 544 && V <= 2259)
struct ChatRestrictionLevel_<V> { using type = ::bedrock::protocol::ChatRestrictionLevel; };

}  // namespace detail

template <int V> using ChatRestrictionLevel_ = typename detail::ChatRestrictionLevel_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ChatRestrictionLevel, 3> values_v<::bedrock::protocol::ChatRestrictionLevel>{{
    ::bedrock::protocol::ChatRestrictionLevel::None,
    ::bedrock::protocol::ChatRestrictionLevel::Dropped,
    ::bedrock::protocol::ChatRestrictionLevel::Disabled,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::ChatRestrictionLevel>{{
    "none",
    "dropped",
    "disabled",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::ChatRestrictionLevel>{{
    "NONE",
    "DROPPED",
    "DISABLED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ChatRestrictionLevel>{"ChatRestrictionLevel"};

template <int V> requires (V >= 407 && V < 544)
struct numbering_of<::bedrock::protocol::ChatRestrictionLevel, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
