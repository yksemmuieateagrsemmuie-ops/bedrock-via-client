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
#include <bedrock/protocol/detail/biome/BiomeClimateData.h>
#include <bedrock/protocol/detail/biome/BiomeConsolidatedFeaturesData.h>
#include <bedrock/protocol/detail/biome/BiomeLegacyWorldGenRulesData.h>
#include <bedrock/protocol/detail/biome/BiomeMesaSurfaceData.h>
#include <bedrock/protocol/detail/biome/BiomeMountainParamsData.h>
#include <bedrock/protocol/detail/biome/BiomeMultinoiseGenRulesData.h>
#include <bedrock/protocol/detail/biome/BiomeOverworldGenRulesData.h>
#include <bedrock/protocol/detail/biome/BiomeReplacementsData.h>
#include <bedrock/protocol/detail/biome/BiomeSurfaceBuilderData.h>
#include <bedrock/protocol/detail/biome/BiomeSurfaceMaterialAdjustmentData.h>
#include <bedrock/protocol/detail/biome/BiomeSurfaceMaterialData.h>
#include <bedrock/protocol/detail/biome/VillageType.h>

namespace bedrock::protocol {

namespace v407 {

struct BiomeDefinitionChunkGenData {
    std::optional<::bedrock::protocol::v407::BiomeClimateData> climate{};
    std::optional<::bedrock::protocol::BiomeConsolidatedFeaturesData> consolidated_features{};
    std::optional<::bedrock::protocol::BiomeMountainParamsData> mountain_params{};
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData> surface_material_adjustments{};
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialData> surface_materials{};
    bool has_swamp_surface{};
    bool has_frozen_ocean_surface{};
    bool has_the_end_surface{};
    std::optional<::bedrock::protocol::BiomeMesaSurfaceData> mesa_surface{};
    std::optional<::bedrock::protocol::BiomeCappedSurfaceData> capped_surface{};
    std::optional<::bedrock::protocol::BiomeOverworldGenRulesData> overworld_gen_rules{};
    std::optional<::bedrock::protocol::BiomeMultinoiseGenRulesData> multinoise_gen_rules{};
    std::optional<::bedrock::protocol::BiomeLegacyWorldGenRulesData> legacy_world_gen_rules{};

    friend bool operator==(const BiomeDefinitionChunkGenData &, const BiomeDefinitionChunkGenData &) = default;
};

}  // namespace v407

namespace v844 {

struct BiomeDefinitionChunkGenData {
    std::optional<::bedrock::protocol::BiomeClimateData> climate{};
    std::optional<::bedrock::protocol::BiomeConsolidatedFeaturesData> consolidated_features{};
    std::optional<::bedrock::protocol::BiomeMountainParamsData> mountain_params{};
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData> surface_material_adjustments{};
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialData> surface_materials{};
    bool has_default_overworld_surface{};
    bool has_swamp_surface{};
    bool has_frozen_ocean_surface{};
    bool has_the_end_surface{};
    std::optional<::bedrock::protocol::BiomeMesaSurfaceData> mesa_surface{};
    std::optional<::bedrock::protocol::BiomeCappedSurfaceData> capped_surface{};
    std::optional<::bedrock::protocol::BiomeOverworldGenRulesData> overworld_gen_rules{};
    std::optional<::bedrock::protocol::BiomeMultinoiseGenRulesData> multinoise_gen_rules{};
    std::optional<::bedrock::protocol::BiomeLegacyWorldGenRulesData> legacy_world_gen_rules{};

    friend bool operator==(const BiomeDefinitionChunkGenData &, const BiomeDefinitionChunkGenData &) = default;
};

}  // namespace v844

namespace v859 {

struct BiomeDefinitionChunkGenData {
    std::optional<::bedrock::protocol::BiomeClimateData> climate{};
    std::optional<::bedrock::protocol::BiomeConsolidatedFeaturesData> consolidated_features{};
    std::optional<::bedrock::protocol::BiomeMountainParamsData> mountain_params{};
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData> surface_material_adjustments{};
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialData> surface_materials{};
    bool has_default_overworld_surface{};
    bool has_swamp_surface{};
    bool has_frozen_ocean_surface{};
    bool has_the_end_surface{};
    std::optional<::bedrock::protocol::BiomeMesaSurfaceData> mesa_surface{};
    std::optional<::bedrock::protocol::BiomeCappedSurfaceData> capped_surface{};
    std::optional<::bedrock::protocol::BiomeOverworldGenRulesData> overworld_gen_rules{};
    std::optional<::bedrock::protocol::BiomeMultinoiseGenRulesData> multinoise_gen_rules{};
    std::optional<::bedrock::protocol::BiomeLegacyWorldGenRulesData> legacy_world_gen_rules{};
    std::optional<::bedrock::protocol::BiomeReplacementsData> replace_biomes{};

    friend bool operator==(const BiomeDefinitionChunkGenData &, const BiomeDefinitionChunkGenData &) = default;
};

}  // namespace v859

namespace v924 {

struct BiomeDefinitionChunkGenData {
    std::optional<::bedrock::protocol::BiomeClimateData> climate{};
    std::optional<::bedrock::protocol::BiomeConsolidatedFeaturesData> consolidated_features{};
    std::optional<::bedrock::protocol::BiomeMountainParamsData> mountain_params{};
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData> surface_material_adjustments{};
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialData> surface_materials{};
    bool has_default_overworld_surface{};
    bool has_swamp_surface{};
    bool has_frozen_ocean_surface{};
    bool has_the_end_surface{};
    std::optional<::bedrock::protocol::BiomeMesaSurfaceData> mesa_surface{};
    std::optional<::bedrock::protocol::BiomeCappedSurfaceData> capped_surface{};
    std::optional<::bedrock::protocol::BiomeOverworldGenRulesData> overworld_gen_rules{};
    std::optional<::bedrock::protocol::BiomeMultinoiseGenRulesData> multinoise_gen_rules{};
    std::optional<::bedrock::protocol::BiomeLegacyWorldGenRulesData> legacy_world_gen_rules{};
    std::optional<::bedrock::protocol::BiomeReplacementsData> replace_biomes{};
    std::optional<::bedrock::protocol::VillageType> village_type{};

    friend bool operator==(const BiomeDefinitionChunkGenData &, const BiomeDefinitionChunkGenData &) = default;
};

}  // namespace v924

namespace v975 {

struct BiomeDefinitionChunkGenData {
    std::optional<::bedrock::protocol::BiomeClimateData> climate{};
    std::optional<::bedrock::protocol::BiomeConsolidatedFeaturesData> consolidated_features{};
    std::optional<::bedrock::protocol::BiomeMountainParamsData> mountain_params{};
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData> surface_material_adjustments{};
    std::optional<::bedrock::protocol::BiomeOverworldGenRulesData> overworld_gen_rules{};
    std::optional<::bedrock::protocol::BiomeMultinoiseGenRulesData> multinoise_gen_rules{};
    std::optional<::bedrock::protocol::BiomeLegacyWorldGenRulesData> legacy_world_gen_rules{};
    std::optional<::bedrock::protocol::BiomeReplacementsData> replace_biomes{};
    std::optional<::bedrock::protocol::VillageType> village_type{};
    std::optional<::bedrock::protocol::v407::BiomeSurfaceBuilderData> surface_builder_data{};
    std::optional<::bedrock::protocol::v407::BiomeSurfaceBuilderData> subsurface_builder_data{};

    friend bool operator==(const BiomeDefinitionChunkGenData &, const BiomeDefinitionChunkGenData &) = default;
};

}  // namespace v975

struct BiomeDefinitionChunkGenData {
    std::optional<::bedrock::protocol::BiomeClimateData> climate{};
    std::optional<::bedrock::protocol::BiomeConsolidatedFeaturesData> consolidated_features{};
    std::optional<::bedrock::protocol::BiomeMountainParamsData> mountain_params{};
    std::optional<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData> surface_material_adjustments{};
    std::optional<::bedrock::protocol::BiomeOverworldGenRulesData> overworld_gen_rules{};
    std::optional<::bedrock::protocol::BiomeMultinoiseGenRulesData> multinoise_gen_rules{};
    std::optional<::bedrock::protocol::BiomeLegacyWorldGenRulesData> legacy_world_gen_rules{};
    std::optional<::bedrock::protocol::BiomeReplacementsData> replace_biomes{};
    std::optional<::bedrock::protocol::VillageType> village_type{};
    std::optional<::bedrock::protocol::BiomeSurfaceBuilderData> surface_builder_data{};
    std::optional<::bedrock::protocol::BiomeSurfaceBuilderData> subsurface_builder_data{};

    friend bool operator==(const BiomeDefinitionChunkGenData &, const BiomeDefinitionChunkGenData &) = default;
};

namespace detail {

template <int V>
struct BiomeDefinitionChunkGenData_;

template <int V> requires (V >= 407 && V < 844)
struct BiomeDefinitionChunkGenData_<V> { using type = ::bedrock::protocol::v407::BiomeDefinitionChunkGenData; };

template <int V> requires (V >= 844 && V < 859)
struct BiomeDefinitionChunkGenData_<V> { using type = ::bedrock::protocol::v844::BiomeDefinitionChunkGenData; };

template <int V> requires (V >= 859 && V < 924)
struct BiomeDefinitionChunkGenData_<V> { using type = ::bedrock::protocol::v859::BiomeDefinitionChunkGenData; };

template <int V> requires (V >= 924 && V < 975)
struct BiomeDefinitionChunkGenData_<V> { using type = ::bedrock::protocol::v924::BiomeDefinitionChunkGenData; };

template <int V> requires (V >= 975 && V < 1001)
struct BiomeDefinitionChunkGenData_<V> { using type = ::bedrock::protocol::v975::BiomeDefinitionChunkGenData; };

template <int V> requires (V >= 1001 && V <= 2259)
struct BiomeDefinitionChunkGenData_<V> { using type = ::bedrock::protocol::BiomeDefinitionChunkGenData; };

}  // namespace detail

template <int V> using BiomeDefinitionChunkGenData_ = typename detail::BiomeDefinitionChunkGenData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::BiomeDefinitionChunkGenData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::BiomeDefinitionChunkGenData>{"BiomeDefinitionChunkGenData"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v407::BiomeDefinitionChunkGenData>{{
    "climate",
    "consolidated_features",
    "mountain_params",
    "surface_material_adjustments",
    "surface_materials",
    "has_swamp_surface",
    "has_frozen_ocean_surface",
    "has_the_end_surface",
    "mesa_surface",
    "capped_surface",
    "overworld_gen_rules",
    "multinoise_gen_rules",
    "legacy_world_gen_rules",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::BiomeDefinitionChunkGenData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.climate;
        }
        else if constexpr (I == 1) {
            return value.consolidated_features;
        }
        else if constexpr (I == 2) {
            return value.mountain_params;
        }
        else if constexpr (I == 3) {
            return value.surface_material_adjustments;
        }
        else if constexpr (I == 4) {
            return value.surface_materials;
        }
        else if constexpr (I == 5) {
            return value.has_swamp_surface;
        }
        else if constexpr (I == 6) {
            return value.has_frozen_ocean_surface;
        }
        else if constexpr (I == 7) {
            return value.has_the_end_surface;
        }
        else if constexpr (I == 8) {
            return value.mesa_surface;
        }
        else if constexpr (I == 9) {
            return value.capped_surface;
        }
        else if constexpr (I == 10) {
            return value.overworld_gen_rules;
        }
        else if constexpr (I == 11) {
            return value.multinoise_gen_rules;
        }
        else {
            return value.legacy_world_gen_rules;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v844::BiomeDefinitionChunkGenData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v844::BiomeDefinitionChunkGenData>{"BiomeDefinitionChunkGenData"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::v844::BiomeDefinitionChunkGenData>{{
    "climate",
    "consolidated_features",
    "mountain_params",
    "surface_material_adjustments",
    "surface_materials",
    "has_default_overworld_surface",
    "has_swamp_surface",
    "has_frozen_ocean_surface",
    "has_the_end_surface",
    "mesa_surface",
    "capped_surface",
    "overworld_gen_rules",
    "multinoise_gen_rules",
    "legacy_world_gen_rules",
}};

template <>
struct field_accessor<::bedrock::protocol::v844::BiomeDefinitionChunkGenData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.climate;
        }
        else if constexpr (I == 1) {
            return value.consolidated_features;
        }
        else if constexpr (I == 2) {
            return value.mountain_params;
        }
        else if constexpr (I == 3) {
            return value.surface_material_adjustments;
        }
        else if constexpr (I == 4) {
            return value.surface_materials;
        }
        else if constexpr (I == 5) {
            return value.has_default_overworld_surface;
        }
        else if constexpr (I == 6) {
            return value.has_swamp_surface;
        }
        else if constexpr (I == 7) {
            return value.has_frozen_ocean_surface;
        }
        else if constexpr (I == 8) {
            return value.has_the_end_surface;
        }
        else if constexpr (I == 9) {
            return value.mesa_surface;
        }
        else if constexpr (I == 10) {
            return value.capped_surface;
        }
        else if constexpr (I == 11) {
            return value.overworld_gen_rules;
        }
        else if constexpr (I == 12) {
            return value.multinoise_gen_rules;
        }
        else {
            return value.legacy_world_gen_rules;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v859::BiomeDefinitionChunkGenData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v859::BiomeDefinitionChunkGenData>{"BiomeDefinitionChunkGenData"};

template <>
inline constexpr std::array<std::string_view, 15> field_names_v<::bedrock::protocol::v859::BiomeDefinitionChunkGenData>{{
    "climate",
    "consolidated_features",
    "mountain_params",
    "surface_material_adjustments",
    "surface_materials",
    "has_default_overworld_surface",
    "has_swamp_surface",
    "has_frozen_ocean_surface",
    "has_the_end_surface",
    "mesa_surface",
    "capped_surface",
    "overworld_gen_rules",
    "multinoise_gen_rules",
    "legacy_world_gen_rules",
    "replace_biomes",
}};

template <>
struct field_accessor<::bedrock::protocol::v859::BiomeDefinitionChunkGenData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.climate;
        }
        else if constexpr (I == 1) {
            return value.consolidated_features;
        }
        else if constexpr (I == 2) {
            return value.mountain_params;
        }
        else if constexpr (I == 3) {
            return value.surface_material_adjustments;
        }
        else if constexpr (I == 4) {
            return value.surface_materials;
        }
        else if constexpr (I == 5) {
            return value.has_default_overworld_surface;
        }
        else if constexpr (I == 6) {
            return value.has_swamp_surface;
        }
        else if constexpr (I == 7) {
            return value.has_frozen_ocean_surface;
        }
        else if constexpr (I == 8) {
            return value.has_the_end_surface;
        }
        else if constexpr (I == 9) {
            return value.mesa_surface;
        }
        else if constexpr (I == 10) {
            return value.capped_surface;
        }
        else if constexpr (I == 11) {
            return value.overworld_gen_rules;
        }
        else if constexpr (I == 12) {
            return value.multinoise_gen_rules;
        }
        else if constexpr (I == 13) {
            return value.legacy_world_gen_rules;
        }
        else {
            return value.replace_biomes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::BiomeDefinitionChunkGenData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::BiomeDefinitionChunkGenData>{"BiomeDefinitionChunkGenData"};

template <>
inline constexpr std::array<std::string_view, 16> field_names_v<::bedrock::protocol::v924::BiomeDefinitionChunkGenData>{{
    "climate",
    "consolidated_features",
    "mountain_params",
    "surface_material_adjustments",
    "surface_materials",
    "has_default_overworld_surface",
    "has_swamp_surface",
    "has_frozen_ocean_surface",
    "has_the_end_surface",
    "mesa_surface",
    "capped_surface",
    "overworld_gen_rules",
    "multinoise_gen_rules",
    "legacy_world_gen_rules",
    "replace_biomes",
    "village_type",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::BiomeDefinitionChunkGenData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.climate;
        }
        else if constexpr (I == 1) {
            return value.consolidated_features;
        }
        else if constexpr (I == 2) {
            return value.mountain_params;
        }
        else if constexpr (I == 3) {
            return value.surface_material_adjustments;
        }
        else if constexpr (I == 4) {
            return value.surface_materials;
        }
        else if constexpr (I == 5) {
            return value.has_default_overworld_surface;
        }
        else if constexpr (I == 6) {
            return value.has_swamp_surface;
        }
        else if constexpr (I == 7) {
            return value.has_frozen_ocean_surface;
        }
        else if constexpr (I == 8) {
            return value.has_the_end_surface;
        }
        else if constexpr (I == 9) {
            return value.mesa_surface;
        }
        else if constexpr (I == 10) {
            return value.capped_surface;
        }
        else if constexpr (I == 11) {
            return value.overworld_gen_rules;
        }
        else if constexpr (I == 12) {
            return value.multinoise_gen_rules;
        }
        else if constexpr (I == 13) {
            return value.legacy_world_gen_rules;
        }
        else if constexpr (I == 14) {
            return value.replace_biomes;
        }
        else {
            return value.village_type;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::BiomeDefinitionChunkGenData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::BiomeDefinitionChunkGenData>{"BiomeDefinitionChunkGenData"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v975::BiomeDefinitionChunkGenData>{{
    "climate",
    "consolidated_features",
    "mountain_params",
    "surface_material_adjustments",
    "overworld_gen_rules",
    "multinoise_gen_rules",
    "legacy_world_gen_rules",
    "replace_biomes",
    "village_type",
    "surface_builder_data",
    "subsurface_builder_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::BiomeDefinitionChunkGenData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.climate;
        }
        else if constexpr (I == 1) {
            return value.consolidated_features;
        }
        else if constexpr (I == 2) {
            return value.mountain_params;
        }
        else if constexpr (I == 3) {
            return value.surface_material_adjustments;
        }
        else if constexpr (I == 4) {
            return value.overworld_gen_rules;
        }
        else if constexpr (I == 5) {
            return value.multinoise_gen_rules;
        }
        else if constexpr (I == 6) {
            return value.legacy_world_gen_rules;
        }
        else if constexpr (I == 7) {
            return value.replace_biomes;
        }
        else if constexpr (I == 8) {
            return value.village_type;
        }
        else if constexpr (I == 9) {
            return value.surface_builder_data;
        }
        else {
            return value.subsurface_builder_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeDefinitionChunkGenData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeDefinitionChunkGenData>{"BiomeDefinitionChunkGenData"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::BiomeDefinitionChunkGenData>{{
    "climate",
    "consolidated_features",
    "mountain_params",
    "surface_material_adjustments",
    "overworld_gen_rules",
    "multinoise_gen_rules",
    "legacy_world_gen_rules",
    "replace_biomes",
    "village_type",
    "surface_builder_data",
    "subsurface_builder_data",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeDefinitionChunkGenData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.climate;
        }
        else if constexpr (I == 1) {
            return value.consolidated_features;
        }
        else if constexpr (I == 2) {
            return value.mountain_params;
        }
        else if constexpr (I == 3) {
            return value.surface_material_adjustments;
        }
        else if constexpr (I == 4) {
            return value.overworld_gen_rules;
        }
        else if constexpr (I == 5) {
            return value.multinoise_gen_rules;
        }
        else if constexpr (I == 6) {
            return value.legacy_world_gen_rules;
        }
        else if constexpr (I == 7) {
            return value.replace_biomes;
        }
        else if constexpr (I == 8) {
            return value.village_type;
        }
        else if constexpr (I == 9) {
            return value.surface_builder_data;
        }
        else {
            return value.subsurface_builder_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, V> : Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, Errc>;
};

template <int V> requires (V >= 800 && V < 844)
struct Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, V> : Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 800> {};

template <>
struct Serializer<::bedrock::protocol::v844::BiomeDefinitionChunkGenData, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::BiomeDefinitionChunkGenData, Errc>;
};

template <int V> requires (V >= 844 && V < 859)
struct Serializer<::bedrock::protocol::v844::BiomeDefinitionChunkGenData, V> : Serializer<::bedrock::protocol::v844::BiomeDefinitionChunkGenData, 844> {};

template <>
struct Serializer<::bedrock::protocol::v859::BiomeDefinitionChunkGenData, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::BiomeDefinitionChunkGenData, Errc>;
};

template <int V> requires (V >= 859 && V < 924)
struct Serializer<::bedrock::protocol::v859::BiomeDefinitionChunkGenData, V> : Serializer<::bedrock::protocol::v859::BiomeDefinitionChunkGenData, 859> {};

template <>
struct Serializer<::bedrock::protocol::v924::BiomeDefinitionChunkGenData, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::BiomeDefinitionChunkGenData, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::v924::BiomeDefinitionChunkGenData, V> : Serializer<::bedrock::protocol::v924::BiomeDefinitionChunkGenData, 924> {};

template <>
struct Serializer<::bedrock::protocol::v975::BiomeDefinitionChunkGenData, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::BiomeDefinitionChunkGenData, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::BiomeDefinitionChunkGenData, V> : Serializer<::bedrock::protocol::v975::BiomeDefinitionChunkGenData, 975> {};

template <>
struct Serializer<::bedrock::protocol::BiomeDefinitionChunkGenData, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeDefinitionChunkGenData, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeDefinitionChunkGenData, V> : Serializer<::bedrock::protocol::BiomeDefinitionChunkGenData, 1001> {};

}  // namespace bedrock::protocol
