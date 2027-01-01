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

namespace v471 {

namespace LegacyTelemetryEventPacket_nested {

struct PetDied {
    bool killed_by_owner{};
    ::bedrock::protocol::ActorUniqueID killer_entity_id{};
    ::bedrock::protocol::ActorUniqueID pet_entity_id{};
    std::int32_t damage_source{};
    std::int32_t pet_entity_type{};

    friend bool operator==(const PetDied &, const PetDied &) = default;
};

}  // namespace LegacyTelemetryEventPacket_nested

}  // namespace v471

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied>{"LegacyTelemetryEventPacket::PetDied"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied>{{
    "killed_by_owner",
    "killer_entity_id",
    "pet_entity_id",
    "damage_source",
    "pet_entity_type",
}};

template <>
struct field_accessor<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.killed_by_owner;
        }
        else if constexpr (I == 1) {
            return value.killer_entity_id;
        }
        else if constexpr (I == 2) {
            return value.pet_entity_id;
        }
        else if constexpr (I == 3) {
            return value.damage_source;
        }
        else {
            return value.pet_entity_type;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, Errc>;
};

template <int V> requires (V >= 407 && V < 527)
struct Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, V> : Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407> {};

}  // namespace bedrock::protocol
