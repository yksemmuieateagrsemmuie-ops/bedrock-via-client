#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class PlayerRespawnState : std::uint8_t {
    SearchingForSpawn = 0,
    ReadyToSpawn = 1,
    ClientReadyToSpawn = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PlayerRespawnState_ { using type = ::bedrock::protocol::PlayerRespawnState; };

}  // namespace detail

template <int V> using PlayerRespawnState_ = typename detail::PlayerRespawnState_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PlayerRespawnState, 3> values_v<::bedrock::protocol::PlayerRespawnState>{{
    ::bedrock::protocol::PlayerRespawnState::SearchingForSpawn,
    ::bedrock::protocol::PlayerRespawnState::ReadyToSpawn,
    ::bedrock::protocol::PlayerRespawnState::ClientReadyToSpawn,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::PlayerRespawnState>{{
    "searchingforspawn",
    "readytospawn",
    "clientreadytospawn",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::PlayerRespawnState>{{
    "SEARCHING_FOR_SPAWN",
    "READY_TO_SPAWN",
    "CLIENT_READY_TO_SPAWN",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PlayerRespawnState>{"PlayerRespawnState"};

}  // namespace detail

}  // namespace bedrock::protocol
