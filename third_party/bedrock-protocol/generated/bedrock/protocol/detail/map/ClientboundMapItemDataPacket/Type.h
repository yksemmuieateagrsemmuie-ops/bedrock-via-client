#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ClientboundMapItemDataPacket_nested {

enum class Type : std::int32_t {
    Invalid = 0,
    TextureUpdate = 2,
    DecorationUpdate = 4,
    Creation = 8,
};

}  // namespace ClientboundMapItemDataPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type, 4> values_v<::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type>{{
    ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type::Invalid,
    ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type::TextureUpdate,
    ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type::DecorationUpdate,
    ::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type::Creation,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type>{{
    "invalid",
    "textureupdate",
    "decorationupdate",
    "creation",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type>{{
    "INVALID",
    "TEXTURE_UPDATE",
    "DECORATION_UPDATE",
    "CREATION",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ClientboundMapItemDataPacket_nested::Type>{"ClientboundMapItemDataPacket::Type"};

}  // namespace detail

}  // namespace bedrock::protocol
