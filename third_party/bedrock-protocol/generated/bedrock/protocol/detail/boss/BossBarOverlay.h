#pragma once
// IWYU pragma: private, include <bedrock/protocol/boss.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class BossBarOverlay : std::uint8_t {
    Progress = 0,
    Notched6 = 1,
    Notched10 = 2,
    Notched12 = 3,
    Notched20 = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BossBarOverlay_ { using type = ::bedrock::protocol::BossBarOverlay; };

}  // namespace detail

template <int V> using BossBarOverlay_ = typename detail::BossBarOverlay_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::BossBarOverlay, 5> values_v<::bedrock::protocol::BossBarOverlay>{{
    ::bedrock::protocol::BossBarOverlay::Progress,
    ::bedrock::protocol::BossBarOverlay::Notched6,
    ::bedrock::protocol::BossBarOverlay::Notched10,
    ::bedrock::protocol::BossBarOverlay::Notched12,
    ::bedrock::protocol::BossBarOverlay::Notched20,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::BossBarOverlay>{{
    "progress",
    "notched6",
    "notched10",
    "notched12",
    "notched20",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::BossBarOverlay>{{
    "PROGRESS",
    "NOTCHED_6",
    "NOTCHED_10",
    "NOTCHED_12",
    "NOTCHED_20",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::BossBarOverlay>{"BossBarOverlay"};

}  // namespace detail

}  // namespace bedrock::protocol
