#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class SctpRecoveryProfile : std::uint8_t {
    Default = 0,
    Fast = 1,
    Balanced = 2,
};

namespace detail {

template <int V>
struct SctpRecoveryProfile_;

template <int V> requires (V == 2259)
struct SctpRecoveryProfile_<V> { using type = ::bedrock::protocol::SctpRecoveryProfile; };

}  // namespace detail

template <int V> using SctpRecoveryProfile_ = typename detail::SctpRecoveryProfile_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SctpRecoveryProfile, 3> values_v<::bedrock::protocol::SctpRecoveryProfile>{{
    ::bedrock::protocol::SctpRecoveryProfile::Default,
    ::bedrock::protocol::SctpRecoveryProfile::Fast,
    ::bedrock::protocol::SctpRecoveryProfile::Balanced,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::SctpRecoveryProfile>{{
    "default",
    "fast",
    "balanced",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::SctpRecoveryProfile>{{
    "DEFAULT",
    "FAST",
    "BALANCED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SctpRecoveryProfile>{"SctpRecoveryProfile"};

template <int V> requires (V >= 407 && V < 2259)
struct numbering_of<::bedrock::protocol::SctpRecoveryProfile, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
