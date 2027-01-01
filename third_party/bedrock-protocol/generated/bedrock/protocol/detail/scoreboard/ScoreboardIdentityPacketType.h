#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ScoreboardIdentityPacketType : std::uint8_t {
    Update = 0,
    Remove = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ScoreboardIdentityPacketType_ { using type = ::bedrock::protocol::ScoreboardIdentityPacketType; };

}  // namespace detail

template <int V> using ScoreboardIdentityPacketType_ = typename detail::ScoreboardIdentityPacketType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ScoreboardIdentityPacketType, 2> values_v<::bedrock::protocol::ScoreboardIdentityPacketType>{{
    ::bedrock::protocol::ScoreboardIdentityPacketType::Update,
    ::bedrock::protocol::ScoreboardIdentityPacketType::Remove,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::ScoreboardIdentityPacketType>{{
    "update",
    "remove",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::ScoreboardIdentityPacketType>{{
    "UPDATE",
    "REMOVE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ScoreboardIdentityPacketType>{"ScoreboardIdentityPacketType"};

}  // namespace detail

}  // namespace bedrock::protocol
