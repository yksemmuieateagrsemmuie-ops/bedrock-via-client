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

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

namespace LegacyTelemetryEventPacket_nested {

struct BossKilled {
    ::bedrock::protocol::ActorUniqueID boss_unique_id{};
    std::int32_t party_size{};
    std::int32_t boss_type{};

    friend bool operator==(const BossKilled &, const BossKilled &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled>{"LegacyTelemetryEventPacket::BossKilled"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled>{{
    "boss_unique_id",
    "party_size",
    "boss_type",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.boss_unique_id;
        }
        else if constexpr (I == 1) {
            return value.party_size;
        }
        else {
            return value.boss_type;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407> {};

}  // namespace bedrock::protocol
