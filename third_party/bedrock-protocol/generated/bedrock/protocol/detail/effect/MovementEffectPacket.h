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
#include <bedrock/protocol/detail/effect/MovementEffectType.h>

namespace bedrock::protocol {

struct MovementEffectPacket {
    static constexpr int Id = 318;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::MovementEffectType effect_type{};
    std::int32_t effect_duration{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const MovementEffectPacket &, const MovementEffectPacket &) = default;
};

namespace detail {

template <int V>
struct MovementEffectPacket_;

template <int V> requires (V >= 748 && V <= 2259)
struct MovementEffectPacket_<V> { using type = ::bedrock::protocol::MovementEffectPacket; };

}  // namespace detail

template <int V> using MovementEffectPacket_ = typename detail::MovementEffectPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MovementEffectPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MovementEffectPacket>{"MovementEffectPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::MovementEffectPacket>{{
    "runtime_id",
    "effect_type",
    "effect_duration",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::MovementEffectPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.effect_type;
        }
        else if constexpr (I == 2) {
            return value.effect_duration;
        }
        else {
            return value.tick;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MovementEffectPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MovementEffectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MovementEffectPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 776)
struct Serializer<::bedrock::protocol::MovementEffectPacket, V> : Serializer<::bedrock::protocol::MovementEffectPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::MovementEffectPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MovementEffectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MovementEffectPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 1001)
struct Serializer<::bedrock::protocol::MovementEffectPacket, V> : Serializer<::bedrock::protocol::MovementEffectPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::MovementEffectPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MovementEffectPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MovementEffectPacket, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::MovementEffectPacket, V> : Serializer<::bedrock::protocol::MovementEffectPacket, 1001> {};

}  // namespace bedrock::protocol
