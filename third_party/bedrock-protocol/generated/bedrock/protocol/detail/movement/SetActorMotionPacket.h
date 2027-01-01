#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/PlayerInputTick.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v407 {

struct SetActorMotionPacket {
    static constexpr int Id = 40;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::Vec3 motion{};

    friend bool operator==(const SetActorMotionPacket &, const SetActorMotionPacket &) = default;
};

}  // namespace v407

struct SetActorMotionPacket {
    static constexpr int Id = 40;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::Vec3 motion{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const SetActorMotionPacket &, const SetActorMotionPacket &) = default;
};

namespace detail {

template <int V>
struct SetActorMotionPacket_;

template <int V> requires (V >= 407 && V < 662)
struct SetActorMotionPacket_<V> { using type = ::bedrock::protocol::v407::SetActorMotionPacket; };

template <int V> requires (V >= 662 && V <= 2259)
struct SetActorMotionPacket_<V> { using type = ::bedrock::protocol::SetActorMotionPacket; };

}  // namespace detail

template <int V> using SetActorMotionPacket_ = typename detail::SetActorMotionPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SetActorMotionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SetActorMotionPacket>{"SetActorMotionPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::SetActorMotionPacket>{{
    "runtime_id",
    "motion",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SetActorMotionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else {
            return value.motion;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetActorMotionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetActorMotionPacket>{"SetActorMotionPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SetActorMotionPacket>{{
    "runtime_id",
    "motion",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::SetActorMotionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.motion;
        }
        else {
            return value.tick;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SetActorMotionPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetActorMotionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetActorMotionPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 662)
struct Serializer<::bedrock::protocol::v407::SetActorMotionPacket, V> : Serializer<::bedrock::protocol::v407::SetActorMotionPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::SetActorMotionPacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetActorMotionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetActorMotionPacket, Errc>;
};

template <int V> requires (V >= 662 && V <= 2259)
struct Serializer<::bedrock::protocol::SetActorMotionPacket, V> : Serializer<::bedrock::protocol::SetActorMotionPacket, 662> {};

}  // namespace bedrock::protocol
