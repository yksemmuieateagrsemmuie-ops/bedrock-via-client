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

struct PiglinBarter {
    std::int32_t item_id{};
    bool was_targeting_bartering_player{};

    friend bool operator==(const PiglinBarter &, const PiglinBarter &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter>{"LegacyTelemetryEventPacket::PiglinBarter"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter>{{
    "item_id",
    "was_targeting_bartering_player",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.item_id;
        }
        else {
            return value.was_targeting_bartering_player;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407> {};

}  // namespace bedrock::protocol
