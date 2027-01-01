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

#include <bedrock/protocol/detail/telemetry/MinecraftEventing/POIBlockInteractionType.h>

namespace bedrock::protocol {

namespace LegacyTelemetryEventPacket_nested {

struct ComposterUsed {
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType interaction_type{};
    std::int16_t item_id{};

    friend bool operator==(const ComposterUsed &, const ComposterUsed &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed>{"LegacyTelemetryEventPacket::ComposterUsed"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed>{{
    "interaction_type",
    "item_id",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.interaction_type;
        }
        else {
            return value.item_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, Errc>;
};

template <int V> requires (V >= 407 && V < 898)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898> {};

}  // namespace bedrock::protocol
