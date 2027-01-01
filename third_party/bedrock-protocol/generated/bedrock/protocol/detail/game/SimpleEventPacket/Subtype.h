#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace SimpleEventPacket_nested {

enum class Subtype : std::uint16_t {
    UninitializedSubtype = 0,
    EnableCommands = 1,
    DisableCommands = 2,
    UnlockWorldTemplateSettings = 3,
};

}  // namespace SimpleEventPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SimpleEventPacket_nested::Subtype, 4> values_v<::bedrock::protocol::SimpleEventPacket_nested::Subtype>{{
    ::bedrock::protocol::SimpleEventPacket_nested::Subtype::UninitializedSubtype,
    ::bedrock::protocol::SimpleEventPacket_nested::Subtype::EnableCommands,
    ::bedrock::protocol::SimpleEventPacket_nested::Subtype::DisableCommands,
    ::bedrock::protocol::SimpleEventPacket_nested::Subtype::UnlockWorldTemplateSettings,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::SimpleEventPacket_nested::Subtype>{{
    "uninitializedsubtype",
    "enablecommands",
    "disablecommands",
    "unlockworldtemplatesettings",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::SimpleEventPacket_nested::Subtype>{{
    "UNINITIALIZED_SUBTYPE",
    "ENABLE_COMMANDS",
    "DISABLE_COMMANDS",
    "UNLOCK_WORLD_TEMPLATE_SETTINGS",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SimpleEventPacket_nested::Subtype>{"SimpleEventPacket::Subtype"};

}  // namespace detail

}  // namespace bedrock::protocol
