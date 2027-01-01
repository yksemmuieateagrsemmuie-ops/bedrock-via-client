#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/CameraShakeAction.h>
#include <bedrock/protocol/detail/camera/CameraShakeType.h>

namespace bedrock::protocol {

namespace v419 {

struct CameraShakePacket {
    static constexpr int Id = 159;
    float intensity{};
    float seconds{};
    ::bedrock::protocol::CameraShakeType shake_type{};

    friend bool operator==(const CameraShakePacket &, const CameraShakePacket &) = default;
};

}  // namespace v419

struct CameraShakePacket {
    static constexpr int Id = 159;
    float intensity{};
    float seconds{};
    ::bedrock::protocol::CameraShakeType shake_type{};
    ::bedrock::protocol::CameraShakeAction shake_action{};

    friend bool operator==(const CameraShakePacket &, const CameraShakePacket &) = default;
};

namespace detail {

template <int V>
struct CameraShakePacket_;

template <int V> requires (V >= 419 && V < 428)
struct CameraShakePacket_<V> { using type = ::bedrock::protocol::v419::CameraShakePacket; };

template <int V> requires (V >= 428 && V <= 2259)
struct CameraShakePacket_<V> { using type = ::bedrock::protocol::CameraShakePacket; };

}  // namespace detail

template <int V> using CameraShakePacket_ = typename detail::CameraShakePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::CameraShakePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::CameraShakePacket>{"CameraShakePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v419::CameraShakePacket>{{
    "intensity",
    "seconds",
    "shake_type",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::CameraShakePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.intensity;
        }
        else if constexpr (I == 1) {
            return value.seconds;
        }
        else {
            return value.shake_type;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraShakePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraShakePacket>{"CameraShakePacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::CameraShakePacket>{{
    "intensity",
    "seconds",
    "shake_type",
    "shake_action",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraShakePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.intensity;
        }
        else if constexpr (I == 1) {
            return value.seconds;
        }
        else if constexpr (I == 2) {
            return value.shake_type;
        }
        else {
            return value.shake_action;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v419::CameraShakePacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::CameraShakePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::CameraShakePacket, Errc>;
};

template <int V> requires (V >= 419 && V < 428)
struct Serializer<::bedrock::protocol::v419::CameraShakePacket, V> : Serializer<::bedrock::protocol::v419::CameraShakePacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::CameraShakePacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraShakePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraShakePacket, Errc>;
};

template <int V> requires (V >= 428 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraShakePacket, V> : Serializer<::bedrock::protocol::CameraShakePacket, 428> {};

}  // namespace bedrock::protocol
