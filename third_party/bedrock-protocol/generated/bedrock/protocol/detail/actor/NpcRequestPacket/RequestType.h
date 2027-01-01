#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace NpcRequestPacket_nested {

enum class RequestType : std::uint8_t {
    SetActions = 0,
    ExecuteAction = 1,
    ExecuteClosingCommands = 2,
    SetName = 3,
    SetSkin = 4,
    SetInteractText = 5,
    ExecuteOpeningCommands = 6,
};

}  // namespace NpcRequestPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::NpcRequestPacket_nested::RequestType, 7> values_v<::bedrock::protocol::NpcRequestPacket_nested::RequestType>{{
    ::bedrock::protocol::NpcRequestPacket_nested::RequestType::SetActions,
    ::bedrock::protocol::NpcRequestPacket_nested::RequestType::ExecuteAction,
    ::bedrock::protocol::NpcRequestPacket_nested::RequestType::ExecuteClosingCommands,
    ::bedrock::protocol::NpcRequestPacket_nested::RequestType::SetName,
    ::bedrock::protocol::NpcRequestPacket_nested::RequestType::SetSkin,
    ::bedrock::protocol::NpcRequestPacket_nested::RequestType::SetInteractText,
    ::bedrock::protocol::NpcRequestPacket_nested::RequestType::ExecuteOpeningCommands,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::NpcRequestPacket_nested::RequestType>{{
    "setactions",
    "executeaction",
    "executeclosingcommands",
    "setname",
    "setskin",
    "setinteracttext",
    "executeopeningcommands",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::NpcRequestPacket_nested::RequestType>{{
    "SET_ACTIONS",
    "EXECUTE_ACTION",
    "EXECUTE_CLOSING_COMMANDS",
    "SET_NAME",
    "SET_SKIN",
    "SET_INTERACT_TEXT",
    "EXECUTE_OPENING_COMMANDS",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::NpcRequestPacket_nested::RequestType>{"NpcRequestPacket::RequestType"};

}  // namespace detail

}  // namespace bedrock::protocol
