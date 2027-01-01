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

struct PlayerDied {
    std::int32_t killer_id{};
    std::int32_t killer_variant{};
    std::int32_t damage_source{};
    bool in_raid{};

    friend bool operator==(const PlayerDied &, const PlayerDied &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied>{"LegacyTelemetryEventPacket::PlayerDied"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied>{{
    "killer_id",
    "killer_variant",
    "damage_source",
    "in_raid",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.killer_id;
        }
        else if constexpr (I == 1) {
            return value.killer_variant;
        }
        else if constexpr (I == 2) {
            return value.damage_source;
        }
        else {
            return value.in_raid;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407> {};

}  // namespace bedrock::protocol
