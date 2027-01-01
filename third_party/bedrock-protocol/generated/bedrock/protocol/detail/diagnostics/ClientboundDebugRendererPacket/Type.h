#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace v428 {

namespace ClientboundDebugRendererPacket_nested {

enum class Type : std::uint32_t {
    Invalid = 0,
    ClearDebugMarkers = 1,
    AddDebugMarkerCube = 2,
};

}  // namespace ClientboundDebugRendererPacket_nested

}  // namespace v428

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type, 3> values_v<::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type>{{
    ::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type::Invalid,
    ::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type::ClearDebugMarkers,
    ::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type::AddDebugMarkerCube,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type>{{
    "invalid",
    "cleardebugmarkers",
    "adddebugmarkercube",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type>{{
    "INVALID",
    "CLEAR_DEBUG_MARKERS",
    "ADD_DEBUG_MARKER_CUBE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type>{"ClientboundDebugRendererPacket::Type"};

template <int V> requires (V >= 407 && V < 428)
struct numbering_of<::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type, V> : Formless {};

template <int V> requires (V >= 898 && V <= 2259)
struct numbering_of<::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
