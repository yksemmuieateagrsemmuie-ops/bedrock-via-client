#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace AnimatePacket_nested {

enum class Action : std::uint8_t {
    NoAction = 0,
    Swing = 1,
    WakeUp = 3,
    CriticalHit = 4,
    MagicCriticalHit = 5,
    RowRight = 128,
    RowLeft = 129,
};

}  // namespace AnimatePacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::AnimatePacket_nested::Action, 7> values_v<::bedrock::protocol::AnimatePacket_nested::Action>{{
    ::bedrock::protocol::AnimatePacket_nested::Action::NoAction,
    ::bedrock::protocol::AnimatePacket_nested::Action::Swing,
    ::bedrock::protocol::AnimatePacket_nested::Action::WakeUp,
    ::bedrock::protocol::AnimatePacket_nested::Action::CriticalHit,
    ::bedrock::protocol::AnimatePacket_nested::Action::MagicCriticalHit,
    ::bedrock::protocol::AnimatePacket_nested::Action::RowRight,
    ::bedrock::protocol::AnimatePacket_nested::Action::RowLeft,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::AnimatePacket_nested::Action>{{
    "noaction",
    "swing",
    "wakeup",
    "criticalhit",
    "magiccriticalhit",
    "rowright",
    "rowleft",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::AnimatePacket_nested::Action>{{
    "NO_ACTION",
    "SWING",
    "WAKE_UP",
    "CRITICAL_HIT",
    "MAGIC_CRITICAL_HIT",
    "ROW_RIGHT",
    "ROW_LEFT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::AnimatePacket_nested::Action>{"AnimatePacket::Action"};

template <>
struct Numbering<::bedrock::protocol::AnimatePacket_nested::Action, 800> {
    static constexpr std::array<NumberPair<::bedrock::protocol::AnimatePacket_nested::Action>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::AnimatePacket_nested::Action>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 2> absent{{128, 129}};
    static constexpr std::array<std::uint8_t, 2> lossy{{128, 129}};
};

template <int V> requires (V >= 800 && V <= 2259)
struct numbering_of<::bedrock::protocol::AnimatePacket_nested::Action, V> : Numbering<::bedrock::protocol::AnimatePacket_nested::Action, 800> {};

}  // namespace detail

}  // namespace bedrock::protocol
