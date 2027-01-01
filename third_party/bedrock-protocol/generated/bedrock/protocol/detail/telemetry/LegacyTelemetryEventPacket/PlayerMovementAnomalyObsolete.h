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

struct PlayerMovementAnomalyObsolete {
    std::uint8_t event_type{};
    float observed_score{};
    float average_pos_delta{};
    float total_pos_delta{};
    float min_pos_delta{};
    float max_pos_delta{};

    friend bool operator==(const PlayerMovementAnomalyObsolete &, const PlayerMovementAnomalyObsolete &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

}  // namespace v527

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete>{"LegacyTelemetryEventPacket::PlayerMovementAnomalyObsolete"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete>{{
    "event_type",
    "observed_score",
    "average_pos_delta",
    "total_pos_delta",
    "min_pos_delta",
    "max_pos_delta",
}};

template <>
struct field_accessor<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.event_type;
        }
        else if constexpr (I == 1) {
            return value.observed_score;
        }
        else if constexpr (I == 2) {
            return value.average_pos_delta;
        }
        else if constexpr (I == 3) {
            return value.total_pos_delta;
        }
        else if constexpr (I == 4) {
            return value.min_pos_delta;
        }
        else {
            return value.max_pos_delta;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, Errc>;
};

template <int V> requires (V >= 407 && V < 649)
struct Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, V> : Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407> {};

}  // namespace bedrock::protocol
