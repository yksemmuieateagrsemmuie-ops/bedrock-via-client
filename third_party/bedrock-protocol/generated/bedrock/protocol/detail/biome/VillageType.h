#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class VillageType : std::uint8_t {
    Desert = 0,
    Ice = 1,
    Savanna = 2,
    Taiga = 3,
    Default = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct VillageType_ { using type = ::bedrock::protocol::VillageType; };

}  // namespace detail

template <int V> using VillageType_ = typename detail::VillageType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::VillageType, 5> values_v<::bedrock::protocol::VillageType>{{
    ::bedrock::protocol::VillageType::Desert,
    ::bedrock::protocol::VillageType::Ice,
    ::bedrock::protocol::VillageType::Savanna,
    ::bedrock::protocol::VillageType::Taiga,
    ::bedrock::protocol::VillageType::Default,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::VillageType>{{
    "desert",
    "ice",
    "savanna",
    "taiga",
    "default",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::VillageType>{{
    "DESERT",
    "ICE",
    "SAVANNA",
    "TAIGA",
    "DEFAULT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::VillageType>{"VillageType"};

}  // namespace detail

}  // namespace bedrock::protocol
