#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace LegacyTelemetryEventPacket_nested {

struct Empty {
    friend bool operator==(const Empty &, const Empty &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty>{"LegacyTelemetryEventPacket::Empty"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898> {};

}  // namespace bedrock::protocol
