#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class SpawnBiomeType : std::int16_t {
    Default = 0,
    UserDefined = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SpawnBiomeType_ { using type = ::bedrock::protocol::SpawnBiomeType; };

}  // namespace detail

template <int V> using SpawnBiomeType_ = typename detail::SpawnBiomeType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SpawnBiomeType, 2> values_v<::bedrock::protocol::SpawnBiomeType>{{
    ::bedrock::protocol::SpawnBiomeType::Default,
    ::bedrock::protocol::SpawnBiomeType::UserDefined,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::SpawnBiomeType>{{
    "default",
    "userdefined",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::SpawnBiomeType>{{
    "DEFAULT",
    "USER_DEFINED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SpawnBiomeType>{"SpawnBiomeType"};

}  // namespace detail

}  // namespace bedrock::protocol
