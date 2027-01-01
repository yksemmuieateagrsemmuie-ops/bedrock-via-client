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

struct PortalUsed {
    std::int32_t from_dimension{};
    std::int32_t to_dimension{};

    friend bool operator==(const PortalUsed &, const PortalUsed &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed>{"LegacyTelemetryEventPacket::PortalUsed"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed>{{
    "from_dimension",
    "to_dimension",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.from_dimension;
        }
        else {
            return value.to_dimension;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407> {};

}  // namespace bedrock::protocol
