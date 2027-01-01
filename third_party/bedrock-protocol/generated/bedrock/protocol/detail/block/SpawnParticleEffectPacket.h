#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v407 {

struct SpawnParticleEffectPacket {
    static constexpr int Id = 118;
    std::uint8_t vanilla_dimension_id{};
    ::bedrock::protocol::ActorUniqueID actor_id{};
    ::bedrock::protocol::Vec3 pos{};
    std::string effect_name{};

    friend bool operator==(const SpawnParticleEffectPacket &, const SpawnParticleEffectPacket &) = default;
};

}  // namespace v407

struct SpawnParticleEffectPacket {
    static constexpr int Id = 118;
    std::uint8_t vanilla_dimension_id{};
    ::bedrock::protocol::ActorUniqueID actor_id{};
    ::bedrock::protocol::Vec3 pos{};
    std::string effect_name{};
    std::optional<std::string> molang_variables{};

    friend bool operator==(const SpawnParticleEffectPacket &, const SpawnParticleEffectPacket &) = default;
};

namespace detail {

template <int V>
struct SpawnParticleEffectPacket_;

template <int V> requires (V >= 407 && V < 503)
struct SpawnParticleEffectPacket_<V> { using type = ::bedrock::protocol::v407::SpawnParticleEffectPacket; };

template <int V> requires (V >= 503 && V <= 2259)
struct SpawnParticleEffectPacket_<V> { using type = ::bedrock::protocol::SpawnParticleEffectPacket; };

}  // namespace detail

template <int V> using SpawnParticleEffectPacket_ = typename detail::SpawnParticleEffectPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SpawnParticleEffectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SpawnParticleEffectPacket>{"SpawnParticleEffectPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::SpawnParticleEffectPacket>{{
    "vanilla_dimension_id",
    "actor_id",
    "pos",
    "effect_name",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SpawnParticleEffectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.vanilla_dimension_id;
        }
        else if constexpr (I == 1) {
            return value.actor_id;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else {
            return value.effect_name;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SpawnParticleEffectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SpawnParticleEffectPacket>{"SpawnParticleEffectPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::SpawnParticleEffectPacket>{{
    "vanilla_dimension_id",
    "actor_id",
    "pos",
    "effect_name",
    "molang_variables",
}};

template <>
struct field_accessor<::bedrock::protocol::SpawnParticleEffectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.vanilla_dimension_id;
        }
        else if constexpr (I == 1) {
            return value.actor_id;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.effect_name;
        }
        else {
            return value.molang_variables;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SpawnParticleEffectPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SpawnParticleEffectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SpawnParticleEffectPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 503)
struct Serializer<::bedrock::protocol::v407::SpawnParticleEffectPacket, V> : Serializer<::bedrock::protocol::v407::SpawnParticleEffectPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::SpawnParticleEffectPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SpawnParticleEffectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SpawnParticleEffectPacket, Errc>;
};

template <int V> requires (V >= 503 && V <= 2259)
struct Serializer<::bedrock::protocol::SpawnParticleEffectPacket, V> : Serializer<::bedrock::protocol::SpawnParticleEffectPacket, 503> {};

}  // namespace bedrock::protocol
