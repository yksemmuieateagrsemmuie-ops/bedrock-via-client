#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct BiomeClimateData {
    float temperature{};
    float downfall{};
    float red_spore_density{};
    float blue_spore_density{};
    float ash_density{};
    float white_ash_density{};
    float snow_accumulation_min{};
    float snow_accumulation_max{};

    friend bool operator==(const BiomeClimateData &, const BiomeClimateData &) = default;
};

}  // namespace v407

struct BiomeClimateData {
    float temperature{};
    float downfall{};
    float snow_accumulation_min{};
    float snow_accumulation_max{};

    friend bool operator==(const BiomeClimateData &, const BiomeClimateData &) = default;
};

namespace detail {

template <int V>
struct BiomeClimateData_;

template <int V> requires (V >= 407 && V < 844)
struct BiomeClimateData_<V> { using type = ::bedrock::protocol::v407::BiomeClimateData; };

template <int V> requires (V >= 844 && V <= 2259)
struct BiomeClimateData_<V> { using type = ::bedrock::protocol::BiomeClimateData; };

}  // namespace detail

template <int V> using BiomeClimateData_ = typename detail::BiomeClimateData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::BiomeClimateData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::BiomeClimateData>{"BiomeClimateData"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v407::BiomeClimateData>{{
    "temperature",
    "downfall",
    "red_spore_density",
    "blue_spore_density",
    "ash_density",
    "white_ash_density",
    "snow_accumulation_min",
    "snow_accumulation_max",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::BiomeClimateData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.temperature;
        }
        else if constexpr (I == 1) {
            return value.downfall;
        }
        else if constexpr (I == 2) {
            return value.red_spore_density;
        }
        else if constexpr (I == 3) {
            return value.blue_spore_density;
        }
        else if constexpr (I == 4) {
            return value.ash_density;
        }
        else if constexpr (I == 5) {
            return value.white_ash_density;
        }
        else if constexpr (I == 6) {
            return value.snow_accumulation_min;
        }
        else {
            return value.snow_accumulation_max;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeClimateData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeClimateData>{"BiomeClimateData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::BiomeClimateData>{{
    "temperature",
    "downfall",
    "snow_accumulation_min",
    "snow_accumulation_max",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeClimateData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.temperature;
        }
        else if constexpr (I == 1) {
            return value.downfall;
        }
        else if constexpr (I == 2) {
            return value.snow_accumulation_min;
        }
        else {
            return value.snow_accumulation_max;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::BiomeClimateData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeClimateData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeClimateData, Errc>;
};

template <int V> requires (V >= 407 && V < 844)
struct Serializer<::bedrock::protocol::v407::BiomeClimateData, V> : Serializer<::bedrock::protocol::v407::BiomeClimateData, 407> {};

template <>
struct Serializer<::bedrock::protocol::BiomeClimateData, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeClimateData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeClimateData, Errc>;
};

template <int V> requires (V >= 844 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeClimateData, V> : Serializer<::bedrock::protocol::BiomeClimateData, 844> {};

}  // namespace bedrock::protocol
