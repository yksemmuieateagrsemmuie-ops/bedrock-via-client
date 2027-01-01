#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/biome/BiomeTemperatureCategory.h>

namespace bedrock::protocol {

struct BiomeWeightedTemperatureData {
    ::bedrock::protocol::BiomeTemperatureCategory temperature{};
    std::uint32_t weight{};

    friend bool operator==(const BiomeWeightedTemperatureData &, const BiomeWeightedTemperatureData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeWeightedTemperatureData_ { using type = ::bedrock::protocol::BiomeWeightedTemperatureData; };

}  // namespace detail

template <int V> using BiomeWeightedTemperatureData_ = typename detail::BiomeWeightedTemperatureData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeWeightedTemperatureData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeWeightedTemperatureData>{"BiomeWeightedTemperatureData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::BiomeWeightedTemperatureData>{{
    "temperature",
    "weight",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeWeightedTemperatureData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.temperature;
        }
        else {
            return value.weight;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeWeightedTemperatureData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeWeightedTemperatureData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeWeightedTemperatureData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeWeightedTemperatureData, V> : Serializer<::bedrock::protocol::BiomeWeightedTemperatureData, 407> {};

}  // namespace bedrock::protocol
