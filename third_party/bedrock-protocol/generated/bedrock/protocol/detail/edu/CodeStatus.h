#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class CodeStatus : std::uint8_t {
    None = 0,
    NotStarted = 1,
    InProgress = 2,
    Paused = 3,
    Error = 4,
    Succeeded = 5,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CodeStatus_ { using type = ::bedrock::protocol::CodeStatus; };

}  // namespace detail

template <int V> using CodeStatus_ = typename detail::CodeStatus_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CodeStatus, 6> values_v<::bedrock::protocol::CodeStatus>{{
    ::bedrock::protocol::CodeStatus::None,
    ::bedrock::protocol::CodeStatus::NotStarted,
    ::bedrock::protocol::CodeStatus::InProgress,
    ::bedrock::protocol::CodeStatus::Paused,
    ::bedrock::protocol::CodeStatus::Error,
    ::bedrock::protocol::CodeStatus::Succeeded,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::CodeStatus>{{
    "none",
    "notstarted",
    "inprogress",
    "paused",
    "error",
    "succeeded",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::CodeStatus>{{
    "NONE",
    "NOT_STARTED",
    "IN_PROGRESS",
    "PAUSED",
    "ERROR",
    "SUCCEEDED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CodeStatus>{"CodeStatus"};

}  // namespace detail

}  // namespace bedrock::protocol
