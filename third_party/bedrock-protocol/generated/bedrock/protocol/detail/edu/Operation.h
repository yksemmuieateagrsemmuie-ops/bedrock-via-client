#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class Operation : std::uint8_t {
    None = 0,
    Get = 1,
    Set = 2,
    Reset = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Operation_ { using type = ::bedrock::protocol::Operation; };

}  // namespace detail

template <int V> using Operation_ = typename detail::Operation_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::Operation, 4> values_v<::bedrock::protocol::Operation>{{
    ::bedrock::protocol::Operation::None,
    ::bedrock::protocol::Operation::Get,
    ::bedrock::protocol::Operation::Set,
    ::bedrock::protocol::Operation::Reset,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::Operation>{{
    "none",
    "get",
    "set",
    "reset",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::Operation>{{
    "NONE",
    "GET",
    "SET",
    "RESET",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::Operation>{"Operation"};

}  // namespace detail

}  // namespace bedrock::protocol
