#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class MultiplayerSettingsPacketType : std::int32_t {
    EnableMultiplayer = 0,
    DisableMultiplayer = 1,
    RefreshJoincode = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MultiplayerSettingsPacketType_ { using type = ::bedrock::protocol::MultiplayerSettingsPacketType; };

}  // namespace detail

template <int V> using MultiplayerSettingsPacketType_ = typename detail::MultiplayerSettingsPacketType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MultiplayerSettingsPacketType, 3> values_v<::bedrock::protocol::MultiplayerSettingsPacketType>{{
    ::bedrock::protocol::MultiplayerSettingsPacketType::EnableMultiplayer,
    ::bedrock::protocol::MultiplayerSettingsPacketType::DisableMultiplayer,
    ::bedrock::protocol::MultiplayerSettingsPacketType::RefreshJoincode,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::MultiplayerSettingsPacketType>{{
    "enablemultiplayer",
    "disablemultiplayer",
    "refreshjoincode",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::MultiplayerSettingsPacketType>{{
    "ENABLE_MULTIPLAYER",
    "DISABLE_MULTIPLAYER",
    "REFRESH_JOINCODE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MultiplayerSettingsPacketType>{"MultiplayerSettingsPacketType"};

}  // namespace detail

}  // namespace bedrock::protocol
