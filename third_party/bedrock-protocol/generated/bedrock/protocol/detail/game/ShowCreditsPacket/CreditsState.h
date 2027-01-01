#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ShowCreditsPacket_nested {

enum class CreditsState : std::int32_t {
    Start = 0,
    Finished = 1,
};

}  // namespace ShowCreditsPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ShowCreditsPacket_nested::CreditsState, 2> values_v<::bedrock::protocol::ShowCreditsPacket_nested::CreditsState>{{
    ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState::Start,
    ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState::Finished,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::ShowCreditsPacket_nested::CreditsState>{{
    "start",
    "finished",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::ShowCreditsPacket_nested::CreditsState>{{
    "START",
    "FINISHED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ShowCreditsPacket_nested::CreditsState>{"ShowCreditsPacket::CreditsState"};

}  // namespace detail

}  // namespace bedrock::protocol
