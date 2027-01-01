#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class MatchmakingState : std::uint8_t {
    Idle = 0,
    Matchmaking = 1,
    MatchFound = 2,
    Canceled = 3,
    PlayerLeftParty = 4,
    PlayerLeftServer = 5,
    ServerShutdown = 6,
    TimedOut = 7,
    RequeueAsParty = 8,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MatchmakingState_ { using type = ::bedrock::protocol::MatchmakingState; };

}  // namespace detail

template <int V> using MatchmakingState_ = typename detail::MatchmakingState_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MatchmakingState, 9> values_v<::bedrock::protocol::MatchmakingState>{{
    ::bedrock::protocol::MatchmakingState::Idle,
    ::bedrock::protocol::MatchmakingState::Matchmaking,
    ::bedrock::protocol::MatchmakingState::MatchFound,
    ::bedrock::protocol::MatchmakingState::Canceled,
    ::bedrock::protocol::MatchmakingState::PlayerLeftParty,
    ::bedrock::protocol::MatchmakingState::PlayerLeftServer,
    ::bedrock::protocol::MatchmakingState::ServerShutdown,
    ::bedrock::protocol::MatchmakingState::TimedOut,
    ::bedrock::protocol::MatchmakingState::RequeueAsParty,
}};

template <>
inline constexpr std::array<std::string_view, 9> names_v<::bedrock::protocol::MatchmakingState>{{
    "idle",
    "matchmaking",
    "matchfound",
    "canceled",
    "playerleftparty",
    "playerleftserver",
    "servershutdown",
    "timedout",
    "requeueasparty",
}};

template <>
inline constexpr std::array<std::string_view, 9> schema_names_v<::bedrock::protocol::MatchmakingState>{{
    "IDLE",
    "MATCHMAKING",
    "MATCH_FOUND",
    "CANCELED",
    "PLAYER_LEFT_PARTY",
    "PLAYER_LEFT_SERVER",
    "SERVER_SHUTDOWN",
    "TIMED_OUT",
    "REQUEUE_AS_PARTY",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MatchmakingState>{"MatchmakingState"};

}  // namespace detail

}  // namespace bedrock::protocol
