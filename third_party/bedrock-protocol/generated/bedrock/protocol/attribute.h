#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/attribute/AttributeData.h>
#include <bedrock/protocol/detail/attribute/AttributeLayerData.h>
#include <bedrock/protocol/detail/attribute/AttributeLayerSettings.h>
#include <bedrock/protocol/detail/attribute/AttributeModifier.h>
#include <bedrock/protocol/detail/attribute/AttributeModifierOperation.h>
#include <bedrock/protocol/detail/attribute/AttributeOperands.h>
#include <bedrock/protocol/detail/attribute/BoolAttributeData.h>
#include <bedrock/protocol/detail/attribute/BoolAttributeOperation.h>
#include <bedrock/protocol/detail/attribute/ClientboundAttributeLayerSyncPacket.h>
#include <bedrock/protocol/detail/attribute/ColorAttributeData.h>
#include <bedrock/protocol/detail/attribute/ColorAttributeOperation.h>
#include <bedrock/protocol/detail/attribute/ConstantAttributeData.h>
#include <bedrock/protocol/detail/attribute/EnvironmentAttributeData.h>
#include <bedrock/protocol/detail/attribute/FloatAttributeData.h>
#include <bedrock/protocol/detail/attribute/FloatAttributeOperation.h>
#include <bedrock/protocol/detail/attribute/NoiseAlignment.h>
#include <bedrock/protocol/detail/attribute/NoiseAlignmentType.h>
#include <bedrock/protocol/detail/attribute/NoiseTransitionAttributeData.h>
#include <bedrock/protocol/detail/attribute/NoiseTransitionSettingsData.h>
#include <bedrock/protocol/detail/attribute/RemoveEnvironmentAttributesData.h>
#include <bedrock/protocol/detail/attribute/StringAttributeData.h>
#include <bedrock/protocol/detail/attribute/StringAttributeOperation.h>
#include <bedrock/protocol/detail/attribute/TransitionAttributeData.h>
#include <bedrock/protocol/detail/attribute/TransitionSettingsData.h>
#include <bedrock/protocol/detail/attribute/UpdateAttributeLayerSettingsData.h>
#include <bedrock/protocol/detail/attribute/UpdateAttributeLayersData.h>
#include <bedrock/protocol/detail/attribute/UpdateAttributesPacket.h>
#include <bedrock/protocol/detail/attribute/UpdateEnvironmentAttributesData.h>

namespace bedrock::protocol {

template <int V>
struct attribute_types;

template <int V> requires (V >= 407 && V < 419)
struct attribute_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AttributeData,
        ::bedrock::protocol::v407::UpdateAttributesPacket,
        ::bedrock::protocol::BoolAttributeOperation,
        ::bedrock::protocol::FloatAttributeOperation,
        ::bedrock::protocol::ColorAttributeOperation,
        ::bedrock::protocol::BoolAttributeData,
        ::bedrock::protocol::FloatAttributeData,
        ::bedrock::protocol::ColorAttributeData,
        ::bedrock::protocol::v407::EnvironmentAttributeData,
        ::bedrock::protocol::v407::AttributeLayerSettings,
        ::bedrock::protocol::v407::AttributeLayerData,
        ::bedrock::protocol::v407::UpdateAttributeLayersData,
        ::bedrock::protocol::v407::UpdateAttributeLayerSettingsData,
        ::bedrock::protocol::v407::UpdateEnvironmentAttributesData,
        ::bedrock::protocol::RemoveEnvironmentAttributesData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 544)
struct attribute_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AttributeData,
        ::bedrock::protocol::v419::UpdateAttributesPacket,
        ::bedrock::protocol::BoolAttributeOperation,
        ::bedrock::protocol::FloatAttributeOperation,
        ::bedrock::protocol::ColorAttributeOperation,
        ::bedrock::protocol::BoolAttributeData,
        ::bedrock::protocol::FloatAttributeData,
        ::bedrock::protocol::ColorAttributeData,
        ::bedrock::protocol::v407::EnvironmentAttributeData,
        ::bedrock::protocol::v407::AttributeLayerSettings,
        ::bedrock::protocol::v407::AttributeLayerData,
        ::bedrock::protocol::v407::UpdateAttributeLayersData,
        ::bedrock::protocol::v407::UpdateAttributeLayerSettingsData,
        ::bedrock::protocol::v407::UpdateEnvironmentAttributesData,
        ::bedrock::protocol::RemoveEnvironmentAttributesData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 544 && V < 729)
struct attribute_types<V> {
    using types = type_list<
        ::bedrock::protocol::AttributeModifierOperation,
        ::bedrock::protocol::AttributeOperands,
        ::bedrock::protocol::AttributeModifier,
        ::bedrock::protocol::v544::AttributeData,
        ::bedrock::protocol::v544::UpdateAttributesPacket,
        ::bedrock::protocol::BoolAttributeOperation,
        ::bedrock::protocol::FloatAttributeOperation,
        ::bedrock::protocol::ColorAttributeOperation,
        ::bedrock::protocol::BoolAttributeData,
        ::bedrock::protocol::FloatAttributeData,
        ::bedrock::protocol::ColorAttributeData,
        ::bedrock::protocol::v407::EnvironmentAttributeData,
        ::bedrock::protocol::v407::AttributeLayerSettings,
        ::bedrock::protocol::v407::AttributeLayerData,
        ::bedrock::protocol::v407::UpdateAttributeLayersData,
        ::bedrock::protocol::v407::UpdateAttributeLayerSettingsData,
        ::bedrock::protocol::v407::UpdateEnvironmentAttributesData,
        ::bedrock::protocol::RemoveEnvironmentAttributesData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 729 && V < 944)
struct attribute_types<V> {
    using types = type_list<
        ::bedrock::protocol::AttributeModifierOperation,
        ::bedrock::protocol::AttributeOperands,
        ::bedrock::protocol::AttributeModifier,
        ::bedrock::protocol::AttributeData,
        ::bedrock::protocol::UpdateAttributesPacket,
        ::bedrock::protocol::BoolAttributeOperation,
        ::bedrock::protocol::FloatAttributeOperation,
        ::bedrock::protocol::ColorAttributeOperation,
        ::bedrock::protocol::BoolAttributeData,
        ::bedrock::protocol::FloatAttributeData,
        ::bedrock::protocol::ColorAttributeData,
        ::bedrock::protocol::v407::EnvironmentAttributeData,
        ::bedrock::protocol::v407::AttributeLayerSettings,
        ::bedrock::protocol::v407::AttributeLayerData,
        ::bedrock::protocol::v407::UpdateAttributeLayersData,
        ::bedrock::protocol::v407::UpdateAttributeLayerSettingsData,
        ::bedrock::protocol::v407::UpdateEnvironmentAttributesData,
        ::bedrock::protocol::RemoveEnvironmentAttributesData>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 975)
struct attribute_types<V> {
    using types = type_list<
        ::bedrock::protocol::AttributeModifierOperation,
        ::bedrock::protocol::AttributeOperands,
        ::bedrock::protocol::AttributeModifier,
        ::bedrock::protocol::AttributeData,
        ::bedrock::protocol::UpdateAttributesPacket,
        ::bedrock::protocol::BoolAttributeOperation,
        ::bedrock::protocol::FloatAttributeOperation,
        ::bedrock::protocol::ColorAttributeOperation,
        ::bedrock::protocol::BoolAttributeData,
        ::bedrock::protocol::FloatAttributeData,
        ::bedrock::protocol::ColorAttributeData,
        ::bedrock::protocol::v407::EnvironmentAttributeData,
        ::bedrock::protocol::v407::AttributeLayerSettings,
        ::bedrock::protocol::v407::AttributeLayerData,
        ::bedrock::protocol::v407::UpdateAttributeLayersData,
        ::bedrock::protocol::v407::UpdateAttributeLayerSettingsData,
        ::bedrock::protocol::v407::UpdateEnvironmentAttributesData,
        ::bedrock::protocol::RemoveEnvironmentAttributesData,
        ::bedrock::protocol::v944::ClientboundAttributeLayerSyncPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 1001)
struct attribute_types<V> {
    using types = type_list<
        ::bedrock::protocol::AttributeModifierOperation,
        ::bedrock::protocol::AttributeOperands,
        ::bedrock::protocol::AttributeModifier,
        ::bedrock::protocol::AttributeData,
        ::bedrock::protocol::UpdateAttributesPacket,
        ::bedrock::protocol::BoolAttributeOperation,
        ::bedrock::protocol::FloatAttributeOperation,
        ::bedrock::protocol::ColorAttributeOperation,
        ::bedrock::protocol::BoolAttributeData,
        ::bedrock::protocol::FloatAttributeData,
        ::bedrock::protocol::ColorAttributeData,
        ::bedrock::protocol::v407::EnvironmentAttributeData,
        ::bedrock::protocol::AttributeLayerSettings,
        ::bedrock::protocol::v975::AttributeLayerData,
        ::bedrock::protocol::v975::UpdateAttributeLayersData,
        ::bedrock::protocol::UpdateAttributeLayerSettingsData,
        ::bedrock::protocol::v407::UpdateEnvironmentAttributesData,
        ::bedrock::protocol::RemoveEnvironmentAttributesData,
        ::bedrock::protocol::v975::ClientboundAttributeLayerSyncPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V < 2193)
struct attribute_types<V> {
    using types = type_list<
        ::bedrock::protocol::AttributeModifierOperation,
        ::bedrock::protocol::AttributeOperands,
        ::bedrock::protocol::AttributeModifier,
        ::bedrock::protocol::AttributeData,
        ::bedrock::protocol::UpdateAttributesPacket,
        ::bedrock::protocol::BoolAttributeOperation,
        ::bedrock::protocol::FloatAttributeOperation,
        ::bedrock::protocol::ColorAttributeOperation,
        ::bedrock::protocol::BoolAttributeData,
        ::bedrock::protocol::FloatAttributeData,
        ::bedrock::protocol::ColorAttributeData,
        ::bedrock::protocol::v1001::EnvironmentAttributeData,
        ::bedrock::protocol::AttributeLayerSettings,
        ::bedrock::protocol::v1001::AttributeLayerData,
        ::bedrock::protocol::v1001::UpdateAttributeLayersData,
        ::bedrock::protocol::UpdateAttributeLayerSettingsData,
        ::bedrock::protocol::v1001::UpdateEnvironmentAttributesData,
        ::bedrock::protocol::RemoveEnvironmentAttributesData,
        ::bedrock::protocol::v1001::ClientboundAttributeLayerSyncPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V < 2225)
struct attribute_types<V> {
    using types = type_list<
        ::bedrock::protocol::AttributeModifierOperation,
        ::bedrock::protocol::AttributeOperands,
        ::bedrock::protocol::AttributeModifier,
        ::bedrock::protocol::AttributeData,
        ::bedrock::protocol::UpdateAttributesPacket,
        ::bedrock::protocol::BoolAttributeOperation,
        ::bedrock::protocol::FloatAttributeOperation,
        ::bedrock::protocol::ColorAttributeOperation,
        ::bedrock::protocol::NoiseAlignmentType,
        ::bedrock::protocol::NoiseAlignment,
        ::bedrock::protocol::BoolAttributeData,
        ::bedrock::protocol::FloatAttributeData,
        ::bedrock::protocol::ColorAttributeData,
        ::bedrock::protocol::v2193::EnvironmentAttributeData,
        ::bedrock::protocol::AttributeLayerSettings,
        ::bedrock::protocol::v2193::AttributeLayerData,
        ::bedrock::protocol::v2193::UpdateAttributeLayersData,
        ::bedrock::protocol::UpdateAttributeLayerSettingsData,
        ::bedrock::protocol::v2193::UpdateEnvironmentAttributesData,
        ::bedrock::protocol::RemoveEnvironmentAttributesData,
        ::bedrock::protocol::v2193::ClientboundAttributeLayerSyncPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V < 2259)
struct attribute_types<V> {
    using types = type_list<
        ::bedrock::protocol::AttributeModifierOperation,
        ::bedrock::protocol::AttributeOperands,
        ::bedrock::protocol::AttributeModifier,
        ::bedrock::protocol::AttributeData,
        ::bedrock::protocol::UpdateAttributesPacket,
        ::bedrock::protocol::BoolAttributeOperation,
        ::bedrock::protocol::FloatAttributeOperation,
        ::bedrock::protocol::ColorAttributeOperation,
        ::bedrock::protocol::NoiseAlignmentType,
        ::bedrock::protocol::NoiseAlignment,
        ::bedrock::protocol::BoolAttributeData,
        ::bedrock::protocol::FloatAttributeData,
        ::bedrock::protocol::ColorAttributeData,
        ::bedrock::protocol::v2225::ConstantAttributeData,
        ::bedrock::protocol::TransitionSettingsData,
        ::bedrock::protocol::v2225::TransitionAttributeData,
        ::bedrock::protocol::NoiseTransitionSettingsData,
        ::bedrock::protocol::v2225::NoiseTransitionAttributeData,
        ::bedrock::protocol::v2225::EnvironmentAttributeData,
        ::bedrock::protocol::AttributeLayerSettings,
        ::bedrock::protocol::v2225::AttributeLayerData,
        ::bedrock::protocol::v2225::UpdateAttributeLayersData,
        ::bedrock::protocol::UpdateAttributeLayerSettingsData,
        ::bedrock::protocol::v2225::UpdateEnvironmentAttributesData,
        ::bedrock::protocol::RemoveEnvironmentAttributesData,
        ::bedrock::protocol::v2225::ClientboundAttributeLayerSyncPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct attribute_types<V> {
    using types = type_list<
        ::bedrock::protocol::AttributeModifierOperation,
        ::bedrock::protocol::AttributeOperands,
        ::bedrock::protocol::AttributeModifier,
        ::bedrock::protocol::AttributeData,
        ::bedrock::protocol::UpdateAttributesPacket,
        ::bedrock::protocol::BoolAttributeOperation,
        ::bedrock::protocol::FloatAttributeOperation,
        ::bedrock::protocol::ColorAttributeOperation,
        ::bedrock::protocol::StringAttributeOperation,
        ::bedrock::protocol::NoiseAlignmentType,
        ::bedrock::protocol::NoiseAlignment,
        ::bedrock::protocol::BoolAttributeData,
        ::bedrock::protocol::FloatAttributeData,
        ::bedrock::protocol::ColorAttributeData,
        ::bedrock::protocol::StringAttributeData,
        ::bedrock::protocol::ConstantAttributeData,
        ::bedrock::protocol::TransitionSettingsData,
        ::bedrock::protocol::TransitionAttributeData,
        ::bedrock::protocol::NoiseTransitionSettingsData,
        ::bedrock::protocol::NoiseTransitionAttributeData,
        ::bedrock::protocol::EnvironmentAttributeData,
        ::bedrock::protocol::AttributeLayerSettings,
        ::bedrock::protocol::AttributeLayerData,
        ::bedrock::protocol::UpdateAttributeLayersData,
        ::bedrock::protocol::UpdateAttributeLayerSettingsData,
        ::bedrock::protocol::UpdateEnvironmentAttributesData,
        ::bedrock::protocol::RemoveEnvironmentAttributesData,
        ::bedrock::protocol::ClientboundAttributeLayerSyncPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
