#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class Category : std::uint8_t {
    None = 0,
    CodeStatus = 1,
    Instantiation = 2,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Category_ { using type = ::bedrock::protocol::Category; };

}  // namespace detail

template <int V> using Category_ = typename detail::Category_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::Category, 3> values_v<::bedrock::protocol::Category>{{
    ::bedrock::protocol::Category::None,
    ::bedrock::protocol::Category::CodeStatus,
    ::bedrock::protocol::Category::Instantiation,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::Category>{{
    "none",
    "codestatus",
    "instantiation",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::Category>{{
    "NONE",
    "CODE_STATUS",
    "INSTANTIATION",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::Category>{"Category"};

}  // namespace detail

}  // namespace bedrock::protocol
