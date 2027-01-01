#pragma once
// IWYU pragma: private, include <bedrock/protocol/input.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class InputMode : std::uint32_t {
    Undefined = 0,
    Mouse = 1,
    Touch = 2,
    GamePad = 3,
    MotionControllerDeprecated [[deprecated]] = 4,
    GamePadAndMouse = 5,
    Count = 6,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct InputMode_ { using type = ::bedrock::protocol::InputMode; };

}  // namespace detail

template <int V> using InputMode_ = typename detail::InputMode_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::InputMode, 7> values_v<::bedrock::protocol::InputMode>{{
    ::bedrock::protocol::InputMode::Undefined,
    ::bedrock::protocol::InputMode::Mouse,
    ::bedrock::protocol::InputMode::Touch,
    ::bedrock::protocol::InputMode::GamePad,
    static_cast<::bedrock::protocol::InputMode>(4),
    ::bedrock::protocol::InputMode::GamePadAndMouse,
    ::bedrock::protocol::InputMode::Count,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::InputMode>{{
    "undefined",
    "mouse",
    "touch",
    "gamepad",
    "motioncontroller_deprecated",
    "gamepadandmouse",
    "count",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::InputMode>{{
    "UNDEFINED",
    "MOUSE",
    "TOUCH",
    "GAME_PAD",
    "MOTION_CONTROLLER_DEPRECATED",
    "GAME_PAD_AND_MOUSE",
    "COUNT",
}};

template <>
inline constexpr std::array<bool, 7> deprecated_v<::bedrock::protocol::InputMode>{{
    false,
    false,
    false,
    false,
    true,
    false,
    false,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::InputMode>{"InputMode"};

template <>
struct Numbering<::bedrock::protocol::InputMode, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::InputMode>, 1> encoded{{{6, 5}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::InputMode>, 1> decoded{{{5, 6}}};
    static constexpr std::array<std::uint32_t, 1> absent{{5}};
    static constexpr std::array<std::uint32_t, 1> lossy{{6}};
};

template <int V> requires (V >= 407 && V < 2259)
struct numbering_of<::bedrock::protocol::InputMode, V> : Numbering<::bedrock::protocol::InputMode, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
