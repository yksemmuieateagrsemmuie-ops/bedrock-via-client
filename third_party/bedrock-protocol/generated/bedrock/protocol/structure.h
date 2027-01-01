#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/structure/AnimationMode.h>
#include <bedrock/protocol/detail/structure/CurrentStructureFeaturePacket.h>
#include <bedrock/protocol/detail/structure/FeatureRegistry.h>
#include <bedrock/protocol/detail/structure/FeatureRegistry/FeatureBinaryJsonFormat.h>
#include <bedrock/protocol/detail/structure/FeatureRegistryPacket.h>
#include <bedrock/protocol/detail/structure/GameTestRequestPacket.h>
#include <bedrock/protocol/detail/structure/GameTestResultsPacket.h>
#include <bedrock/protocol/detail/structure/JigsawStructureDataPacket.h>
#include <bedrock/protocol/detail/structure/Mirror.h>
#include <bedrock/protocol/detail/structure/RandomSeed.h>
#include <bedrock/protocol/detail/structure/Rotation.h>
#include <bedrock/protocol/detail/structure/StructureBlockUpdatePacket.h>
#include <bedrock/protocol/detail/structure/StructureEditorData.h>
#include <bedrock/protocol/detail/structure/StructureRedstoneSaveMode.h>
#include <bedrock/protocol/detail/structure/StructureSettings.h>
#include <bedrock/protocol/detail/structure/StructureTemplateDataRequestPacket.h>
#include <bedrock/protocol/detail/structure/StructureTemplateDataResponsePacket.h>
#include <bedrock/protocol/detail/structure/StructureTemplateRequestOperation.h>
#include <bedrock/protocol/detail/structure/StructureTemplateResponseType.h>
#include <bedrock/protocol/detail/structure/TickingAreasLoadStatusPacket.h>

namespace bedrock::protocol {

template <int V>
struct structure_types;

template <int V> requires (V >= 407 && V < 440)
struct structure_types<V> {
    using types = type_list<
        ::bedrock::protocol::StructureRedstoneSaveMode,
        ::bedrock::protocol::Rotation,
        ::bedrock::protocol::Mirror,
        ::bedrock::protocol::v407::StructureSettings,
        ::bedrock::protocol::v407::StructureEditorData,
        ::bedrock::protocol::v407::StructureBlockUpdatePacket,
        ::bedrock::protocol::StructureTemplateRequestOperation,
        ::bedrock::protocol::v407::StructureTemplateDataRequestPacket,
        ::bedrock::protocol::StructureTemplateResponseType,
        ::bedrock::protocol::StructureTemplateDataResponsePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 440 && V < 503)
struct structure_types<V> {
    using types = type_list<
        ::bedrock::protocol::StructureRedstoneSaveMode,
        ::bedrock::protocol::Rotation,
        ::bedrock::protocol::Mirror,
        ::bedrock::protocol::AnimationMode,
        ::bedrock::protocol::v440::StructureSettings,
        ::bedrock::protocol::v440::StructureEditorData,
        ::bedrock::protocol::v440::StructureBlockUpdatePacket,
        ::bedrock::protocol::StructureTemplateRequestOperation,
        ::bedrock::protocol::v440::StructureTemplateDataRequestPacket,
        ::bedrock::protocol::StructureTemplateResponseType,
        ::bedrock::protocol::StructureTemplateDataResponsePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 503 && V < 544)
struct structure_types<V> {
    using types = type_list<
        ::bedrock::protocol::StructureRedstoneSaveMode,
        ::bedrock::protocol::Rotation,
        ::bedrock::protocol::Mirror,
        ::bedrock::protocol::AnimationMode,
        ::bedrock::protocol::v503::StructureSettings,
        ::bedrock::protocol::v503::StructureEditorData,
        ::bedrock::protocol::v503::StructureBlockUpdatePacket,
        ::bedrock::protocol::TickingAreasLoadStatusPacket,
        ::bedrock::protocol::StructureTemplateRequestOperation,
        ::bedrock::protocol::v503::StructureTemplateDataRequestPacket,
        ::bedrock::protocol::StructureTemplateResponseType,
        ::bedrock::protocol::StructureTemplateDataResponsePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 544 && V < 554)
struct structure_types<V> {
    using types = type_list<
        ::bedrock::protocol::StructureRedstoneSaveMode,
        ::bedrock::protocol::Rotation,
        ::bedrock::protocol::Mirror,
        ::bedrock::protocol::AnimationMode,
        ::bedrock::protocol::v503::StructureSettings,
        ::bedrock::protocol::v503::StructureEditorData,
        ::bedrock::protocol::v503::StructureBlockUpdatePacket,
        ::bedrock::protocol::TickingAreasLoadStatusPacket,
        ::bedrock::protocol::StructureTemplateRequestOperation,
        ::bedrock::protocol::v503::StructureTemplateDataRequestPacket,
        ::bedrock::protocol::StructureTemplateResponseType,
        ::bedrock::protocol::StructureTemplateDataResponsePacket,
        ::bedrock::protocol::FeatureRegistry,
        ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat,
        ::bedrock::protocol::FeatureRegistryPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 554 && V < 712)
struct structure_types<V> {
    using types = type_list<
        ::bedrock::protocol::StructureRedstoneSaveMode,
        ::bedrock::protocol::Rotation,
        ::bedrock::protocol::Mirror,
        ::bedrock::protocol::AnimationMode,
        ::bedrock::protocol::v503::StructureSettings,
        ::bedrock::protocol::v503::StructureEditorData,
        ::bedrock::protocol::v554::StructureBlockUpdatePacket,
        ::bedrock::protocol::TickingAreasLoadStatusPacket,
        ::bedrock::protocol::StructureTemplateRequestOperation,
        ::bedrock::protocol::v503::StructureTemplateDataRequestPacket,
        ::bedrock::protocol::StructureTemplateResponseType,
        ::bedrock::protocol::StructureTemplateDataResponsePacket,
        ::bedrock::protocol::FeatureRegistry,
        ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat,
        ::bedrock::protocol::FeatureRegistryPacket,
        ::bedrock::protocol::GameTestResultsPacket,
        ::bedrock::protocol::GameTestRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 776)
struct structure_types<V> {
    using types = type_list<
        ::bedrock::protocol::StructureRedstoneSaveMode,
        ::bedrock::protocol::Rotation,
        ::bedrock::protocol::Mirror,
        ::bedrock::protocol::AnimationMode,
        ::bedrock::protocol::v503::StructureSettings,
        ::bedrock::protocol::v503::StructureEditorData,
        ::bedrock::protocol::v554::StructureBlockUpdatePacket,
        ::bedrock::protocol::TickingAreasLoadStatusPacket,
        ::bedrock::protocol::CurrentStructureFeaturePacket,
        ::bedrock::protocol::StructureTemplateRequestOperation,
        ::bedrock::protocol::v503::StructureTemplateDataRequestPacket,
        ::bedrock::protocol::StructureTemplateResponseType,
        ::bedrock::protocol::StructureTemplateDataResponsePacket,
        ::bedrock::protocol::JigsawStructureDataPacket,
        ::bedrock::protocol::FeatureRegistry,
        ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat,
        ::bedrock::protocol::FeatureRegistryPacket,
        ::bedrock::protocol::GameTestResultsPacket,
        ::bedrock::protocol::GameTestRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 776 && V < 944)
struct structure_types<V> {
    using types = type_list<
        ::bedrock::protocol::StructureRedstoneSaveMode,
        ::bedrock::protocol::Rotation,
        ::bedrock::protocol::Mirror,
        ::bedrock::protocol::AnimationMode,
        ::bedrock::protocol::v503::StructureSettings,
        ::bedrock::protocol::v776::StructureEditorData,
        ::bedrock::protocol::v776::StructureBlockUpdatePacket,
        ::bedrock::protocol::TickingAreasLoadStatusPacket,
        ::bedrock::protocol::CurrentStructureFeaturePacket,
        ::bedrock::protocol::StructureTemplateRequestOperation,
        ::bedrock::protocol::v503::StructureTemplateDataRequestPacket,
        ::bedrock::protocol::StructureTemplateResponseType,
        ::bedrock::protocol::StructureTemplateDataResponsePacket,
        ::bedrock::protocol::JigsawStructureDataPacket,
        ::bedrock::protocol::FeatureRegistry,
        ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat,
        ::bedrock::protocol::FeatureRegistryPacket,
        ::bedrock::protocol::GameTestResultsPacket,
        ::bedrock::protocol::GameTestRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 2168)
struct structure_types<V> {
    using types = type_list<
        ::bedrock::protocol::StructureRedstoneSaveMode,
        ::bedrock::protocol::Rotation,
        ::bedrock::protocol::Mirror,
        ::bedrock::protocol::AnimationMode,
        ::bedrock::protocol::StructureSettings,
        ::bedrock::protocol::v944::StructureEditorData,
        ::bedrock::protocol::v944::StructureBlockUpdatePacket,
        ::bedrock::protocol::TickingAreasLoadStatusPacket,
        ::bedrock::protocol::CurrentStructureFeaturePacket,
        ::bedrock::protocol::StructureTemplateRequestOperation,
        ::bedrock::protocol::StructureTemplateDataRequestPacket,
        ::bedrock::protocol::StructureTemplateResponseType,
        ::bedrock::protocol::StructureTemplateDataResponsePacket,
        ::bedrock::protocol::JigsawStructureDataPacket,
        ::bedrock::protocol::FeatureRegistry,
        ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat,
        ::bedrock::protocol::FeatureRegistryPacket,
        ::bedrock::protocol::GameTestResultsPacket,
        ::bedrock::protocol::GameTestRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2259)
struct structure_types<V> {
    using types = type_list<
        ::bedrock::protocol::StructureRedstoneSaveMode,
        ::bedrock::protocol::Rotation,
        ::bedrock::protocol::Mirror,
        ::bedrock::protocol::AnimationMode,
        ::bedrock::protocol::StructureSettings,
        ::bedrock::protocol::StructureEditorData,
        ::bedrock::protocol::v2168::StructureBlockUpdatePacket,
        ::bedrock::protocol::TickingAreasLoadStatusPacket,
        ::bedrock::protocol::CurrentStructureFeaturePacket,
        ::bedrock::protocol::StructureTemplateRequestOperation,
        ::bedrock::protocol::StructureTemplateDataRequestPacket,
        ::bedrock::protocol::StructureTemplateResponseType,
        ::bedrock::protocol::StructureTemplateDataResponsePacket,
        ::bedrock::protocol::JigsawStructureDataPacket,
        ::bedrock::protocol::FeatureRegistry,
        ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat,
        ::bedrock::protocol::FeatureRegistryPacket,
        ::bedrock::protocol::GameTestResultsPacket,
        ::bedrock::protocol::GameTestRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct structure_types<V> {
    using types = type_list<
        ::bedrock::protocol::StructureRedstoneSaveMode,
        ::bedrock::protocol::Rotation,
        ::bedrock::protocol::Mirror,
        ::bedrock::protocol::AnimationMode,
        ::bedrock::protocol::StructureSettings,
        ::bedrock::protocol::StructureEditorData,
        ::bedrock::protocol::StructureBlockUpdatePacket,
        ::bedrock::protocol::TickingAreasLoadStatusPacket,
        ::bedrock::protocol::CurrentStructureFeaturePacket,
        ::bedrock::protocol::StructureTemplateRequestOperation,
        ::bedrock::protocol::StructureTemplateDataRequestPacket,
        ::bedrock::protocol::StructureTemplateResponseType,
        ::bedrock::protocol::StructureTemplateDataResponsePacket,
        ::bedrock::protocol::JigsawStructureDataPacket,
        ::bedrock::protocol::FeatureRegistry,
        ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat,
        ::bedrock::protocol::FeatureRegistryPacket,
        ::bedrock::protocol::GameTestResultsPacket,
        ::bedrock::protocol::GameTestRequestPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
