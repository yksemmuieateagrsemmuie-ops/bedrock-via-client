#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace LabTablePacket_nested {

enum class Type : std::uint8_t {
    StartCombine = 0,
    StartReaction = 1,
    Reset = 2,
};

}  // namespace LabTablePacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::LabTablePacket_nested::Type, 3> values_v<::bedrock::protocol::LabTablePacket_nested::Type>{{
    ::bedrock::protocol::LabTablePacket_nested::Type::StartCombine,
    ::bedrock::protocol::LabTablePacket_nested::Type::StartReaction,
    ::bedrock::protocol::LabTablePacket_nested::Type::Reset,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::LabTablePacket_nested::Type>{{
    "startcombine",
    "startreaction",
    "reset",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::LabTablePacket_nested::Type>{{
    "START_COMBINE",
    "START_REACTION",
    "RESET",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::LabTablePacket_nested::Type>{"LabTablePacket::Type"};

}  // namespace detail

}  // namespace bedrock::protocol
