#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace LegacyTelemetryEventPacket_nested {

struct CodeBuilderScoreboard {
    std::string objective_name{};
    std::int32_t score{};

    friend bool operator==(const CodeBuilderScoreboard &, const CodeBuilderScoreboard &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard>{"LegacyTelemetryEventPacket::CodeBuilderScoreboard"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard>{{
    "objective_name",
    "score",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.objective_name;
        }
        else {
            return value.score;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, Errc>;
};

template <int V> requires (V >= 471 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471> {};

}  // namespace bedrock::protocol
