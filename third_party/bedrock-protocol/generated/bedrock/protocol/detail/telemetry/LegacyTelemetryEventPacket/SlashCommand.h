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

struct SlashCommand {
    std::int32_t success_count{};
    std::int32_t error_count{};
    std::string command_name{};
    std::string error_list{};

    friend bool operator==(const SlashCommand &, const SlashCommand &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand>{"LegacyTelemetryEventPacket::SlashCommand"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand>{{
    "success_count",
    "error_count",
    "command_name",
    "error_list",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.success_count;
        }
        else if constexpr (I == 1) {
            return value.error_count;
        }
        else if constexpr (I == 2) {
            return value.command_name;
        }
        else {
            return value.error_list;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407> {};

}  // namespace bedrock::protocol
