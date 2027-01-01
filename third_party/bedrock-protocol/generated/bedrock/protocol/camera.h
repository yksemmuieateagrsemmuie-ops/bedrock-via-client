#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/camera/AttachToEntityInstruction.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistActorPriorityPacket.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistCategoriesDefinition.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistCategoryDefinition.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistCategoryPriorities.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistCommandPresetDefinition.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistPacket.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistPacket/Action.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistPacket/TargetMode.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistPresetDefinition.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistPresetExclusionDefinition.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistPresetsPacket.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistPresetsPacketOperation.h>
#include <bedrock/protocol/detail/camera/CameraInstruction.h>
#include <bedrock/protocol/detail/camera/CameraInstructionPacket.h>
#include <bedrock/protocol/detail/camera/CameraPacket.h>
#include <bedrock/protocol/detail/camera/CameraPreset.h>
#include <bedrock/protocol/detail/camera/CameraPreset/AudioListener.h>
#include <bedrock/protocol/detail/camera/CameraPresets.h>
#include <bedrock/protocol/detail/camera/CameraPresetsPacket.h>
#include <bedrock/protocol/detail/camera/CameraShakeAction.h>
#include <bedrock/protocol/detail/camera/CameraShakePacket.h>
#include <bedrock/protocol/detail/camera/CameraShakeType.h>
#include <bedrock/protocol/detail/camera/CameraSplineControlPoint.h>
#include <bedrock/protocol/detail/camera/CameraSplineDefinition.h>
#include <bedrock/protocol/detail/camera/CameraSplinePacket.h>
#include <bedrock/protocol/detail/camera/CameraSplineProgressKeyFrame.h>
#include <bedrock/protocol/detail/camera/CameraSplineRotationKeyFrame.h>
#include <bedrock/protocol/detail/camera/ClientCameraAimAssistPacket.h>
#include <bedrock/protocol/detail/camera/ClientCameraAimAssistPacketAction.h>
#include <bedrock/protocol/detail/camera/ClientboundControlSchemeSetPacket.h>
#include <bedrock/protocol/detail/camera/FadeInstruction.h>
#include <bedrock/protocol/detail/camera/FadeInstruction/ColorOption.h>
#include <bedrock/protocol/detail/camera/FadeInstruction/TimeOption.h>
#include <bedrock/protocol/detail/camera/FovInstruction.h>
#include <bedrock/protocol/detail/camera/PriorityData.h>
#include <bedrock/protocol/detail/camera/Scheme.h>
#include <bedrock/protocol/detail/camera/SetInstruction.h>
#include <bedrock/protocol/detail/camera/SetInstruction/EaseOption.h>
#include <bedrock/protocol/detail/camera/SetInstruction/EntityOffsetOption.h>
#include <bedrock/protocol/detail/camera/SetInstruction/FacingOption.h>
#include <bedrock/protocol/detail/camera/SetInstruction/PosOption.h>
#include <bedrock/protocol/detail/camera/SetInstruction/RotOption.h>
#include <bedrock/protocol/detail/camera/SetInstruction/ViewOffsetOption.h>
#include <bedrock/protocol/detail/camera/SplineInstruction.h>
#include <bedrock/protocol/detail/camera/SplineInstruction/SplineProgressOption.h>
#include <bedrock/protocol/detail/camera/SplineInstruction/SplineRotationOption.h>
#include <bedrock/protocol/detail/camera/SplineType.h>
#include <bedrock/protocol/detail/camera/TargetInstruction.h>
#include <bedrock/protocol/detail/camera/TargetMode.h>

namespace bedrock::protocol {

template <int V>
struct camera_types;

template <int V> requires (V >= 407 && V < 419)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::v407::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v407::CameraPresets,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v407::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v407::CameraInstruction,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 428)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::v407::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v407::CameraPresets,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::v419::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v407::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v407::CameraInstruction,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 428 && V < 575)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::v407::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v407::CameraPresets,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v407::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v407::CameraInstruction,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 575 && V < 618)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::v407::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v407::CameraPresets,
        ::bedrock::protocol::v575::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v407::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v407::CameraInstruction,
        ::bedrock::protocol::v575::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 618 && V < 712)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::v407::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v407::CameraPresets,
        ::bedrock::protocol::v618::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v407::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v407::CameraInstruction,
        ::bedrock::protocol::v618::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 729)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::v712::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v712::CameraPresets,
        ::bedrock::protocol::v712::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v712::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v712::CameraInstruction,
        ::bedrock::protocol::v712::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 729 && V < 748)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::v729::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v729::CameraPresets,
        ::bedrock::protocol::v729::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::v729::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v712::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v712::CameraInstruction,
        ::bedrock::protocol::v712::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 748 && V < 766)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::v748::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v748::CameraPresets,
        ::bedrock::protocol::v748::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::v729::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v748::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v748::CameraInstruction,
        ::bedrock::protocol::v748::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 766 && V < 776)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::TargetMode,
        ::bedrock::protocol::CameraAimAssistCommandPresetDefinition,
        ::bedrock::protocol::v766::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v766::CameraPresets,
        ::bedrock::protocol::v766::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::v766::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities,
        ::bedrock::protocol::v766::CameraAimAssistCategoryDefinition,
        ::bedrock::protocol::v766::CameraAimAssistPresetDefinition,
        ::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition,
        ::bedrock::protocol::v766::CameraAimAssistPresetsPacket,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v748::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v748::CameraInstruction,
        ::bedrock::protocol::v748::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 776 && V < 800)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::TargetMode,
        ::bedrock::protocol::CameraAimAssistCommandPresetDefinition,
        ::bedrock::protocol::v776::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v776::CameraPresets,
        ::bedrock::protocol::v776::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::ClientCameraAimAssistPacketAction,
        ::bedrock::protocol::ClientCameraAimAssistPacket,
        ::bedrock::protocol::v766::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities,
        ::bedrock::protocol::v766::CameraAimAssistCategoryDefinition,
        ::bedrock::protocol::v776::CameraAimAssistPresetDefinition,
        ::bedrock::protocol::CameraAimAssistPresetsPacketOperation,
        ::bedrock::protocol::v776::CameraAimAssistPresetsPacket,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v748::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v748::CameraInstruction,
        ::bedrock::protocol::v748::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 800 && V < 818)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::TargetMode,
        ::bedrock::protocol::CameraAimAssistCommandPresetDefinition,
        ::bedrock::protocol::v800::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v800::CameraPresets,
        ::bedrock::protocol::v800::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::ClientCameraAimAssistPacketAction,
        ::bedrock::protocol::ClientCameraAimAssistPacket,
        ::bedrock::protocol::v766::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities,
        ::bedrock::protocol::v766::CameraAimAssistCategoryDefinition,
        ::bedrock::protocol::v776::CameraAimAssistPresetDefinition,
        ::bedrock::protocol::CameraAimAssistPresetsPacketOperation,
        ::bedrock::protocol::v776::CameraAimAssistPresetsPacket,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::v748::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v748::CameraInstruction,
        ::bedrock::protocol::v748::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition,
        ::bedrock::protocol::ClientboundControlSchemeSetPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 818 && V < 827)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::TargetMode,
        ::bedrock::protocol::CameraAimAssistCommandPresetDefinition,
        ::bedrock::protocol::v818::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v818::CameraPresets,
        ::bedrock::protocol::v818::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::ClientCameraAimAssistPacketAction,
        ::bedrock::protocol::ClientCameraAimAssistPacket,
        ::bedrock::protocol::v766::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities,
        ::bedrock::protocol::v766::CameraAimAssistCategoryDefinition,
        ::bedrock::protocol::v776::CameraAimAssistPresetDefinition,
        ::bedrock::protocol::CameraAimAssistPresetsPacketOperation,
        ::bedrock::protocol::v776::CameraAimAssistPresetsPacket,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v818::CameraInstruction,
        ::bedrock::protocol::v818::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition,
        ::bedrock::protocol::ClientboundControlSchemeSetPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 827 && V < 859)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::TargetMode,
        ::bedrock::protocol::CameraAimAssistCommandPresetDefinition,
        ::bedrock::protocol::v818::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v818::CameraPresets,
        ::bedrock::protocol::v818::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::ClientCameraAimAssistPacketAction,
        ::bedrock::protocol::ClientCameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities,
        ::bedrock::protocol::v766::CameraAimAssistCategoryDefinition,
        ::bedrock::protocol::v776::CameraAimAssistPresetDefinition,
        ::bedrock::protocol::CameraAimAssistPresetsPacketOperation,
        ::bedrock::protocol::v776::CameraAimAssistPresetsPacket,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v827::CameraInstruction,
        ::bedrock::protocol::v827::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition,
        ::bedrock::protocol::ClientboundControlSchemeSetPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 859 && V < 898)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::TargetMode,
        ::bedrock::protocol::CameraAimAssistCommandPresetDefinition,
        ::bedrock::protocol::v818::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v818::CameraPresets,
        ::bedrock::protocol::v818::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::ClientCameraAimAssistPacketAction,
        ::bedrock::protocol::ClientCameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities,
        ::bedrock::protocol::v766::CameraAimAssistCategoryDefinition,
        ::bedrock::protocol::v776::CameraAimAssistPresetDefinition,
        ::bedrock::protocol::CameraAimAssistPresetsPacketOperation,
        ::bedrock::protocol::v776::CameraAimAssistPresetsPacket,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v859::CameraInstruction,
        ::bedrock::protocol::v859::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition,
        ::bedrock::protocol::ClientboundControlSchemeSetPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 924)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::TargetMode,
        ::bedrock::protocol::CameraAimAssistCommandPresetDefinition,
        ::bedrock::protocol::v818::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v818::CameraPresets,
        ::bedrock::protocol::v818::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::ClientCameraAimAssistPacketAction,
        ::bedrock::protocol::ClientCameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::v898::CameraAimAssistCategoryPriorities,
        ::bedrock::protocol::v898::CameraAimAssistCategoryDefinition,
        ::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition,
        ::bedrock::protocol::v898::CameraAimAssistPresetDefinition,
        ::bedrock::protocol::CameraAimAssistPresetsPacketOperation,
        ::bedrock::protocol::v898::CameraAimAssistPresetsPacket,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::v407::SplineInstruction,
        ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::v859::CameraInstruction,
        ::bedrock::protocol::v859::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition,
        ::bedrock::protocol::ClientboundControlSchemeSetPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 944)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::TargetMode,
        ::bedrock::protocol::CameraAimAssistCommandPresetDefinition,
        ::bedrock::protocol::v818::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v818::CameraPresets,
        ::bedrock::protocol::v818::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::CameraAimAssistActorPriorityPacket,
        ::bedrock::protocol::ClientCameraAimAssistPacketAction,
        ::bedrock::protocol::ClientCameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::CameraAimAssistCategoryPriorities,
        ::bedrock::protocol::CameraAimAssistCategoryDefinition,
        ::bedrock::protocol::CameraAimAssistPresetExclusionDefinition,
        ::bedrock::protocol::CameraAimAssistPresetDefinition,
        ::bedrock::protocol::CameraAimAssistPresetsPacketOperation,
        ::bedrock::protocol::CameraAimAssistPresetsPacket,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::v924::AttachToEntityInstruction,
        ::bedrock::protocol::SplineInstruction,
        ::bedrock::protocol::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::SplineInstruction_nested::SplineProgressOption,
        ::bedrock::protocol::v924::CameraInstruction,
        ::bedrock::protocol::v924::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition,
        ::bedrock::protocol::CameraSplinePacket,
        ::bedrock::protocol::ClientboundControlSchemeSetPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 2193)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::TargetMode,
        ::bedrock::protocol::CameraAimAssistCommandPresetDefinition,
        ::bedrock::protocol::v818::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::v818::CameraPresets,
        ::bedrock::protocol::v818::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::CameraAimAssistActorPriorityPacket,
        ::bedrock::protocol::ClientCameraAimAssistPacketAction,
        ::bedrock::protocol::ClientCameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::CameraAimAssistCategoryPriorities,
        ::bedrock::protocol::CameraAimAssistCategoryDefinition,
        ::bedrock::protocol::CameraAimAssistPresetExclusionDefinition,
        ::bedrock::protocol::CameraAimAssistPresetDefinition,
        ::bedrock::protocol::CameraAimAssistPresetsPacketOperation,
        ::bedrock::protocol::CameraAimAssistPresetsPacket,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::SplineInstruction,
        ::bedrock::protocol::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::SplineInstruction_nested::SplineProgressOption,
        ::bedrock::protocol::CameraInstruction,
        ::bedrock::protocol::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition,
        ::bedrock::protocol::CameraSplinePacket,
        ::bedrock::protocol::ClientboundControlSchemeSetPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V <= 2259)
struct camera_types<V> {
    using types = type_list<
        ::bedrock::protocol::Scheme,
        ::bedrock::protocol::TargetMode,
        ::bedrock::protocol::CameraAimAssistCommandPresetDefinition,
        ::bedrock::protocol::CameraPreset,
        ::bedrock::protocol::CameraPreset_nested::AudioListener,
        ::bedrock::protocol::CameraPresets,
        ::bedrock::protocol::CameraPresetsPacket,
        ::bedrock::protocol::CameraPacket,
        ::bedrock::protocol::CameraShakeType,
        ::bedrock::protocol::CameraShakeAction,
        ::bedrock::protocol::CameraShakePacket,
        ::bedrock::protocol::PriorityData,
        ::bedrock::protocol::CameraAimAssistActorPriorityPacket,
        ::bedrock::protocol::ClientCameraAimAssistPacketAction,
        ::bedrock::protocol::ClientCameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket,
        ::bedrock::protocol::CameraAimAssistPacket_nested::Action,
        ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode,
        ::bedrock::protocol::CameraAimAssistCategoryPriorities,
        ::bedrock::protocol::CameraAimAssistCategoryDefinition,
        ::bedrock::protocol::CameraAimAssistPresetExclusionDefinition,
        ::bedrock::protocol::CameraAimAssistPresetDefinition,
        ::bedrock::protocol::CameraAimAssistPresetsPacketOperation,
        ::bedrock::protocol::CameraAimAssistPresetsPacket,
        ::bedrock::protocol::SplineType,
        ::bedrock::protocol::SetInstruction,
        ::bedrock::protocol::SetInstruction_nested::EaseOption,
        ::bedrock::protocol::SetInstruction_nested::PosOption,
        ::bedrock::protocol::SetInstruction_nested::RotOption,
        ::bedrock::protocol::SetInstruction_nested::FacingOption,
        ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption,
        ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption,
        ::bedrock::protocol::FadeInstruction,
        ::bedrock::protocol::FadeInstruction_nested::TimeOption,
        ::bedrock::protocol::FadeInstruction_nested::ColorOption,
        ::bedrock::protocol::TargetInstruction,
        ::bedrock::protocol::FovInstruction,
        ::bedrock::protocol::AttachToEntityInstruction,
        ::bedrock::protocol::SplineInstruction,
        ::bedrock::protocol::SplineInstruction_nested::SplineRotationOption,
        ::bedrock::protocol::SplineInstruction_nested::SplineProgressOption,
        ::bedrock::protocol::CameraInstruction,
        ::bedrock::protocol::CameraInstructionPacket,
        ::bedrock::protocol::CameraSplineControlPoint,
        ::bedrock::protocol::CameraSplineProgressKeyFrame,
        ::bedrock::protocol::CameraSplineRotationKeyFrame,
        ::bedrock::protocol::CameraSplineDefinition,
        ::bedrock::protocol::CameraSplinePacket,
        ::bedrock::protocol::ClientboundControlSchemeSetPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
