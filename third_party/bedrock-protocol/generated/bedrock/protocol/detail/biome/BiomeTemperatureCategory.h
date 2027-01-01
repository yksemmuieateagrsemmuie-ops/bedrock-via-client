#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class BiomeTemperatureCategory : std::uint8_t {
    Medium = 0,
    Warm = 1,
    Lukewarm = 2,
    Cold = 3,
    Frozen = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeTemperatureCategory_ { using type = ::bedrock::protocol::BiomeTemperatureCategory; };

}  // namespace detail

template <int V> using BiomeTemperatureCategory_ = typename detail::BiomeTemperatureCategory_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::BiomeTemperatureCategory, 5> values_v<::bedrock::protocol::BiomeTemperatureCategory>{{
    ::bedrock::protocol::BiomeTemperatureCategory::Medium,
    ::bedrock::protocol::BiomeTemperatureCategory::Warm,
    ::bedrock::protocol::BiomeTemperatureCategory::Lukewarm,
    ::bedrock::protocol::BiomeTemperatureCategory::Cold,
    ::bedrock::protocol::BiomeTemperatureCategory::Frozen,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::BiomeTemperatureCategory>{{
    "medium",
    "warm",
    "lukewarm",
    "cold",
    "frozen",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::BiomeTemperatureCategory>{{
    "MEDIUM",
    "WARM",
    "LUKEWARM",
    "COLD",
    "FROZEN",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::BiomeTemperatureCategory>{"BiomeTemperatureCategory"};

}  // namespace detail

}  // namespace bedrock::protocol
