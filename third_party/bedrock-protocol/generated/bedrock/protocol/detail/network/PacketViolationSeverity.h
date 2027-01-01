#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class PacketViolationSeverity : std::int32_t {
    Unknown = -1,
    Warning = 0,
    FinalWarning = 1,
    TerminatingConnection = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PacketViolationSeverity_ { using type = ::bedrock::protocol::PacketViolationSeverity; };

}  // namespace detail

template <int V> using PacketViolationSeverity_ = typename detail::PacketViolationSeverity_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PacketViolationSeverity, 4> values_v<::bedrock::protocol::PacketViolationSeverity>{{
    ::bedrock::protocol::PacketViolationSeverity::Unknown,
    ::bedrock::protocol::PacketViolationSeverity::Warning,
    ::bedrock::protocol::PacketViolationSeverity::FinalWarning,
    ::bedrock::protocol::PacketViolationSeverity::TerminatingConnection,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::PacketViolationSeverity>{{
    "unknown",
    "warning",
    "finalwarning",
    "terminatingconnection",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::PacketViolationSeverity>{{
    "UNKNOWN",
    "WARNING",
    "FINAL_WARNING",
    "TERMINATING_CONNECTION",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PacketViolationSeverity>{"PacketViolationSeverity"};

}  // namespace detail

}  // namespace bedrock::protocol
