#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/telemetry/MinecraftEventing/AchievementIds.h>

namespace bedrock::protocol {

namespace LegacyTelemetryEventPacket_nested {

struct Achievement {
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds achievement_id{};

    friend bool operator==(const Achievement &, const Achievement &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement>{"LegacyTelemetryEventPacket::Achievement"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement>{{
    "achievement_id",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.achievement_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>;
};

template <int V> requires (V >= 407 && V < 589)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>;
};

template <int V> requires (V >= 589 && V < 766)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>;
};

template <int V> requires (V >= 766 && V < 776)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 766> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>;
};

template <int V> requires (V >= 776 && V < 818)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 776> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>;
};

template <int V> requires (V >= 818 && V < 898)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 818> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 898> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>;
};

template <int V> requires (V >= 924 && V < 1001)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 924> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 1001> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2168> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2225> {};

}  // namespace bedrock::protocol
