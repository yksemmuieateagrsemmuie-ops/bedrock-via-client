#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/ClientCameraAimAssistPacketAction.h>

namespace bedrock::protocol {

struct ClientCameraAimAssistPacket {
    static constexpr int Id = 321;
    std::string camera_preset_id{};
    ::bedrock::protocol::ClientCameraAimAssistPacketAction action{};
    bool allow_aim_assist{};

    friend bool operator==(const ClientCameraAimAssistPacket &, const ClientCameraAimAssistPacket &) = default;
};

namespace detail {

template <int V>
struct ClientCameraAimAssistPacket_;

template <int V> requires (V >= 776 && V <= 2259)
struct ClientCameraAimAssistPacket_<V> { using type = ::bedrock::protocol::ClientCameraAimAssistPacket; };

}  // namespace detail

template <int V> using ClientCameraAimAssistPacket_ = typename detail::ClientCameraAimAssistPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientCameraAimAssistPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientCameraAimAssistPacket>{"ClientCameraAimAssistPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ClientCameraAimAssistPacket>{{
    "camera_preset_id",
    "action",
    "allow_aim_assist",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientCameraAimAssistPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.camera_preset_id;
        }
        else if constexpr (I == 1) {
            return value.action;
        }
        else {
            return value.allow_aim_assist;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientCameraAimAssistPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientCameraAimAssistPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientCameraAimAssistPacket, Errc>;
};

template <int V> requires (V >= 776 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientCameraAimAssistPacket, V> : Serializer<::bedrock::protocol::ClientCameraAimAssistPacket, 776> {};

}  // namespace bedrock::protocol
