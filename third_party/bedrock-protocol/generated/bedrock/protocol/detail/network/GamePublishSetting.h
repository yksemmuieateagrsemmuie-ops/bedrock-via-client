#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class GamePublishSetting : std::int32_t {
    NoMultiPlay = 0,
    InviteOnly = 1,
    FriendsOnly = 2,
    FriendsOfFriends = 3,
    Public = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct GamePublishSetting_ { using type = ::bedrock::protocol::GamePublishSetting; };

}  // namespace detail

template <int V> using GamePublishSetting_ = typename detail::GamePublishSetting_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::GamePublishSetting, 5> values_v<::bedrock::protocol::GamePublishSetting>{{
    ::bedrock::protocol::GamePublishSetting::NoMultiPlay,
    ::bedrock::protocol::GamePublishSetting::InviteOnly,
    ::bedrock::protocol::GamePublishSetting::FriendsOnly,
    ::bedrock::protocol::GamePublishSetting::FriendsOfFriends,
    ::bedrock::protocol::GamePublishSetting::Public,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::GamePublishSetting>{{
    "nomultiplay",
    "inviteonly",
    "friendsonly",
    "friendsoffriends",
    "public",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::GamePublishSetting>{{
    "NO_MULTI_PLAY",
    "INVITE_ONLY",
    "FRIENDS_ONLY",
    "FRIENDS_OF_FRIENDS",
    "PUBLIC",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::GamePublishSetting>{"GamePublishSetting"};

}  // namespace detail

}  // namespace bedrock::protocol
