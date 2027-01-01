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

namespace v527 {

namespace LegacyTelemetryEventPacket_nested {

struct PlayerMovementCorrectedObsolete {
    float position_delta{};
    float observed_score{};
    float threshold_score{};
    float threshold_distance{};
    std::int32_t threshold_duration_ms{};

    friend bool operator==(const PlayerMovementCorrectedObsolete &, const PlayerMovementCorrectedObsolete &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

}  // namespace v527

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete>{"LegacyTelemetryEventPacket::PlayerMovementCorrectedObsolete"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete>{{
    "position_delta",
    "observed_score",
    "threshold_score",
    "threshold_distance",
    "threshold_duration_ms",
}};

template <>
struct field_accessor<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.position_delta;
        }
        else if constexpr (I == 1) {
            return value.observed_score;
        }
        else if constexpr (I == 2) {
            return value.threshold_score;
        }
        else if constexpr (I == 3) {
            return value.threshold_distance;
        }
        else {
            return value.threshold_duration_ms;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, Errc>;
};

template <int V> requires (V >= 407 && V < 649)
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, V> : Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407> {};

}  // namespace bedrock::protocol
