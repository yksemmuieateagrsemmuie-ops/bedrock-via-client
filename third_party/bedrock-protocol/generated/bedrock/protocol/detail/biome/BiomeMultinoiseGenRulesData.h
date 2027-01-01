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

struct BiomeMultinoiseGenRulesData {
    float temperature{};
    float humidity{};
    float altitude{};
    float weirdness{};
    float weight{};

    friend bool operator==(const BiomeMultinoiseGenRulesData &, const BiomeMultinoiseGenRulesData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeMultinoiseGenRulesData_ { using type = ::bedrock::protocol::BiomeMultinoiseGenRulesData; };

}  // namespace detail

template <int V> using BiomeMultinoiseGenRulesData_ = typename detail::BiomeMultinoiseGenRulesData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeMultinoiseGenRulesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeMultinoiseGenRulesData>{"BiomeMultinoiseGenRulesData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::BiomeMultinoiseGenRulesData>{{
    "temperature",
    "humidity",
    "altitude",
    "weirdness",
    "weight",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeMultinoiseGenRulesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.temperature;
        }
        else if constexpr (I == 1) {
            return value.humidity;
        }
        else if constexpr (I == 2) {
            return value.altitude;
        }
        else if constexpr (I == 3) {
            return value.weirdness;
        }
        else {
            return value.weight;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeMultinoiseGenRulesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeMultinoiseGenRulesData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, V> : Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407> {};

}  // namespace bedrock::protocol
