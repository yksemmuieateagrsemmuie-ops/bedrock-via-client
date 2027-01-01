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

#include <bedrock/protocol/detail/actor/ActorType.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

namespace LegacyTelemetryEventPacket_nested {

struct MobKilled {
    ::bedrock::protocol::ActorUniqueID killer_entity_id{};
    ::bedrock::protocol::ActorUniqueID killed_mob_id{};
    ::bedrock::protocol::ActorType damage_child_type{};
    std::int32_t damage_source{};
    std::int32_t trader_tier{};
    std::string trader_name{};

    friend bool operator==(const MobKilled &, const MobKilled &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled>{"LegacyTelemetryEventPacket::MobKilled"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled>{{
    "killer_entity_id",
    "killed_mob_id",
    "damage_child_type",
    "damage_source",
    "trader_tier",
    "trader_name",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.killer_entity_id;
        }
        else if constexpr (I == 1) {
            return value.killed_mob_id;
        }
        else if constexpr (I == 2) {
            return value.damage_child_type;
        }
        else if constexpr (I == 3) {
            return value.damage_source;
        }
        else if constexpr (I == 4) {
            return value.trader_tier;
        }
        else {
            return value.trader_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 407 && V < 408)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 407> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 408> {
    static constexpr int since = 408;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 408 && V < 422)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 408> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 422 && V < 440)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 422> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 440 && V < 486)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 440> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 486 && V < 503)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 486> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 503 && V < 527)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 503> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 527 && V < 534)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 527> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 534 && V < 560)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 534> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 560 && V < 567)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 560> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 567 && V < 649)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 567> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 649 && V < 662)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 649> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 662 && V < 685)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 662> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 685 && V < 766)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 685> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 766 && V < 800)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 766> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 800 && V < 827)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 800> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 827 && V < 898)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 827> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 898> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 924> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 975> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2168> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2225> {};

}  // namespace bedrock::protocol
