#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace PlayerLocationPacket_nested {

enum class Type : std::int32_t {
    PlayerLocationCoordinates = 0,
    PlayerLocationHide = 1,
};

}  // namespace PlayerLocationPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PlayerLocationPacket_nested::Type, 2> values_v<::bedrock::protocol::PlayerLocationPacket_nested::Type>{{
    ::bedrock::protocol::PlayerLocationPacket_nested::Type::PlayerLocationCoordinates,
    ::bedrock::protocol::PlayerLocationPacket_nested::Type::PlayerLocationHide,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::PlayerLocationPacket_nested::Type>{{
    "playerlocationcoordinates",
    "playerlocationhide",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::PlayerLocationPacket_nested::Type>{{
    "PLAYER_LOCATION_COORDINATES",
    "PLAYER_LOCATION_HIDE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PlayerLocationPacket_nested::Type>{"PlayerLocationPacket::Type"};

template <int V> requires (V >= 407 && V < 800)
struct numbering_of<::bedrock::protocol::PlayerLocationPacket_nested::Type, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
