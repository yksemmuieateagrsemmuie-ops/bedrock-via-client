#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace LegacyTelemetryEventPacket_nested {

struct PortalCreated {
    std::int32_t built_in_dimension{};

    friend bool operator==(const PortalCreated &, const PortalCreated &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated>{"LegacyTelemetryEventPacket::PortalCreated"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated>{{
    "built_in_dimension",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.built_in_dimension;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407> {};

}  // namespace bedrock::protocol
