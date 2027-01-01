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

struct PlayerWaxedOrUnwaxedCopper {
    std::int32_t block_id{};

    friend bool operator==(const PlayerWaxedOrUnwaxedCopper &, const PlayerWaxedOrUnwaxedCopper &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper>{"LegacyTelemetryEventPacket::PlayerWaxedOrUnwaxedCopper"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper>{{
    "block_id",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.block_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, Errc>;
};

template <int V> requires (V >= 440 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440> {};

}  // namespace bedrock::protocol
