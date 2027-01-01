#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class UpdateType : std::uint8_t {
    ClearOverrides = 0,
    RemoveOverride = 1,
    SetIntOverride = 2,
    SetFloatOverride = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct UpdateType_ { using type = ::bedrock::protocol::UpdateType; };

}  // namespace detail

template <int V> using UpdateType_ = typename detail::UpdateType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::UpdateType, 4> values_v<::bedrock::protocol::UpdateType>{{
    ::bedrock::protocol::UpdateType::ClearOverrides,
    ::bedrock::protocol::UpdateType::RemoveOverride,
    ::bedrock::protocol::UpdateType::SetIntOverride,
    ::bedrock::protocol::UpdateType::SetFloatOverride,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::UpdateType>{{
    "clearoverrides",
    "removeoverride",
    "setintoverride",
    "setfloatoverride",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::UpdateType>{{
    "CLEAR_OVERRIDES",
    "REMOVE_OVERRIDE",
    "SET_INT_OVERRIDE",
    "SET_FLOAT_OVERRIDE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::UpdateType>{"UpdateType"};

}  // namespace detail

}  // namespace bedrock::protocol
