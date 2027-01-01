#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ScorePacketEntryAction : std::uint8_t {
    Remove = 0,
    ChangePlayer = 1,
    ChangeEntity = 2,
    ChangeFakePlayer = 3,
};

namespace detail {

template <int V>
struct ScorePacketEntryAction_;

template <int V> requires (V >= 2168 && V <= 2259)
struct ScorePacketEntryAction_<V> { using type = ::bedrock::protocol::ScorePacketEntryAction; };

}  // namespace detail

template <int V> using ScorePacketEntryAction_ = typename detail::ScorePacketEntryAction_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ScorePacketEntryAction, 4> values_v<::bedrock::protocol::ScorePacketEntryAction>{{
    ::bedrock::protocol::ScorePacketEntryAction::Remove,
    ::bedrock::protocol::ScorePacketEntryAction::ChangePlayer,
    ::bedrock::protocol::ScorePacketEntryAction::ChangeEntity,
    ::bedrock::protocol::ScorePacketEntryAction::ChangeFakePlayer,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::ScorePacketEntryAction>{{
    "remove",
    "changeplayer",
    "changeentity",
    "changefakeplayer",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::ScorePacketEntryAction>{{
    "REMOVE",
    "CHANGE_PLAYER",
    "CHANGE_ENTITY",
    "CHANGE_FAKE_PLAYER",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ScorePacketEntryAction>{"ScorePacketEntryAction"};

template <int V> requires (V >= 407 && V < 2168)
struct numbering_of<::bedrock::protocol::ScorePacketEntryAction, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
