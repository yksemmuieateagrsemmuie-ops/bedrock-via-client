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

struct MobBorn {
    std::int32_t baby_type{};
    std::int32_t baby_variant{};
    std::uint8_t baby_color{};

    friend bool operator==(const MobBorn &, const MobBorn &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn>{"LegacyTelemetryEventPacket::MobBorn"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn>{{
    "baby_type",
    "baby_variant",
    "baby_color",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.baby_type;
        }
        else if constexpr (I == 1) {
            return value.baby_variant;
        }
        else {
            return value.baby_color;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407> {};

}  // namespace bedrock::protocol
