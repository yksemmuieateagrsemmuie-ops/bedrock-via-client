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

struct RaidUpdate {
    std::int32_t current_wave{};
    std::int32_t total_waves{};
    bool success{};

    friend bool operator==(const RaidUpdate &, const RaidUpdate &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate>{"LegacyTelemetryEventPacket::RaidUpdate"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate>{{
    "current_wave",
    "total_waves",
    "success",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.current_wave;
        }
        else if constexpr (I == 1) {
            return value.total_waves;
        }
        else {
            return value.success;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407> {};

}  // namespace bedrock::protocol
