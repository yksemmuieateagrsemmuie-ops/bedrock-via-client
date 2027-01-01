#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/biome/BiomeCappedSurfaceData.h>
#include <bedrock/protocol/detail/biome/BiomeMesaSurfaceData.h>
#include <bedrock/protocol/detail/biome/BiomeNoiseGradientSurfaceData.h>
#include <bedrock/protocol/detail/biome/BiomeSurfaceMaterialData.h>

namespace bedrock::protocol {

namespace v407 {

struct BiomeSurfaceBuilderData {
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialData> surface_materials{};
    bool has_default_overworld_surface{};
    bool has_swamp_surface{};
    bool has_frozen_ocean_surface{};
    bool has_the_end_surface{};
    std::optional<::bedrock::protocol::BiomeMesaSurfaceData> mesa_surface{};
    std::optional<::bedrock::protocol::BiomeCappedSurfaceData> capped_surface{};
    std::optional<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData> noise_gradient_surface{};

    friend bool operator==(const BiomeSurfaceBuilderData &, const BiomeSurfaceBuilderData &) = default;
};

}  // namespace v407

struct BiomeSurfaceBuilderData {
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialData> surface_materials{};
    bool has_default_overworld_surface{};
    bool has_swamp_surface{};
    bool has_frozen_ocean_surface{};
    bool has_the_end_surface{};
    std::optional<::bedrock::protocol::BiomeMesaSurfaceData> mesa_surface{};
    std::optional<::bedrock::protocol::BiomeCappedSurfaceData> capped_surface{};
    std::optional<::bedrock::protocol::BiomeNoiseGradientSurfaceData> noise_gradient_surface{};

    friend bool operator==(const BiomeSurfaceBuilderData &, const BiomeSurfaceBuilderData &) = default;
};

namespace detail {

template <int V>
struct BiomeSurfaceBuilderData_;

template <int V> requires (V >= 407 && V < 1001)
struct BiomeSurfaceBuilderData_<V> { using type = ::bedrock::protocol::v407::BiomeSurfaceBuilderData; };

template <int V> requires (V >= 1001 && V <= 2259)
struct BiomeSurfaceBuilderData_<V> { using type = ::bedrock::protocol::BiomeSurfaceBuilderData; };

}  // namespace detail

template <int V> using BiomeSurfaceBuilderData_ = typename detail::BiomeSurfaceBuilderData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::BiomeSurfaceBuilderData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::BiomeSurfaceBuilderData>{"BiomeSurfaceBuilderData"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v407::BiomeSurfaceBuilderData>{{
    "surface_materials",
    "has_default_overworld_surface",
    "has_swamp_surface",
    "has_frozen_ocean_surface",
    "has_the_end_surface",
    "mesa_surface",
    "capped_surface",
    "noise_gradient_surface",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::BiomeSurfaceBuilderData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.surface_materials;
        }
        else if constexpr (I == 1) {
            return value.has_default_overworld_surface;
        }
        else if constexpr (I == 2) {
            return value.has_swamp_surface;
        }
        else if constexpr (I == 3) {
            return value.has_frozen_ocean_surface;
        }
        else if constexpr (I == 4) {
            return value.has_the_end_surface;
        }
        else if constexpr (I == 5) {
            return value.mesa_surface;
        }
        else if constexpr (I == 6) {
            return value.capped_surface;
        }
        else {
            return value.noise_gradient_surface;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeSurfaceBuilderData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeSurfaceBuilderData>{"BiomeSurfaceBuilderData"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::BiomeSurfaceBuilderData>{{
    "surface_materials",
    "has_default_overworld_surface",
    "has_swamp_surface",
    "has_frozen_ocean_surface",
    "has_the_end_surface",
    "mesa_surface",
    "capped_surface",
    "noise_gradient_surface",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeSurfaceBuilderData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.surface_materials;
        }
        else if constexpr (I == 1) {
            return value.has_default_overworld_surface;
        }
        else if constexpr (I == 2) {
            return value.has_swamp_surface;
        }
        else if constexpr (I == 3) {
            return value.has_frozen_ocean_surface;
        }
        else if constexpr (I == 4) {
            return value.has_the_end_surface;
        }
        else if constexpr (I == 5) {
            return value.mesa_surface;
        }
        else if constexpr (I == 6) {
            return value.capped_surface;
        }
        else {
            return value.noise_gradient_surface;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::BiomeSurfaceBuilderData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeSurfaceBuilderData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeSurfaceBuilderData, Errc>;
};

template <int V> requires (V >= 407 && V < 1001)
struct Serializer<::bedrock::protocol::v407::BiomeSurfaceBuilderData, V> : Serializer<::bedrock::protocol::v407::BiomeSurfaceBuilderData, 407> {};

template <>
struct Serializer<::bedrock::protocol::BiomeSurfaceBuilderData, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeSurfaceBuilderData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeSurfaceBuilderData, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeSurfaceBuilderData, V> : Serializer<::bedrock::protocol::BiomeSurfaceBuilderData, 1001> {};

}  // namespace bedrock::protocol
