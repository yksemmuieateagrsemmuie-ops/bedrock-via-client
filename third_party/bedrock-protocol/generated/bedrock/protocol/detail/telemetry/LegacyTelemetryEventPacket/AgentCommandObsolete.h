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

namespace v685 {

namespace LegacyTelemetryEventPacket_nested {

struct AgentCommandObsolete {
    std::int32_t int_1{};
    std::int32_t int_2{};
    std::string text_1{};
    std::string text_2{};
    std::string text_3{};

    friend bool operator==(const AgentCommandObsolete &, const AgentCommandObsolete &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

}  // namespace v685

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete>{"LegacyTelemetryEventPacket::AgentCommandObsolete"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete>{{
    "int_1",
    "int_2",
    "text_1",
    "text_2",
    "text_3",
}};

template <>
struct field_accessor<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.int_1;
        }
        else if constexpr (I == 1) {
            return value.int_2;
        }
        else if constexpr (I == 2) {
            return value.text_1;
        }
        else if constexpr (I == 3) {
            return value.text_2;
        }
        else {
            return value.text_3;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, Errc>;
};

template <int V> requires (V >= 407 && V < 898)
struct Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, V> : Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407> {};

}  // namespace bedrock::protocol
