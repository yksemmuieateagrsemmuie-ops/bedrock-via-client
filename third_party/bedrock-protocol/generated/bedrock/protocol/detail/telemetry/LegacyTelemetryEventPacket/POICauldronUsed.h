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

struct POICauldronUsed {
    ::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType interaction_type{};
    std::int16_t item_id{};

    friend bool operator==(const POICauldronUsed &, const POICauldronUsed &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed>{"LegacyTelemetryEventPacket::POICauldronUsed"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed>{{
    "interaction_type",
    "item_id",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed> {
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
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, Errc>;
};

template <int V> requires (V >= 407 && V < 898)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898> {};

}  // namespace bedrock::protocol
