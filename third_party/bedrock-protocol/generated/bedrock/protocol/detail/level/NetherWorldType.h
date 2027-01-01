#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class NetherWorldType : bool {
    Normal = 0,
    Flat = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct NetherWorldType_ { using type = ::bedrock::protocol::NetherWorldType; };

}  // namespace detail

template <int V> using NetherWorldType_ = typename detail::NetherWorldType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::NetherWorldType, 2> values_v<::bedrock::protocol::NetherWorldType>{{
    ::bedrock::protocol::NetherWorldType::Normal,
    ::bedrock::protocol::NetherWorldType::Flat,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::NetherWorldType>{{
    "normal",
    "flat",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::NetherWorldType>{{
    "NORMAL",
    "FLAT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::NetherWorldType>{"NetherWorldType"};

}  // namespace detail

}  // namespace bedrock::protocol
