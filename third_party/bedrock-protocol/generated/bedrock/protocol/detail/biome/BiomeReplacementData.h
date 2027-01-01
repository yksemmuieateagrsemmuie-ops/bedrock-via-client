#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct BiomeReplacementData {
    std::uint16_t replacement_biome{};
    std::uint16_t dimension{};
    std::vector<std::uint16_t> target_biomes{};
    float amount{};
    float noise_frequency_scale{};
    std::uint32_t replacement_index{};

    friend bool operator==(const BiomeReplacementData &, const BiomeReplacementData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeReplacementData_ { using type = ::bedrock::protocol::BiomeReplacementData; };

}  // namespace detail

template <int V> using BiomeReplacementData_ = typename detail::BiomeReplacementData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeReplacementData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeReplacementData>{"BiomeReplacementData"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::BiomeReplacementData>{{
    "replacement_biome",
    "dimension",
    "target_biomes",
    "amount",
    "noise_frequency_scale",
    "replacement_index",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeReplacementData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.replacement_biome;
        }
        else if constexpr (I == 1) {
            return value.dimension;
        }
        else if constexpr (I == 2) {
            return value.target_biomes;
        }
        else if constexpr (I == 3) {
            return value.amount;
        }
        else if constexpr (I == 4) {
            return value.noise_frequency_scale;
        }
        else {
            return value.replacement_index;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeReplacementData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeReplacementData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeReplacementData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeReplacementData, V> : Serializer<::bedrock::protocol::BiomeReplacementData, 407> {};

}  // namespace bedrock::protocol
