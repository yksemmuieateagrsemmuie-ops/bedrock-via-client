#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ClientboundTextureShiftPacket_nested {

enum class Action : std::uint8_t {
    Invalid = 0,
    Initialize = 1,
    Start = 2,
    SetEnabled = 3,
    Sync = 4,
};

}  // namespace ClientboundTextureShiftPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action, 5> values_v<::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action>{{
    ::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action::Invalid,
    ::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action::Initialize,
    ::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action::Start,
    ::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action::SetEnabled,
    ::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action::Sync,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action>{{
    "invalid",
    "initialize",
    "start",
    "setenabled",
    "sync",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action>{{
    "INVALID",
    "INITIALIZE",
    "START",
    "SET_ENABLED",
    "SYNC",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action>{"ClientboundTextureShiftPacket::Action"};

template <int V> requires (V >= 407 && V < 924)
struct numbering_of<::bedrock::protocol::ClientboundTextureShiftPacket_nested::Action, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
