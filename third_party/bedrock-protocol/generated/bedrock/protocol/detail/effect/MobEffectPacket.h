#pragma once
// IWYU pragma: private, include <bedrock/protocol/effect.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/PlayerInputTick.h>
#include <bedrock/protocol/detail/effect/EffectDuration.h>
#include <bedrock/protocol/detail/effect/MobEffectPacket/Event.h>

namespace bedrock::protocol {

namespace v407 {

struct MobEffectPacket {
    using Event = ::bedrock::protocol::MobEffectPacket_nested::Event;

    static constexpr int Id = 28;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::MobEffectPacket_nested::Event event_id{};
    std::int32_t effect_id{};
    std::int32_t effect_amplifier{};
    bool show_particles{};
    std::int32_t effect_duration_ticks{};

    friend bool operator==(const MobEffectPacket &, const MobEffectPacket &) = default;
};

}  // namespace v407

namespace v662 {

struct MobEffectPacket {
    using Event = ::bedrock::protocol::MobEffectPacket_nested::Event;

    static constexpr int Id = 28;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::MobEffectPacket_nested::Event event_id{};
    std::int32_t effect_id{};
    std::int32_t effect_amplifier{};
    bool show_particles{};
    std::int32_t effect_duration_ticks{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const MobEffectPacket &, const MobEffectPacket &) = default;
};

}  // namespace v662

namespace v748 {

struct MobEffectPacket {
    using Event = ::bedrock::protocol::MobEffectPacket_nested::Event;

    static constexpr int Id = 28;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::MobEffectPacket_nested::Event event_id{};
    std::int32_t effect_id{};
    std::int32_t effect_amplifier{};
    bool show_particles{};
    ::bedrock::protocol::EffectDuration effect_duration_ticks{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const MobEffectPacket &, const MobEffectPacket &) = default;
};

}  // namespace v748

struct MobEffectPacket {
    using Event = ::bedrock::protocol::MobEffectPacket_nested::Event;

    static constexpr int Id = 28;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::MobEffectPacket_nested::Event event_id{};
    std::int32_t effect_id{};
    std::int32_t effect_amplifier{};
    bool show_particles{};
    ::bedrock::protocol::EffectDuration effect_duration_ticks{};
    ::bedrock::protocol::PlayerInputTick tick{};
    bool ambient{};

    friend bool operator==(const MobEffectPacket &, const MobEffectPacket &) = default;
};

namespace detail {

template <int V>
struct MobEffectPacket_;

template <int V> requires (V >= 407 && V < 662)
struct MobEffectPacket_<V> { using type = ::bedrock::protocol::v407::MobEffectPacket; };

template <int V> requires (V >= 662 && V < 748)
struct MobEffectPacket_<V> { using type = ::bedrock::protocol::v662::MobEffectPacket; };

template <int V> requires (V >= 748 && V < 898)
struct MobEffectPacket_<V> { using type = ::bedrock::protocol::v748::MobEffectPacket; };

template <int V> requires (V >= 898 && V <= 2259)
struct MobEffectPacket_<V> { using type = ::bedrock::protocol::MobEffectPacket; };

}  // namespace detail

template <int V> using MobEffectPacket_ = typename detail::MobEffectPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::MobEffectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::MobEffectPacket>{"MobEffectPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v407::MobEffectPacket>{{
    "runtime_id",
    "event_id",
    "effect_id",
    "effect_amplifier",
    "show_particles",
    "effect_duration_ticks",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::MobEffectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.event_id;
        }
        else if constexpr (I == 2) {
            return value.effect_id;
        }
        else if constexpr (I == 3) {
            return value.effect_amplifier;
        }
        else if constexpr (I == 4) {
            return value.show_particles;
        }
        else {
            return value.effect_duration_ticks;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v662::MobEffectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v662::MobEffectPacket>{"MobEffectPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v662::MobEffectPacket>{{
    "runtime_id",
    "event_id",
    "effect_id",
    "effect_amplifier",
    "show_particles",
    "effect_duration_ticks",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v662::MobEffectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.event_id;
        }
        else if constexpr (I == 2) {
            return value.effect_id;
        }
        else if constexpr (I == 3) {
            return value.effect_amplifier;
        }
        else if constexpr (I == 4) {
            return value.show_particles;
        }
        else if constexpr (I == 5) {
            return value.effect_duration_ticks;
        }
        else {
            return value.tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::MobEffectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::MobEffectPacket>{"MobEffectPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v748::MobEffectPacket>{{
    "runtime_id",
    "event_id",
    "effect_id",
    "effect_amplifier",
    "show_particles",
    "effect_duration_ticks",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::MobEffectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.event_id;
        }
        else if constexpr (I == 2) {
            return value.effect_id;
        }
        else if constexpr (I == 3) {
            return value.effect_amplifier;
        }
        else if constexpr (I == 4) {
            return value.show_particles;
        }
        else if constexpr (I == 5) {
            return value.effect_duration_ticks;
        }
        else {
            return value.tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MobEffectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MobEffectPacket>{"MobEffectPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::MobEffectPacket>{{
    "runtime_id",
    "event_id",
    "effect_id",
    "effect_amplifier",
    "show_particles",
    "effect_duration_ticks",
    "tick",
    "ambient",
}};

template <>
struct field_accessor<::bedrock::protocol::MobEffectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.event_id;
        }
        else if constexpr (I == 2) {
            return value.effect_id;
        }
        else if constexpr (I == 3) {
            return value.effect_amplifier;
        }
        else if constexpr (I == 4) {
            return value.show_particles;
        }
        else if constexpr (I == 5) {
            return value.effect_duration_ticks;
        }
        else if constexpr (I == 6) {
            return value.tick;
        }
        else {
            return value.ambient;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::MobEffectPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MobEffectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MobEffectPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 662)
struct Serializer<::bedrock::protocol::v407::MobEffectPacket, V> : Serializer<::bedrock::protocol::v407::MobEffectPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v662::MobEffectPacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v662::MobEffectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v662::MobEffectPacket, Errc>;
};

template <int V> requires (V >= 662 && V < 748)
struct Serializer<::bedrock::protocol::v662::MobEffectPacket, V> : Serializer<::bedrock::protocol::v662::MobEffectPacket, 662> {};

template <>
struct Serializer<::bedrock::protocol::v748::MobEffectPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::MobEffectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::MobEffectPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 898)
struct Serializer<::bedrock::protocol::v748::MobEffectPacket, V> : Serializer<::bedrock::protocol::v748::MobEffectPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::MobEffectPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MobEffectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MobEffectPacket, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::MobEffectPacket, V> : Serializer<::bedrock::protocol::MobEffectPacket, 898> {};

}  // namespace bedrock::protocol
