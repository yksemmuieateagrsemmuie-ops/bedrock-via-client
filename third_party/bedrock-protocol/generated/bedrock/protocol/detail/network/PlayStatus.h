#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class PlayStatus : std::int32_t {
    LoginSuccess = 0,
    LoginFailedClientOld = 1,
    LoginFailedServerOld = 2,
    PlayerSpawn = 3,
    LoginFailedInvalidTenant = 4,
    LoginFailedEditionMismatchEduToVanilla = 5,
    LoginFailedEditionMismatchVanillaToEdu = 6,
    LoginFailedServerFullSubClient = 7,
    LoginFailedEditorMismatchEditorToVanilla = 8,
    LoginFailedEditorMismatchVanillaToEditor = 9,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PlayStatus_ { using type = ::bedrock::protocol::PlayStatus; };

}  // namespace detail

template <int V> using PlayStatus_ = typename detail::PlayStatus_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PlayStatus, 10> values_v<::bedrock::protocol::PlayStatus>{{
    ::bedrock::protocol::PlayStatus::LoginSuccess,
    ::bedrock::protocol::PlayStatus::LoginFailedClientOld,
    ::bedrock::protocol::PlayStatus::LoginFailedServerOld,
    ::bedrock::protocol::PlayStatus::PlayerSpawn,
    ::bedrock::protocol::PlayStatus::LoginFailedInvalidTenant,
    ::bedrock::protocol::PlayStatus::LoginFailedEditionMismatchEduToVanilla,
    ::bedrock::protocol::PlayStatus::LoginFailedEditionMismatchVanillaToEdu,
    ::bedrock::protocol::PlayStatus::LoginFailedServerFullSubClient,
    ::bedrock::protocol::PlayStatus::LoginFailedEditorMismatchEditorToVanilla,
    ::bedrock::protocol::PlayStatus::LoginFailedEditorMismatchVanillaToEditor,
}};

template <>
inline constexpr std::array<std::string_view, 10> names_v<::bedrock::protocol::PlayStatus>{{
    "loginsuccess",
    "loginfailedclientold",
    "loginfailedserverold",
    "playerspawn",
    "loginfailedinvalidtenant",
    "loginfailededitionmismatchedutovanilla",
    "loginfailededitionmismatchvanillatoedu",
    "loginfailedserverfullsubclient",
    "loginfailededitormismatcheditortovanilla",
    "loginfailededitormismatchvanillatoeditor",
}};

template <>
inline constexpr std::array<std::string_view, 10> schema_names_v<::bedrock::protocol::PlayStatus>{{
    "LOGIN_SUCCESS",
    "LOGIN_FAILED_CLIENT_OLD",
    "LOGIN_FAILED_SERVER_OLD",
    "PLAYER_SPAWN",
    "LOGIN_FAILED_INVALID_TENANT",
    "LOGIN_FAILED_EDITION_MISMATCH_EDU_TO_VANILLA",
    "LOGIN_FAILED_EDITION_MISMATCH_VANILLA_TO_EDU",
    "LOGIN_FAILED_SERVER_FULL_SUB_CLIENT",
    "LOGIN_FAILED_EDITOR_MISMATCH_EDITOR_TO_VANILLA",
    "LOGIN_FAILED_EDITOR_MISMATCH_VANILLA_TO_EDITOR",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PlayStatus>{"PlayStatus"};

template <>
struct Numbering<::bedrock::protocol::PlayStatus, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayStatus>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayStatus>, 0> decoded{};
    static constexpr std::array<std::int32_t, 2> absent{{8, 9}};
    static constexpr std::array<std::int32_t, 2> lossy{{8, 9}};
};

template <int V> requires (V >= 407 && V < 534)
struct numbering_of<::bedrock::protocol::PlayStatus, V> : Numbering<::bedrock::protocol::PlayStatus, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
