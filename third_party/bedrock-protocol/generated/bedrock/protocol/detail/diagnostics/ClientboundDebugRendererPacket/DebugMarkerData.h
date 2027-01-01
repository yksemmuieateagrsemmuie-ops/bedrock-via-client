#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Color.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace ClientboundDebugRendererPacket_nested {

struct DebugMarkerData {
    std::string text{};
    ::bedrock::protocol::Vec3 position{};
    ::bedrock::protocol::Color color{};
    std::uint64_t duration_ms{};

    friend bool operator==(const DebugMarkerData &, const DebugMarkerData &) = default;
};

}  // namespace ClientboundDebugRendererPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData>{"ClientboundDebugRendererPacket::DebugMarkerData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData>{{
    "text",
    "position",
    "color",
    "duration_ms",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.text;
        }
        else if constexpr (I == 1) {
            return value.position;
        }
        else if constexpr (I == 2) {
            return value.color;
        }
        else {
            return value.duration_ms;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, Errc>;
};

template <int V> requires (V >= 428 && V < 898)
struct Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, V> : Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 428> {};

template <>
struct Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, V> : Serializer<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData, 898> {};

}  // namespace bedrock::protocol
