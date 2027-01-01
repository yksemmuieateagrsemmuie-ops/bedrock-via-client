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

namespace v471 {

namespace LegacyTelemetryEventPacket_nested {

struct PatternRemoved {
    std::int32_t item_id{};
    std::int32_t aux_value{};
    std::int32_t patterns_size{};
    std::int32_t pattern_index{};
    std::int32_t pattern_color{};

    friend bool operator==(const PatternRemoved &, const PatternRemoved &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

}  // namespace v471

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved>{"LegacyTelemetryEventPacket::PatternRemoved"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved>{{
    "item_id",
    "aux_value",
    "patterns_size",
    "pattern_index",
    "pattern_color",
}};

template <>
struct field_accessor<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.item_id;
        }
        else if constexpr (I == 1) {
            return value.aux_value;
        }
        else if constexpr (I == 2) {
            return value.patterns_size;
        }
        else if constexpr (I == 3) {
            return value.pattern_index;
        }
        else {
            return value.pattern_color;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, Errc>;
};

template <int V> requires (V >= 407 && V < 527)
struct Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, V> : Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407> {};

}  // namespace bedrock::protocol
