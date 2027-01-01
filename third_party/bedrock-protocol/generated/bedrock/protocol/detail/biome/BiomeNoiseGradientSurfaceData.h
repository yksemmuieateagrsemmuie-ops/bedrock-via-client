#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/biome/NoiseDescriptor.h>
#include <bedrock/protocol/detail/biome/SerializedNoiseBlockSpecifier.h>

namespace bedrock::protocol {

namespace v407 {

struct BiomeNoiseGradientSurfaceData {
    std::vector<std::uint32_t> non_replaceable_blocks{};
    std::vector<std::uint32_t> gradient_blocks{};
    std::string noise_seed_string{};
    std::int32_t first_octave{};
    std::vector<float> amplitudes{};

    friend bool operator==(const BiomeNoiseGradientSurfaceData &, const BiomeNoiseGradientSurfaceData &) = default;
};

}  // namespace v407

struct BiomeNoiseGradientSurfaceData {
    std::vector<std::uint32_t> non_replaceable_blocks{};
    std::vector<::bedrock::protocol::SerializedNoiseBlockSpecifier> gradient_block_ranges{};
    ::bedrock::protocol::NoiseDescriptor noise_descriptor{};

    friend bool operator==(const BiomeNoiseGradientSurfaceData &, const BiomeNoiseGradientSurfaceData &) = default;
};

namespace detail {

template <int V>
struct BiomeNoiseGradientSurfaceData_;

template <int V> requires (V >= 407 && V < 1001)
struct BiomeNoiseGradientSurfaceData_<V> { using type = ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData; };

template <int V> requires (V >= 1001 && V <= 2259)
struct BiomeNoiseGradientSurfaceData_<V> { using type = ::bedrock::protocol::BiomeNoiseGradientSurfaceData; };

}  // namespace detail

template <int V> using BiomeNoiseGradientSurfaceData_ = typename detail::BiomeNoiseGradientSurfaceData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData>{"BiomeNoiseGradientSurfaceData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData>{{
    "non_replaceable_blocks",
    "gradient_blocks",
    "noise_seed_string",
    "first_octave",
    "amplitudes",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.non_replaceable_blocks;
        }
        else if constexpr (I == 1) {
            return value.gradient_blocks;
        }
        else if constexpr (I == 2) {
            return value.noise_seed_string;
        }
        else if constexpr (I == 3) {
            return value.first_octave;
        }
        else {
            return value.amplitudes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeNoiseGradientSurfaceData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeNoiseGradientSurfaceData>{"BiomeNoiseGradientSurfaceData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::BiomeNoiseGradientSurfaceData>{{
    "non_replaceable_blocks",
    "gradient_block_ranges",
    "noise_descriptor",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeNoiseGradientSurfaceData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.non_replaceable_blocks;
        }
        else if constexpr (I == 1) {
            return value.gradient_block_ranges;
        }
        else {
            return value.noise_descriptor;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData, Errc>;
};

template <int V> requires (V >= 407 && V < 1001)
struct Serializer<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData, V> : Serializer<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData, 407> {};

template <>
struct Serializer<::bedrock::protocol::BiomeNoiseGradientSurfaceData, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeNoiseGradientSurfaceData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeNoiseGradientSurfaceData, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeNoiseGradientSurfaceData, V> : Serializer<::bedrock::protocol::BiomeNoiseGradientSurfaceData, 1001> {};

}  // namespace bedrock::protocol
