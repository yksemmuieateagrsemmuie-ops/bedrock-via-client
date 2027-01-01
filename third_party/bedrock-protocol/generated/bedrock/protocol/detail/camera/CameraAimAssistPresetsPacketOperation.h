#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class CameraAimAssistPresetsPacketOperation : std::uint8_t {
    Set = 0,
    AddToExisting = 1,
};

namespace detail {

template <int V>
struct CameraAimAssistPresetsPacketOperation_;

template <int V> requires (V >= 776 && V <= 2259)
struct CameraAimAssistPresetsPacketOperation_<V> { using type = ::bedrock::protocol::CameraAimAssistPresetsPacketOperation; };

}  // namespace detail

template <int V> using CameraAimAssistPresetsPacketOperation_ = typename detail::CameraAimAssistPresetsPacketOperation_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CameraAimAssistPresetsPacketOperation, 2> values_v<::bedrock::protocol::CameraAimAssistPresetsPacketOperation>{{
    ::bedrock::protocol::CameraAimAssistPresetsPacketOperation::Set,
    ::bedrock::protocol::CameraAimAssistPresetsPacketOperation::AddToExisting,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::CameraAimAssistPresetsPacketOperation>{{
    "set",
    "addtoexisting",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::CameraAimAssistPresetsPacketOperation>{{
    "SET",
    "ADD_TO_EXISTING",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CameraAimAssistPresetsPacketOperation>{"CameraAimAssistPresetsPacketOperation"};

template <int V> requires (V >= 407 && V < 776)
struct numbering_of<::bedrock::protocol::CameraAimAssistPresetsPacketOperation, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
