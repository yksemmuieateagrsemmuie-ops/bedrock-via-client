#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class VirtualContainerCloseCause : std::uint8_t {
    Unknown = 0,
    UserClosed = 1,
    ServerRequested = 2,
    UserBusy = 3,
    ClientNotReady = 4,
    InvalidContents = 5,
    UiCreationFailed = 6,
    UiCancelled = 7,
};

namespace detail {

template <int V>
struct VirtualContainerCloseCause_;

template <int V> requires (V == 2259)
struct VirtualContainerCloseCause_<V> { using type = ::bedrock::protocol::VirtualContainerCloseCause; };

}  // namespace detail

template <int V> using VirtualContainerCloseCause_ = typename detail::VirtualContainerCloseCause_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::VirtualContainerCloseCause, 8> values_v<::bedrock::protocol::VirtualContainerCloseCause>{{
    ::bedrock::protocol::VirtualContainerCloseCause::Unknown,
    ::bedrock::protocol::VirtualContainerCloseCause::UserClosed,
    ::bedrock::protocol::VirtualContainerCloseCause::ServerRequested,
    ::bedrock::protocol::VirtualContainerCloseCause::UserBusy,
    ::bedrock::protocol::VirtualContainerCloseCause::ClientNotReady,
    ::bedrock::protocol::VirtualContainerCloseCause::InvalidContents,
    ::bedrock::protocol::VirtualContainerCloseCause::UiCreationFailed,
    ::bedrock::protocol::VirtualContainerCloseCause::UiCancelled,
}};

template <>
inline constexpr std::array<std::string_view, 8> names_v<::bedrock::protocol::VirtualContainerCloseCause>{{
    "unknown",
    "userclosed",
    "serverrequested",
    "userbusy",
    "clientnotready",
    "invalidcontents",
    "uicreationfailed",
    "uicancelled",
}};

template <>
inline constexpr std::array<std::string_view, 8> schema_names_v<::bedrock::protocol::VirtualContainerCloseCause>{{
    "UNKNOWN",
    "USER_CLOSED",
    "SERVER_REQUESTED",
    "USER_BUSY",
    "CLIENT_NOT_READY",
    "INVALID_CONTENTS",
    "UI_CREATION_FAILED",
    "UI_CANCELLED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::VirtualContainerCloseCause>{"VirtualContainerCloseCause"};

template <int V> requires (V >= 407 && V < 2259)
struct numbering_of<::bedrock::protocol::VirtualContainerCloseCause, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
