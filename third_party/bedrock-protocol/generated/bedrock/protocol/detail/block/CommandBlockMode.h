#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class CommandBlockMode : std::uint16_t {
    Normal = 0,
    Repeating = 1,
    Chain = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CommandBlockMode_ { using type = ::bedrock::protocol::CommandBlockMode; };

}  // namespace detail

template <int V> using CommandBlockMode_ = typename detail::CommandBlockMode_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CommandBlockMode, 3> values_v<::bedrock::protocol::CommandBlockMode>{{
    ::bedrock::protocol::CommandBlockMode::Normal,
    ::bedrock::protocol::CommandBlockMode::Repeating,
    ::bedrock::protocol::CommandBlockMode::Chain,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::CommandBlockMode>{{
    "normal",
    "repeating",
    "chain",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::CommandBlockMode>{{
    "NORMAL",
    "REPEATING",
    "CHAIN",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CommandBlockMode>{"CommandBlockMode"};

}  // namespace detail

}  // namespace bedrock::protocol
