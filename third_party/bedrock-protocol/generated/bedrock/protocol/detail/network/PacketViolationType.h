#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class PacketViolationType : std::int32_t {
    Unknown = -1,
    PacketMalformed = 0,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PacketViolationType_ { using type = ::bedrock::protocol::PacketViolationType; };

}  // namespace detail

template <int V> using PacketViolationType_ = typename detail::PacketViolationType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PacketViolationType, 2> values_v<::bedrock::protocol::PacketViolationType>{{
    ::bedrock::protocol::PacketViolationType::Unknown,
    ::bedrock::protocol::PacketViolationType::PacketMalformed,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::PacketViolationType>{{
    "unknown",
    "packetmalformed",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::PacketViolationType>{{
    "UNKNOWN",
    "PACKET_MALFORMED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PacketViolationType>{"PacketViolationType"};

}  // namespace detail

}  // namespace bedrock::protocol
