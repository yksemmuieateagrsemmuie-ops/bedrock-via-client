#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/biome/BiomeConditionalTransformationData.h>
#include <bedrock/protocol/detail/biome/BiomeWeightedData.h>
#include <bedrock/protocol/detail/biome/BiomeWeightedTemperatureData.h>

namespace bedrock::protocol {

struct BiomeOverworldGenRulesData {
    std::vector<::bedrock::protocol::BiomeWeightedData> hills_transformations{};
    std::vector<::bedrock::protocol::BiomeWeightedData> mutate_transformations{};
    std::vector<::bedrock::protocol::BiomeWeightedData> river_transformations{};
    std::vector<::bedrock::protocol::BiomeWeightedData> shore_transformations{};
    std::vector<::bedrock::protocol::BiomeConditionalTransformationData> pre_hills_edge{};
    std::vector<::bedrock::protocol::BiomeConditionalTransformationData> post_shore_edge{};
    std::vector<::bedrock::protocol::BiomeWeightedTemperatureData> climate{};

    friend bool operator==(const BiomeOverworldGenRulesData &, const BiomeOverworldGenRulesData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeOverworldGenRulesData_ { using type = ::bedrock::protocol::BiomeOverworldGenRulesData; };

}  // namespace detail

template <int V> using BiomeOverworldGenRulesData_ = typename detail::BiomeOverworldGenRulesData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeOverworldGenRulesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeOverworldGenRulesData>{"BiomeOverworldGenRulesData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::BiomeOverworldGenRulesData>{{
    "hills_transformations",
    "mutate_transformations",
    "river_transformations",
    "shore_transformations",
    "pre_hills_edge",
    "post_shore_edge",
    "climate",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeOverworldGenRulesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.hills_transformations;
        }
        else if constexpr (I == 1) {
            return value.mutate_transformations;
        }
        else if constexpr (I == 2) {
            return value.river_transformations;
        }
        else if constexpr (I == 3) {
            return value.shore_transformations;
        }
        else if constexpr (I == 4) {
            return value.pre_hills_edge;
        }
        else if constexpr (I == 5) {
            return value.post_shore_edge;
        }
        else {
            return value.climate;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeOverworldGenRulesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeOverworldGenRulesData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, V> : Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407> {};

}  // namespace bedrock::protocol
