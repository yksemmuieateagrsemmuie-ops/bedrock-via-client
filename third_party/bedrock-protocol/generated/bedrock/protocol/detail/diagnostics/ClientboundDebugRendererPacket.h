#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/diagnostics/ClientboundDebugRendererPacket/DebugMarkerData.h>
#include <bedrock/protocol/detail/diagnostics/ClientboundDebugRendererPacket/PayloadType.h>
#include <bedrock/protocol/detail/diagnostics/ClientboundDebugRendererPacket/Type.h>

namespace bedrock::protocol {

namespace v428 {

struct ClientboundDebugRendererPacket {
    using Type = ::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type;
    using DebugMarkerData = ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData;

    static constexpr int Id = 164;
    ::bedrock::protocol::v428::ClientboundDebugRendererPacket_nested::Type type{};
    ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData debug_marker_data{};

    friend bool operator==(const ClientboundDebugRendererPacket &, const ClientboundDebugRendererPacket &) = default;
};

}  // namespace v428

struct ClientboundDebugRendererPacket {
    using DebugMarkerData = ::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData;
    using PayloadType = ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType;

    static constexpr int Id = 164;
    ::bedrock::protocol::ClientboundDebugRendererPacket_nested::PayloadType type{};
    std::optional<::bedrock::protocol::ClientboundDebugRendererPacket_nested::DebugMarkerData> debug_marker_data{};

    friend bool operator==(const ClientboundDebugRendererPacket &, const ClientboundDebugRendererPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundDebugRendererPacket_;

template <int V> requires (V >= 428 && V < 898)
struct ClientboundDebugRendererPacket_<V> { using type = ::bedrock::protocol::v428::ClientboundDebugRendererPacket; };

template <int V> requires (V >= 898 && V <= 2259)
struct ClientboundDebugRendererPacket_<V> { using type = ::bedrock::protocol::ClientboundDebugRendererPacket; };

}  // namespace detail

template <int V> using ClientboundDebugRendererPacket_ = typename detail::ClientboundDebugRendererPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::ClientboundDebugRendererPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::ClientboundDebugRendererPacket>{"ClientboundDebugRendererPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v428::ClientboundDebugRendererPacket>{{
    "type",
    "debug_marker_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::ClientboundDebugRendererPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else {
            return value.debug_marker_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundDebugRendererPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundDebugRendererPacket>{"ClientboundDebugRendererPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ClientboundDebugRendererPacket>{{
    "type",
    "debug_marker_data",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundDebugRendererPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else {
            return value.debug_marker_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v428::ClientboundDebugRendererPacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ClientboundDebugRendererPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ClientboundDebugRendererPacket, Errc>;
};

template <int V> requires (V >= 428 && V < 898)
struct Serializer<::bedrock::protocol::v428::ClientboundDebugRendererPacket, V> : Serializer<::bedrock::protocol::v428::ClientboundDebugRendererPacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::ClientboundDebugRendererPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDebugRendererPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDebugRendererPacket, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundDebugRendererPacket, V> : Serializer<::bedrock::protocol::ClientboundDebugRendererPacket, 898> {};

}  // namespace bedrock::protocol
