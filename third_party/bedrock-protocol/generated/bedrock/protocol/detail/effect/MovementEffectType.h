#pragma once
// IWYU pragma: private, include <bedrock/protocol/effect.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class MovementEffectType : std::int32_t {
    Invalid = -1,
    GlideBoost = 0,
    DolphinBoost = 1,
    GeyserBoost = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MovementEffectType_ { using type = ::bedrock::protocol::MovementEffectType; };

}  // namespace detail

template <int V> using MovementEffectType_ = typename detail::MovementEffectType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MovementEffectType, 4> values_v<::bedrock::protocol::MovementEffectType>{{
    ::bedrock::protocol::MovementEffectType::Invalid,
    ::bedrock::protocol::MovementEffectType::GlideBoost,
    ::bedrock::protocol::MovementEffectType::DolphinBoost,
    ::bedrock::protocol::MovementEffectType::GeyserBoost,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::MovementEffectType>{{
    "invalid",
    "glideboost",
    "dolphinboost",
    "geyserboost",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::MovementEffectType>{{
    "INVALID",
    "GLIDE_BOOST",
    "DOLPHIN_BOOST",
    "GEYSER_BOOST",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MovementEffectType>{"MovementEffectType"};

template <>
struct Numbering<::bedrock::protocol::MovementEffectType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MovementEffectType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MovementEffectType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 2> absent{{1, 2}};
    static constexpr std::array<std::int32_t, 2> lossy{{1, 2}};
};

template <>
struct Numbering<::bedrock::protocol::MovementEffectType, 776> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MovementEffectType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MovementEffectType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{2}};
    static constexpr std::array<std::int32_t, 1> lossy{{2}};
};

template <int V> requires (V >= 407 && V < 776)
struct numbering_of<::bedrock::protocol::MovementEffectType, V> : Numbering<::bedrock::protocol::MovementEffectType, 407> {};

template <int V> requires (V >= 776 && V < 1001)
struct numbering_of<::bedrock::protocol::MovementEffectType, V> : Numbering<::bedrock::protocol::MovementEffectType, 776> {};

}  // namespace detail

}  // namespace bedrock::protocol
