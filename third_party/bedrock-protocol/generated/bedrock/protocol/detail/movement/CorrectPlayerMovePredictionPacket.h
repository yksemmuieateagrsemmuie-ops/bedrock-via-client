#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/PlayerInputTick.h>
#include <bedrock/protocol/detail/common/Vec2.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/movement/RewindType.h>

namespace bedrock::protocol {

namespace v419 {

struct CorrectPlayerMovePredictionPacket {
    static constexpr int Id = 161;
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 pos_delta{};
    bool on_ground{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const CorrectPlayerMovePredictionPacket &, const CorrectPlayerMovePredictionPacket &) = default;
};

}  // namespace v419

namespace v649 {

struct CorrectPlayerMovePredictionPacket {
    static constexpr int Id = 161;
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 pos_delta{};
    bool on_ground{};
    ::bedrock::protocol::PlayerInputTick tick{};
    ::bedrock::protocol::RewindType prediction_type{};

    friend bool operator==(const CorrectPlayerMovePredictionPacket &, const CorrectPlayerMovePredictionPacket &) = default;
};

}  // namespace v649

namespace v671 {

struct CorrectPlayerMovePredictionPacket {
    static constexpr int Id = 161;
    ::bedrock::protocol::RewindType prediction_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::Vec2 vehicle_rotation{};
    bool on_ground{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const CorrectPlayerMovePredictionPacket &, const CorrectPlayerMovePredictionPacket &) = default;
};

}  // namespace v671

struct CorrectPlayerMovePredictionPacket {
    static constexpr int Id = 161;
    ::bedrock::protocol::RewindType prediction_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::Vec2 vehicle_rotation{};
    std::optional<float> vehicle_angular_velocity{};
    bool on_ground{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const CorrectPlayerMovePredictionPacket &, const CorrectPlayerMovePredictionPacket &) = default;
};

namespace detail {

template <int V>
struct CorrectPlayerMovePredictionPacket_;

template <int V> requires (V >= 419 && V < 649)
struct CorrectPlayerMovePredictionPacket_<V> { using type = ::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket; };

template <int V> requires (V >= 649 && V < 671)
struct CorrectPlayerMovePredictionPacket_<V> { using type = ::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket; };

template <int V> requires (V >= 671 && V < 712)
struct CorrectPlayerMovePredictionPacket_<V> { using type = ::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct CorrectPlayerMovePredictionPacket_<V> { using type = ::bedrock::protocol::CorrectPlayerMovePredictionPacket; };

}  // namespace detail

template <int V> using CorrectPlayerMovePredictionPacket_ = typename detail::CorrectPlayerMovePredictionPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket>{"CorrectPlayerMovePredictionPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket>{{
    "pos",
    "pos_delta",
    "on_ground",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.pos_delta;
        }
        else if constexpr (I == 2) {
            return value.on_ground;
        }
        else {
            return value.tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket>{"CorrectPlayerMovePredictionPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket>{{
    "pos",
    "pos_delta",
    "on_ground",
    "tick",
    "prediction_type",
}};

template <>
struct field_accessor<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.pos_delta;
        }
        else if constexpr (I == 2) {
            return value.on_ground;
        }
        else if constexpr (I == 3) {
            return value.tick;
        }
        else {
            return value.prediction_type;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket>{"CorrectPlayerMovePredictionPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket>{{
    "prediction_type",
    "pos",
    "pos_delta",
    "vehicle_rotation",
    "on_ground",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.prediction_type;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.pos_delta;
        }
        else if constexpr (I == 3) {
            return value.vehicle_rotation;
        }
        else if constexpr (I == 4) {
            return value.on_ground;
        }
        else {
            return value.tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CorrectPlayerMovePredictionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CorrectPlayerMovePredictionPacket>{"CorrectPlayerMovePredictionPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::CorrectPlayerMovePredictionPacket>{{
    "prediction_type",
    "pos",
    "pos_delta",
    "vehicle_rotation",
    "vehicle_angular_velocity",
    "on_ground",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::CorrectPlayerMovePredictionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.prediction_type;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.pos_delta;
        }
        else if constexpr (I == 3) {
            return value.vehicle_rotation;
        }
        else if constexpr (I == 4) {
            return value.vehicle_angular_velocity;
        }
        else if constexpr (I == 5) {
            return value.on_ground;
        }
        else {
            return value.tick;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 649)
struct Serializer<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket, V> : Serializer<::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 671)
struct Serializer<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket, V> : Serializer<::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket, Errc>;
};

template <int V> requires (V >= 671 && V < 712)
struct Serializer<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket, V> : Serializer<::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::CorrectPlayerMovePredictionPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CorrectPlayerMovePredictionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CorrectPlayerMovePredictionPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 827)
struct Serializer<::bedrock::protocol::CorrectPlayerMovePredictionPacket, V> : Serializer<::bedrock::protocol::CorrectPlayerMovePredictionPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::CorrectPlayerMovePredictionPacket, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CorrectPlayerMovePredictionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CorrectPlayerMovePredictionPacket, Errc>;
};

template <int V> requires (V >= 827 && V <= 2259)
struct Serializer<::bedrock::protocol::CorrectPlayerMovePredictionPacket, V> : Serializer<::bedrock::protocol::CorrectPlayerMovePredictionPacket, 827> {};

}  // namespace bedrock::protocol
