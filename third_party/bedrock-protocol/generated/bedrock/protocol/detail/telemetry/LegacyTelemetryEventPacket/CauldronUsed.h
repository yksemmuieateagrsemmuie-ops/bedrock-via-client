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

struct CauldronUsed {
    std::uint32_t contents_color{};
    std::int16_t contents_type{};
    std::int16_t fill_level{};

    friend bool operator==(const CauldronUsed &, const CauldronUsed &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed>{"LegacyTelemetryEventPacket::CauldronUsed"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed>{{
    "contents_color",
    "contents_type",
    "fill_level",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.contents_color;
        }
        else if constexpr (I == 1) {
            return value.contents_type;
        }
        else {
            return value.fill_level;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, Errc>;
};

template <int V> requires (V >= 407 && V < 898)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898> {};

}  // namespace bedrock::protocol
