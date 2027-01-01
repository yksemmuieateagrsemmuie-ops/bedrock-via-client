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
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct MotionPredictionHintsPacket {
    static constexpr int Id = 157;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::Vec3 motion{};
    bool on_ground{};

    friend bool operator==(const MotionPredictionHintsPacket &, const MotionPredictionHintsPacket &) = default;
};

namespace detail {

template <int V>
struct MotionPredictionHintsPacket_;

template <int V> requires (V >= 419 && V <= 2259)
struct MotionPredictionHintsPacket_<V> { using type = ::bedrock::protocol::MotionPredictionHintsPacket; };

}  // namespace detail

template <int V> using MotionPredictionHintsPacket_ = typename detail::MotionPredictionHintsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MotionPredictionHintsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MotionPredictionHintsPacket>{"MotionPredictionHintsPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::MotionPredictionHintsPacket>{{
    "runtime_id",
    "motion",
    "on_ground",
}};

template <>
struct field_accessor<::bedrock::protocol::MotionPredictionHintsPacket> {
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
            return value.on_ground;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MotionPredictionHintsPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MotionPredictionHintsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MotionPredictionHintsPacket, Errc>;
};

template <int V> requires (V >= 419 && V <= 2259)
struct Serializer<::bedrock::protocol::MotionPredictionHintsPacket, V> : Serializer<::bedrock::protocol::MotionPredictionHintsPacket, 419> {};

}  // namespace bedrock::protocol
