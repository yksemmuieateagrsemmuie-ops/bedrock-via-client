#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace InteractPacket_nested {

enum class Action : std::uint8_t {
    Invalid = 0,
    StopRiding = 3,
    InteractUpdate = 4,
    NpcOpen = 5,
    OpenInventory = 6,
};

}  // namespace InteractPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::InteractPacket_nested::Action, 5> values_v<::bedrock::protocol::InteractPacket_nested::Action>{{
    ::bedrock::protocol::InteractPacket_nested::Action::Invalid,
    ::bedrock::protocol::InteractPacket_nested::Action::StopRiding,
    ::bedrock::protocol::InteractPacket_nested::Action::InteractUpdate,
    ::bedrock::protocol::InteractPacket_nested::Action::NpcOpen,
    ::bedrock::protocol::InteractPacket_nested::Action::OpenInventory,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::InteractPacket_nested::Action>{{
    "invalid",
    "stopriding",
    "interactupdate",
    "npcopen",
    "openinventory",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::InteractPacket_nested::Action>{{
    "INVALID",
    "STOP_RIDING",
    "INTERACT_UPDATE",
    "NPC_OPEN",
    "OPEN_INVENTORY",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::InteractPacket_nested::Action>{"InteractPacket::Action"};

}  // namespace detail

}  // namespace bedrock::protocol
