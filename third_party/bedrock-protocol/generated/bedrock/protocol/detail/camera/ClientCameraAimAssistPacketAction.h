#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ClientCameraAimAssistPacketAction : std::uint8_t {
    SetFromCameraPreset = 0,
    Clear = 1,
};

namespace detail {

template <int V>
struct ClientCameraAimAssistPacketAction_;

template <int V> requires (V >= 776 && V <= 2259)
struct ClientCameraAimAssistPacketAction_<V> { using type = ::bedrock::protocol::ClientCameraAimAssistPacketAction; };

}  // namespace detail

template <int V> using ClientCameraAimAssistPacketAction_ = typename detail::ClientCameraAimAssistPacketAction_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ClientCameraAimAssistPacketAction, 2> values_v<::bedrock::protocol::ClientCameraAimAssistPacketAction>{{
    ::bedrock::protocol::ClientCameraAimAssistPacketAction::SetFromCameraPreset,
    ::bedrock::protocol::ClientCameraAimAssistPacketAction::Clear,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::ClientCameraAimAssistPacketAction>{{
    "setfromcamerapreset",
    "clear",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::ClientCameraAimAssistPacketAction>{{
    "SET_FROM_CAMERA_PRESET",
    "CLEAR",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ClientCameraAimAssistPacketAction>{"ClientCameraAimAssistPacketAction"};

template <int V> requires (V >= 407 && V < 776)
struct numbering_of<::bedrock::protocol::ClientCameraAimAssistPacketAction, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
