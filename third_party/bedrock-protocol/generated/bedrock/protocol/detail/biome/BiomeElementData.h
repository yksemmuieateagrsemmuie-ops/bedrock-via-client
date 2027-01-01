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

#include <bedrock/protocol/detail/biome/BiomeSurfaceMaterialData.h>
#include <bedrock/protocol/detail/molang/ExpressionOp.h>

namespace bedrock::protocol {

struct BiomeElementData {
    float noise_freq_scale{};
    float noise_lower_bound{};
    float noise_upper_bound{};
    ::bedrock::protocol::ExpressionOp height_min_type{};
    std::uint16_t height_min{};
    ::bedrock::protocol::ExpressionOp height_max_type{};
    std::uint16_t height_max{};
    ::bedrock::protocol::BiomeSurfaceMaterialData adjusted_materials{};

    friend bool operator==(const BiomeElementData &, const BiomeElementData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeElementData_ { using type = ::bedrock::protocol::BiomeElementData; };

}  // namespace detail

template <int V> using BiomeElementData_ = typename detail::BiomeElementData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeElementData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeElementData>{"BiomeElementData"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::BiomeElementData>{{
    "noise_freq_scale",
    "noise_lower_bound",
    "noise_upper_bound",
    "height_min_type",
    "height_min",
    "height_max_type",
    "height_max",
    "adjusted_materials",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeElementData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.noise_freq_scale;
        }
        else if constexpr (I == 1) {
            return value.noise_lower_bound;
        }
        else if constexpr (I == 2) {
            return value.noise_upper_bound;
        }
        else if constexpr (I == 3) {
            return value.height_min_type;
        }
        else if constexpr (I == 4) {
            return value.height_min;
        }
        else if constexpr (I == 5) {
            return value.height_max_type;
        }
        else if constexpr (I == 6) {
            return value.height_max;
        }
        else {
            return value.adjusted_materials;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeElementData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeElementData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeElementData, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::BiomeElementData, V> : Serializer<::bedrock::protocol::BiomeElementData, 407> {};

template <>
struct Serializer<::bedrock::protocol::BiomeElementData, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeElementData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeElementData, Errc>;
};

template <int V> requires (V >= 800 && V < 859)
struct Serializer<::bedrock::protocol::BiomeElementData, V> : Serializer<::bedrock::protocol::BiomeElementData, 800> {};

template <>
struct Serializer<::bedrock::protocol::BiomeElementData, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeElementData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeElementData, Errc>;
};

template <int V> requires (V >= 859 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeElementData, V> : Serializer<::bedrock::protocol::BiomeElementData, 859> {};

}  // namespace bedrock::protocol
