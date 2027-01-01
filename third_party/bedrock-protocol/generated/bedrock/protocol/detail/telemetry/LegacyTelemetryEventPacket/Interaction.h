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
#include <bedrock/protocol/detail/telemetry/MinecraftEventing/InteractionType.h>

namespace bedrock::protocol {

namespace v649 {

namespace LegacyTelemetryEventPacket_nested {

struct Interaction {
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType interaction_type{};
    std::int32_t interacted_entity_type{};
    std::int32_t interacted_entity_variant{};
    std::uint8_t interacted_entity_color{};

    friend bool operator==(const Interaction &, const Interaction &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

}  // namespace v649

namespace LegacyTelemetryEventPacket_nested {

struct Interaction {
    ::bedrock::protocol::ActorUniqueID interacted_entity_id{};
    ::bedrock::protocol::MinecraftEventing_nested::InteractionType interaction_type{};
    std::int32_t interacted_entity_type{};
    std::int32_t interacted_entity_variant{};
    std::uint8_t interacted_entity_color{};

    friend bool operator==(const Interaction &, const Interaction &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction>{"LegacyTelemetryEventPacket::Interaction"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction>{{
    "interaction_type",
    "interacted_entity_type",
    "interacted_entity_variant",
    "interacted_entity_color",
}};

template <>
struct field_accessor<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.interaction_type;
        }
        else if constexpr (I == 1) {
            return value.interacted_entity_type;
        }
        else if constexpr (I == 2) {
            return value.interacted_entity_variant;
        }
        else {
            return value.interacted_entity_color;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction>{"LegacyTelemetryEventPacket::Interaction"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction>{{
    "interacted_entity_id",
    "interaction_type",
    "interacted_entity_type",
    "interacted_entity_variant",
    "interacted_entity_color",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.interacted_entity_id;
        }
        else if constexpr (I == 1) {
            return value.interaction_type;
        }
        else if constexpr (I == 2) {
            return value.interacted_entity_type;
        }
        else if constexpr (I == 3) {
            return value.interacted_entity_variant;
        }
        else {
            return value.interacted_entity_color;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, Errc>;
};

template <int V> requires (V >= 407 && V < 671)
struct Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, V> : Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, Errc>;
};

template <int V> requires (V >= 671 && V < 898)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, Errc>;
};

template <int V> requires (V >= 898 && V < 1001)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 898> {};

template <>
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, V> : Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 1001> {};

}  // namespace bedrock::protocol
