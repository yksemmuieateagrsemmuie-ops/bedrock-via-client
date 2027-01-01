#pragma once
// IWYU pragma: private, include <bedrock/protocol/input.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ClientPlayMode : std::uint32_t {
    Normal = 0,
    Teaser = 1,
    Screen = 2,
    ViewerDeprecated [[deprecated]] = 3,
    RealityDeprecated [[deprecated]] = 4,
    PlacementDeprecated [[deprecated]] = 5,
    LivingRoomDeprecated [[deprecated]] = 6,
    ExitLevel = 7,
    ExitLevelLivingRoomDeprecated [[deprecated]] = 8,
    NumModes = 9,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ClientPlayMode_ { using type = ::bedrock::protocol::ClientPlayMode; };

}  // namespace detail

template <int V> using ClientPlayMode_ = typename detail::ClientPlayMode_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ClientPlayMode, 10> values_v<::bedrock::protocol::ClientPlayMode>{{
    ::bedrock::protocol::ClientPlayMode::Normal,
    ::bedrock::protocol::ClientPlayMode::Teaser,
    ::bedrock::protocol::ClientPlayMode::Screen,
    static_cast<::bedrock::protocol::ClientPlayMode>(3),
    static_cast<::bedrock::protocol::ClientPlayMode>(4),
    static_cast<::bedrock::protocol::ClientPlayMode>(5),
    static_cast<::bedrock::protocol::ClientPlayMode>(6),
    ::bedrock::protocol::ClientPlayMode::ExitLevel,
    static_cast<::bedrock::protocol::ClientPlayMode>(8),
    ::bedrock::protocol::ClientPlayMode::NumModes,
}};

template <>
inline constexpr std::array<std::string_view, 10> names_v<::bedrock::protocol::ClientPlayMode>{{
    "normal",
    "teaser",
    "screen",
    "viewer_deprecated",
    "reality_deprecated",
    "placement_deprecated",
    "livingroom_deprecated",
    "exitlevel",
    "exitlevellivingroom_deprecated",
    "nummodes",
}};

template <>
inline constexpr std::array<std::string_view, 10> schema_names_v<::bedrock::protocol::ClientPlayMode>{{
    "NORMAL",
    "TEASER",
    "SCREEN",
    "VIEWER_DEPRECATED",
    "REALITY_DEPRECATED",
    "PLACEMENT_DEPRECATED",
    "LIVING_ROOM_DEPRECATED",
    "EXIT_LEVEL",
    "EXIT_LEVEL_LIVING_ROOM_DEPRECATED",
    "NUM_MODES",
}};

template <>
inline constexpr std::array<bool, 10> deprecated_v<::bedrock::protocol::ClientPlayMode>{{
    false,
    false,
    false,
    true,
    true,
    true,
    true,
    false,
    true,
    false,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ClientPlayMode>{"ClientPlayMode"};

}  // namespace detail

}  // namespace bedrock::protocol
