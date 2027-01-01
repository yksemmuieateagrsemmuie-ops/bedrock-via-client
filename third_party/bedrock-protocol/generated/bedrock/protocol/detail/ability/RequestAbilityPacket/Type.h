#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace RequestAbilityPacket_nested {

enum class Type : std::uint8_t {
    Unset = 0,
    Bool = 1,
    Float = 2,
};

}  // namespace RequestAbilityPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::RequestAbilityPacket_nested::Type, 3> values_v<::bedrock::protocol::RequestAbilityPacket_nested::Type>{{
    ::bedrock::protocol::RequestAbilityPacket_nested::Type::Unset,
    ::bedrock::protocol::RequestAbilityPacket_nested::Type::Bool,
    ::bedrock::protocol::RequestAbilityPacket_nested::Type::Float,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::RequestAbilityPacket_nested::Type>{{
    "unset",
    "bool",
    "float",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::RequestAbilityPacket_nested::Type>{{
    "UNSET",
    "BOOL",
    "FLOAT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::RequestAbilityPacket_nested::Type>{"RequestAbilityPacket::Type"};

template <int V> requires (V >= 407 && V < 527)
struct numbering_of<::bedrock::protocol::RequestAbilityPacket_nested::Type, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
