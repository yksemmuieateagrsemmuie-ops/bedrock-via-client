#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace LegacyTelemetryEventPacket_nested {

struct CodeBuilderRuntimeAction {
    std::string runtime_action{};

    friend bool operator==(const CodeBuilderRuntimeAction &, const CodeBuilderRuntimeAction &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction>{"LegacyTelemetryEventPacket::CodeBuilderRuntimeAction"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction>{{
    "runtime_action",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.runtime_action;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, Errc>;
};

template <int V> requires (V >= 465 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465> {};

}  // namespace bedrock::protocol
