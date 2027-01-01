#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/biome/BiomeCappedSurfaceData.h>
#include <bedrock/protocol/detail/biome/BiomeClimateData.h>
#include <bedrock/protocol/detail/biome/BiomeConditionalTransformationData.h>
#include <bedrock/protocol/detail/biome/BiomeConsolidatedFeatureData.h>
#include <bedrock/protocol/detail/biome/BiomeConsolidatedFeaturesData.h>
#include <bedrock/protocol/detail/biome/BiomeCoordinateData.h>
#include <bedrock/protocol/detail/biome/BiomeDefinitionChunkGenData.h>
#include <bedrock/protocol/detail/biome/BiomeDefinitionData.h>
#include <bedrock/protocol/detail/biome/BiomeDefinitionListPacket.h>
#include <bedrock/protocol/detail/biome/BiomeElementData.h>
#include <bedrock/protocol/detail/biome/BiomeLegacyWorldGenRulesData.h>
#include <bedrock/protocol/detail/biome/BiomeMesaSurfaceData.h>
#include <bedrock/protocol/detail/biome/BiomeMountainParamsData.h>
#include <bedrock/protocol/detail/biome/BiomeMultinoiseGenRulesData.h>
#include <bedrock/protocol/detail/biome/BiomeNoiseGradientSurfaceData.h>
#include <bedrock/protocol/detail/biome/BiomeOverworldGenRulesData.h>
#include <bedrock/protocol/detail/biome/BiomeReplacementData.h>
#include <bedrock/protocol/detail/biome/BiomeReplacementsData.h>
#include <bedrock/protocol/detail/biome/BiomeScatterParamData.h>
#include <bedrock/protocol/detail/biome/BiomeStringList.h>
#include <bedrock/protocol/detail/biome/BiomeSurfaceBuilderData.h>
#include <bedrock/protocol/detail/biome/BiomeSurfaceMaterialAdjustmentData.h>
#include <bedrock/protocol/detail/biome/BiomeSurfaceMaterialData.h>
#include <bedrock/protocol/detail/biome/BiomeTagsData.h>
#include <bedrock/protocol/detail/biome/BiomeTemperatureCategory.h>
#include <bedrock/protocol/detail/biome/BiomeWeightedData.h>
#include <bedrock/protocol/detail/biome/BiomeWeightedTemperatureData.h>
#include <bedrock/protocol/detail/biome/CompressedBiomeDefinitionListPacket.h>
#include <bedrock/protocol/detail/biome/CoordinateEvaluationOrder.h>
#include <bedrock/protocol/detail/biome/FloatRange.h>
#include <bedrock/protocol/detail/biome/NoiseDescriptor.h>
#include <bedrock/protocol/detail/biome/RandomDistributionType.h>
#include <bedrock/protocol/detail/biome/SerializedNoiseBlockSpecifier.h>
#include <bedrock/protocol/detail/biome/VillageType.h>

namespace bedrock::protocol {

template <int V>
struct biome_types;

template <int V> requires (V >= 407 && V < 582)
struct biome_types<V> {
    using types = type_list<
        ::bedrock::protocol::VillageType,
        ::bedrock::protocol::BiomeTemperatureCategory,
        ::bedrock::protocol::CoordinateEvaluationOrder,
        ::bedrock::protocol::RandomDistributionType,
        ::bedrock::protocol::FloatRange,
        ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData,
        ::bedrock::protocol::BiomeSurfaceMaterialData,
        ::bedrock::protocol::BiomeMesaSurfaceData,
        ::bedrock::protocol::BiomeCappedSurfaceData,
        ::bedrock::protocol::v407::BiomeSurfaceBuilderData,
        ::bedrock::protocol::v407::BiomeClimateData,
        ::bedrock::protocol::BiomeCoordinateData,
        ::bedrock::protocol::BiomeScatterParamData,
        ::bedrock::protocol::BiomeConsolidatedFeatureData,
        ::bedrock::protocol::BiomeConsolidatedFeaturesData,
        ::bedrock::protocol::BiomeMountainParamsData,
        ::bedrock::protocol::BiomeElementData,
        ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData,
        ::bedrock::protocol::BiomeWeightedData,
        ::bedrock::protocol::BiomeConditionalTransformationData,
        ::bedrock::protocol::BiomeWeightedTemperatureData,
        ::bedrock::protocol::BiomeOverworldGenRulesData,
        ::bedrock::protocol::BiomeMultinoiseGenRulesData,
        ::bedrock::protocol::BiomeLegacyWorldGenRulesData,
        ::bedrock::protocol::BiomeReplacementData,
        ::bedrock::protocol::BiomeReplacementsData,
        ::bedrock::protocol::BiomeTagsData,
        ::bedrock::protocol::v407::BiomeDefinitionChunkGenData,
        ::bedrock::protocol::v407::BiomeDefinitionData,
        ::bedrock::protocol::BiomeStringList,
        ::bedrock::protocol::v407::BiomeDefinitionListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 582 && V < 800)
struct biome_types<V> {
    using types = type_list<
        ::bedrock::protocol::VillageType,
        ::bedrock::protocol::BiomeTemperatureCategory,
        ::bedrock::protocol::CoordinateEvaluationOrder,
        ::bedrock::protocol::RandomDistributionType,
        ::bedrock::protocol::FloatRange,
        ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData,
        ::bedrock::protocol::BiomeSurfaceMaterialData,
        ::bedrock::protocol::BiomeMesaSurfaceData,
        ::bedrock::protocol::BiomeCappedSurfaceData,
        ::bedrock::protocol::v407::BiomeSurfaceBuilderData,
        ::bedrock::protocol::v407::BiomeClimateData,
        ::bedrock::protocol::BiomeCoordinateData,
        ::bedrock::protocol::BiomeScatterParamData,
        ::bedrock::protocol::BiomeConsolidatedFeatureData,
        ::bedrock::protocol::BiomeConsolidatedFeaturesData,
        ::bedrock::protocol::BiomeMountainParamsData,
        ::bedrock::protocol::BiomeElementData,
        ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData,
        ::bedrock::protocol::BiomeWeightedData,
        ::bedrock::protocol::BiomeConditionalTransformationData,
        ::bedrock::protocol::BiomeWeightedTemperatureData,
        ::bedrock::protocol::BiomeOverworldGenRulesData,
        ::bedrock::protocol::BiomeMultinoiseGenRulesData,
        ::bedrock::protocol::BiomeLegacyWorldGenRulesData,
        ::bedrock::protocol::BiomeReplacementData,
        ::bedrock::protocol::BiomeReplacementsData,
        ::bedrock::protocol::BiomeTagsData,
        ::bedrock::protocol::v407::BiomeDefinitionChunkGenData,
        ::bedrock::protocol::v407::BiomeDefinitionData,
        ::bedrock::protocol::BiomeStringList,
        ::bedrock::protocol::v407::BiomeDefinitionListPacket,
        ::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 800 && V < 827)
struct biome_types<V> {
    using types = type_list<
        ::bedrock::protocol::VillageType,
        ::bedrock::protocol::BiomeTemperatureCategory,
        ::bedrock::protocol::CoordinateEvaluationOrder,
        ::bedrock::protocol::RandomDistributionType,
        ::bedrock::protocol::FloatRange,
        ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData,
        ::bedrock::protocol::BiomeSurfaceMaterialData,
        ::bedrock::protocol::BiomeMesaSurfaceData,
        ::bedrock::protocol::BiomeCappedSurfaceData,
        ::bedrock::protocol::v407::BiomeSurfaceBuilderData,
        ::bedrock::protocol::v407::BiomeClimateData,
        ::bedrock::protocol::BiomeCoordinateData,
        ::bedrock::protocol::BiomeScatterParamData,
        ::bedrock::protocol::BiomeConsolidatedFeatureData,
        ::bedrock::protocol::BiomeConsolidatedFeaturesData,
        ::bedrock::protocol::BiomeMountainParamsData,
        ::bedrock::protocol::BiomeElementData,
        ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData,
        ::bedrock::protocol::BiomeWeightedData,
        ::bedrock::protocol::BiomeConditionalTransformationData,
        ::bedrock::protocol::BiomeWeightedTemperatureData,
        ::bedrock::protocol::BiomeOverworldGenRulesData,
        ::bedrock::protocol::BiomeMultinoiseGenRulesData,
        ::bedrock::protocol::BiomeLegacyWorldGenRulesData,
        ::bedrock::protocol::BiomeReplacementData,
        ::bedrock::protocol::BiomeReplacementsData,
        ::bedrock::protocol::BiomeTagsData,
        ::bedrock::protocol::v407::BiomeDefinitionChunkGenData,
        ::bedrock::protocol::v407::BiomeDefinitionData,
        ::bedrock::protocol::BiomeStringList,
        ::bedrock::protocol::v800::BiomeDefinitionListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 827 && V < 844)
struct biome_types<V> {
    using types = type_list<
        ::bedrock::protocol::VillageType,
        ::bedrock::protocol::BiomeTemperatureCategory,
        ::bedrock::protocol::CoordinateEvaluationOrder,
        ::bedrock::protocol::RandomDistributionType,
        ::bedrock::protocol::FloatRange,
        ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData,
        ::bedrock::protocol::BiomeSurfaceMaterialData,
        ::bedrock::protocol::BiomeMesaSurfaceData,
        ::bedrock::protocol::BiomeCappedSurfaceData,
        ::bedrock::protocol::v407::BiomeSurfaceBuilderData,
        ::bedrock::protocol::v407::BiomeClimateData,
        ::bedrock::protocol::BiomeCoordinateData,
        ::bedrock::protocol::BiomeScatterParamData,
        ::bedrock::protocol::BiomeConsolidatedFeatureData,
        ::bedrock::protocol::BiomeConsolidatedFeaturesData,
        ::bedrock::protocol::BiomeMountainParamsData,
        ::bedrock::protocol::BiomeElementData,
        ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData,
        ::bedrock::protocol::BiomeWeightedData,
        ::bedrock::protocol::BiomeConditionalTransformationData,
        ::bedrock::protocol::BiomeWeightedTemperatureData,
        ::bedrock::protocol::BiomeOverworldGenRulesData,
        ::bedrock::protocol::BiomeMultinoiseGenRulesData,
        ::bedrock::protocol::BiomeLegacyWorldGenRulesData,
        ::bedrock::protocol::BiomeReplacementData,
        ::bedrock::protocol::BiomeReplacementsData,
        ::bedrock::protocol::BiomeTagsData,
        ::bedrock::protocol::v407::BiomeDefinitionChunkGenData,
        ::bedrock::protocol::v827::BiomeDefinitionData,
        ::bedrock::protocol::BiomeStringList,
        ::bedrock::protocol::v827::BiomeDefinitionListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 844 && V < 859)
struct biome_types<V> {
    using types = type_list<
        ::bedrock::protocol::VillageType,
        ::bedrock::protocol::BiomeTemperatureCategory,
        ::bedrock::protocol::CoordinateEvaluationOrder,
        ::bedrock::protocol::RandomDistributionType,
        ::bedrock::protocol::FloatRange,
        ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData,
        ::bedrock::protocol::BiomeSurfaceMaterialData,
        ::bedrock::protocol::BiomeMesaSurfaceData,
        ::bedrock::protocol::BiomeCappedSurfaceData,
        ::bedrock::protocol::v407::BiomeSurfaceBuilderData,
        ::bedrock::protocol::BiomeClimateData,
        ::bedrock::protocol::BiomeCoordinateData,
        ::bedrock::protocol::BiomeScatterParamData,
        ::bedrock::protocol::BiomeConsolidatedFeatureData,
        ::bedrock::protocol::BiomeConsolidatedFeaturesData,
        ::bedrock::protocol::BiomeMountainParamsData,
        ::bedrock::protocol::BiomeElementData,
        ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData,
        ::bedrock::protocol::BiomeWeightedData,
        ::bedrock::protocol::BiomeConditionalTransformationData,
        ::bedrock::protocol::BiomeWeightedTemperatureData,
        ::bedrock::protocol::BiomeOverworldGenRulesData,
        ::bedrock::protocol::BiomeMultinoiseGenRulesData,
        ::bedrock::protocol::BiomeLegacyWorldGenRulesData,
        ::bedrock::protocol::BiomeReplacementData,
        ::bedrock::protocol::BiomeReplacementsData,
        ::bedrock::protocol::BiomeTagsData,
        ::bedrock::protocol::v844::BiomeDefinitionChunkGenData,
        ::bedrock::protocol::v844::BiomeDefinitionData,
        ::bedrock::protocol::BiomeStringList,
        ::bedrock::protocol::v844::BiomeDefinitionListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 859 && V < 924)
struct biome_types<V> {
    using types = type_list<
        ::bedrock::protocol::VillageType,
        ::bedrock::protocol::BiomeTemperatureCategory,
        ::bedrock::protocol::CoordinateEvaluationOrder,
        ::bedrock::protocol::RandomDistributionType,
        ::bedrock::protocol::FloatRange,
        ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData,
        ::bedrock::protocol::BiomeSurfaceMaterialData,
        ::bedrock::protocol::BiomeMesaSurfaceData,
        ::bedrock::protocol::BiomeCappedSurfaceData,
        ::bedrock::protocol::v407::BiomeSurfaceBuilderData,
        ::bedrock::protocol::BiomeClimateData,
        ::bedrock::protocol::BiomeCoordinateData,
        ::bedrock::protocol::BiomeScatterParamData,
        ::bedrock::protocol::BiomeConsolidatedFeatureData,
        ::bedrock::protocol::BiomeConsolidatedFeaturesData,
        ::bedrock::protocol::BiomeMountainParamsData,
        ::bedrock::protocol::BiomeElementData,
        ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData,
        ::bedrock::protocol::BiomeWeightedData,
        ::bedrock::protocol::BiomeConditionalTransformationData,
        ::bedrock::protocol::BiomeWeightedTemperatureData,
        ::bedrock::protocol::BiomeOverworldGenRulesData,
        ::bedrock::protocol::BiomeMultinoiseGenRulesData,
        ::bedrock::protocol::BiomeLegacyWorldGenRulesData,
        ::bedrock::protocol::BiomeReplacementData,
        ::bedrock::protocol::BiomeReplacementsData,
        ::bedrock::protocol::BiomeTagsData,
        ::bedrock::protocol::v859::BiomeDefinitionChunkGenData,
        ::bedrock::protocol::v859::BiomeDefinitionData,
        ::bedrock::protocol::BiomeStringList,
        ::bedrock::protocol::v859::BiomeDefinitionListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 975)
struct biome_types<V> {
    using types = type_list<
        ::bedrock::protocol::VillageType,
        ::bedrock::protocol::BiomeTemperatureCategory,
        ::bedrock::protocol::CoordinateEvaluationOrder,
        ::bedrock::protocol::RandomDistributionType,
        ::bedrock::protocol::FloatRange,
        ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData,
        ::bedrock::protocol::BiomeSurfaceMaterialData,
        ::bedrock::protocol::BiomeMesaSurfaceData,
        ::bedrock::protocol::BiomeCappedSurfaceData,
        ::bedrock::protocol::v407::BiomeSurfaceBuilderData,
        ::bedrock::protocol::BiomeClimateData,
        ::bedrock::protocol::BiomeCoordinateData,
        ::bedrock::protocol::BiomeScatterParamData,
        ::bedrock::protocol::BiomeConsolidatedFeatureData,
        ::bedrock::protocol::BiomeConsolidatedFeaturesData,
        ::bedrock::protocol::BiomeMountainParamsData,
        ::bedrock::protocol::BiomeElementData,
        ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData,
        ::bedrock::protocol::BiomeWeightedData,
        ::bedrock::protocol::BiomeConditionalTransformationData,
        ::bedrock::protocol::BiomeWeightedTemperatureData,
        ::bedrock::protocol::BiomeOverworldGenRulesData,
        ::bedrock::protocol::BiomeMultinoiseGenRulesData,
        ::bedrock::protocol::BiomeLegacyWorldGenRulesData,
        ::bedrock::protocol::BiomeReplacementData,
        ::bedrock::protocol::BiomeReplacementsData,
        ::bedrock::protocol::BiomeTagsData,
        ::bedrock::protocol::v924::BiomeDefinitionChunkGenData,
        ::bedrock::protocol::v924::BiomeDefinitionData,
        ::bedrock::protocol::BiomeStringList,
        ::bedrock::protocol::v924::BiomeDefinitionListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 1001)
struct biome_types<V> {
    using types = type_list<
        ::bedrock::protocol::VillageType,
        ::bedrock::protocol::BiomeTemperatureCategory,
        ::bedrock::protocol::CoordinateEvaluationOrder,
        ::bedrock::protocol::RandomDistributionType,
        ::bedrock::protocol::FloatRange,
        ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData,
        ::bedrock::protocol::BiomeSurfaceMaterialData,
        ::bedrock::protocol::BiomeMesaSurfaceData,
        ::bedrock::protocol::BiomeCappedSurfaceData,
        ::bedrock::protocol::v407::BiomeSurfaceBuilderData,
        ::bedrock::protocol::BiomeClimateData,
        ::bedrock::protocol::BiomeCoordinateData,
        ::bedrock::protocol::BiomeScatterParamData,
        ::bedrock::protocol::BiomeConsolidatedFeatureData,
        ::bedrock::protocol::BiomeConsolidatedFeaturesData,
        ::bedrock::protocol::BiomeMountainParamsData,
        ::bedrock::protocol::BiomeElementData,
        ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData,
        ::bedrock::protocol::BiomeWeightedData,
        ::bedrock::protocol::BiomeConditionalTransformationData,
        ::bedrock::protocol::BiomeWeightedTemperatureData,
        ::bedrock::protocol::BiomeOverworldGenRulesData,
        ::bedrock::protocol::BiomeMultinoiseGenRulesData,
        ::bedrock::protocol::BiomeLegacyWorldGenRulesData,
        ::bedrock::protocol::BiomeReplacementData,
        ::bedrock::protocol::BiomeReplacementsData,
        ::bedrock::protocol::BiomeTagsData,
        ::bedrock::protocol::v975::BiomeDefinitionChunkGenData,
        ::bedrock::protocol::v975::BiomeDefinitionData,
        ::bedrock::protocol::BiomeStringList,
        ::bedrock::protocol::v975::BiomeDefinitionListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V <= 2259)
struct biome_types<V> {
    using types = type_list<
        ::bedrock::protocol::VillageType,
        ::bedrock::protocol::BiomeTemperatureCategory,
        ::bedrock::protocol::CoordinateEvaluationOrder,
        ::bedrock::protocol::RandomDistributionType,
        ::bedrock::protocol::FloatRange,
        ::bedrock::protocol::NoiseDescriptor,
        ::bedrock::protocol::SerializedNoiseBlockSpecifier,
        ::bedrock::protocol::BiomeNoiseGradientSurfaceData,
        ::bedrock::protocol::BiomeSurfaceMaterialData,
        ::bedrock::protocol::BiomeMesaSurfaceData,
        ::bedrock::protocol::BiomeCappedSurfaceData,
        ::bedrock::protocol::BiomeSurfaceBuilderData,
        ::bedrock::protocol::BiomeClimateData,
        ::bedrock::protocol::BiomeCoordinateData,
        ::bedrock::protocol::BiomeScatterParamData,
        ::bedrock::protocol::BiomeConsolidatedFeatureData,
        ::bedrock::protocol::BiomeConsolidatedFeaturesData,
        ::bedrock::protocol::BiomeMountainParamsData,
        ::bedrock::protocol::BiomeElementData,
        ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData,
        ::bedrock::protocol::BiomeWeightedData,
        ::bedrock::protocol::BiomeConditionalTransformationData,
        ::bedrock::protocol::BiomeWeightedTemperatureData,
        ::bedrock::protocol::BiomeOverworldGenRulesData,
        ::bedrock::protocol::BiomeMultinoiseGenRulesData,
        ::bedrock::protocol::BiomeLegacyWorldGenRulesData,
        ::bedrock::protocol::BiomeReplacementData,
        ::bedrock::protocol::BiomeReplacementsData,
        ::bedrock::protocol::BiomeTagsData,
        ::bedrock::protocol::BiomeDefinitionChunkGenData,
        ::bedrock::protocol::BiomeDefinitionData,
        ::bedrock::protocol::BiomeStringList,
        ::bedrock::protocol::BiomeDefinitionListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
