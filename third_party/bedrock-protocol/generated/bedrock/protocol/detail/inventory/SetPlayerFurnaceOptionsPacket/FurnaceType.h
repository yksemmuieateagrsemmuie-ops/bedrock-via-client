#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace SetPlayerFurnaceOptionsPacket_nested {

enum class FurnaceType : std::uint8_t {
    None = 0,
    Furnace = 1,
    BlastFurnace = 2,
    Smoker = 3,
};

}  // namespace SetPlayerFurnaceOptionsPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType, 4> values_v<::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType>{{
    ::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType::None,
    ::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType::Furnace,
    ::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType::BlastFurnace,
    ::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType::Smoker,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType>{{
    "none",
    "furnace",
    "blastfurnace",
    "smoker",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType>{{
    "NONE",
    "FURNACE",
    "BLAST_FURNACE",
    "SMOKER",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType>{"SetPlayerFurnaceOptionsPacket::FurnaceType"};

template <int V> requires (V >= 407 && V < 2193)
struct numbering_of<::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
