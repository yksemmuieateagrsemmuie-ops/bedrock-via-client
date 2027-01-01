#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

struct CameraPacket {
    static constexpr int Id = 73;
    ::bedrock::protocol::ActorUniqueID camera_id{};
    ::bedrock::protocol::ActorUniqueID target_player_id{};

    friend bool operator==(const CameraPacket &, const CameraPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CameraPacket_ { using type = ::bedrock::protocol::CameraPacket; };

}  // namespace detail

template <int V> using CameraPacket_ = typename detail::CameraPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraPacket>{"CameraPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::CameraPacket>{{
    "camera_id",
    "target_player_id",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.camera_id;
        }
        else {
            return value.target_player_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CameraPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraPacket, V> : Serializer<::bedrock::protocol::CameraPacket, 407> {};

}  // namespace bedrock::protocol
