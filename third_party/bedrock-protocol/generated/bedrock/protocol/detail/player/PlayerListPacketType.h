#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class PlayerListPacketType : std::uint8_t {
    Add = 0,
    Remove = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PlayerListPacketType_ { using type = ::bedrock::protocol::PlayerListPacketType; };

}  // namespace detail

template <int V> using PlayerListPacketType_ = typename detail::PlayerListPacketType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PlayerListPacketType, 2> values_v<::bedrock::protocol::PlayerListPacketType>{{
    ::bedrock::protocol::PlayerListPacketType::Add,
    ::bedrock::protocol::PlayerListPacketType::Remove,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::PlayerListPacketType>{{
    "add",
    "remove",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::PlayerListPacketType>{{
    "ADD",
    "REMOVE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PlayerListPacketType>{"PlayerListPacketType"};

}  // namespace detail

}  // namespace bedrock::protocol
