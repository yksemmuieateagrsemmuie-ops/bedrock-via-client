#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class SpawnPositionType : std::int32_t {
    PlayerRespawn = 0,
    WorldSpawn = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SpawnPositionType_ { using type = ::bedrock::protocol::SpawnPositionType; };

}  // namespace detail

template <int V> using SpawnPositionType_ = typename detail::SpawnPositionType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SpawnPositionType, 2> values_v<::bedrock::protocol::SpawnPositionType>{{
    ::bedrock::protocol::SpawnPositionType::PlayerRespawn,
    ::bedrock::protocol::SpawnPositionType::WorldSpawn,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::SpawnPositionType>{{
    "playerrespawn",
    "worldspawn",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::SpawnPositionType>{{
    "PLAYER_RESPAWN",
    "WORLD_SPAWN",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SpawnPositionType>{"SpawnPositionType"};

}  // namespace detail

}  // namespace bedrock::protocol
