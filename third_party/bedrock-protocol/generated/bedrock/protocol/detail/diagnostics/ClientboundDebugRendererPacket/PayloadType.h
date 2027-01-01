#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace ClientboundDebugRendererPacket_nested {

enum class PayloadType : std::uint8_t {
    Invalid = 0,
    ClearDebugMarkers = 1,
    AddDebugMarkerCube = 2,
};

}  // namespace ClientboundDebugRendererPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 3> values_v<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType>{{
    ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType::Invalid,
    ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType::ClearDebugMarkers,
    ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType::AddDebugMarkerCube,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType>{{
    "invalid",
    "cleardebugmarkers",
    "adddebugmarkercube",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType>{{
    "INVALID",
    "CLEAR_DEBUG_MARKERS",
    "ADD_DEBUG_MARKER_CUBE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType>{"ClientboundDebugRendererPacket::PayloadType"};

template <int V> requires (V >= 407 && V < 898)
struct numbering_of<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, V> : Formless {};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType> = true;

template <>
struct Naming<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 898> {
    static constexpr std::array<std::pair<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, std::string_view>, 3> written{{
        {::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType::Invalid, "invalid"},
        {::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType::ClearDebugMarkers, "cleardebugmarkers"},
        {::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType::AddDebugMarkerCube, "adddebugmarkercube"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, std::string_view>, 3> read{{
        {::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType::Invalid, "invalid"},
        {::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType::ClearDebugMarkers, "cleardebugmarkers"},
        {::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType::AddDebugMarkerCube, "adddebugmarkercube"},
    }};
    static constexpr std::array<std::string_view, 3> names{{
        "invalid",
        "cleardebugmarkers",
        "adddebugmarkercube",
    }};
};

template <int V> requires (V >= 898 && V <= 2259)
struct Naming<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, V> : Naming<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 898> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 898> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, V> : Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType, 898> {};

}  // namespace bedrock::protocol
