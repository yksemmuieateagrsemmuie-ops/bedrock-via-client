#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace NpcDialoguePacket_nested {

enum class NpcDialogueActionType : std::int32_t {
    Open = 0,
    Close = 1,
};

}  // namespace NpcDialoguePacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType, 2> values_v<::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType>{{
    ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType::Open,
    ::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType::Close,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType>{{
    "open",
    "close",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType>{{
    "OPEN",
    "CLOSE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType>{"NpcDialoguePacket::NpcDialogueActionType"};

template <int V> requires (V >= 407 && V < 448)
struct numbering_of<::bedrock::protocol::NpcDialoguePacket_nested::NpcDialogueActionType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
