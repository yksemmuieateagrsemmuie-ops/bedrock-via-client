#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace RequestPermissionsPacket_nested {

enum class CustomPermissions : std::uint16_t {
    Build = 1,
    Mine = 2,
    DoorsAndSwitches = 4,
    OpenContainers = 8,
    AttackPlayers = 16,
    AttackMobs = 32,
    OperatorCommands = 64,
    Teleport = 128,
};

}  // namespace RequestPermissionsPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions, 8> values_v<::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions>{{
    ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions::Build,
    ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions::Mine,
    ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions::DoorsAndSwitches,
    ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions::OpenContainers,
    ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions::AttackPlayers,
    ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions::AttackMobs,
    ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions::OperatorCommands,
    ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions::Teleport,
}};

template <>
inline constexpr std::array<std::string_view, 8> names_v<::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions>{{
    "build",
    "mine",
    "doorsandswitches",
    "opencontainers",
    "attackplayers",
    "attackmobs",
    "operatorcommands",
    "teleport",
}};

template <>
inline constexpr std::array<std::string_view, 8> schema_names_v<::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions>{{
    "BUILD",
    "MINE",
    "DOORS_AND_SWITCHES",
    "OPEN_CONTAINERS",
    "ATTACK_PLAYERS",
    "ATTACK_MOBS",
    "OPERATOR_COMMANDS",
    "TELEPORT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions>{"RequestPermissionsPacket::CustomPermissions"};

template <int V> requires (V >= 407 && V < 527)
struct numbering_of<::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
