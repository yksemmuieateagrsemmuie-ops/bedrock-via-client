#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/command/AvailableCommandsPacket.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/ChainedSubcommandData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/ChainedSubcommandRelationship.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/CommandData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/ConstrainedValueData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/EnumData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/OverloadData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/ParamData.h>
#include <bedrock/protocol/detail/command/AvailableCommandsPacket/SoftEnumData.h>
#include <bedrock/protocol/detail/command/CommandBlockUpdatePacket.h>
#include <bedrock/protocol/detail/command/CommandBlockUpdatePacket/BlockCommandData.h>
#include <bedrock/protocol/detail/command/CommandBlockUpdatePacket/EntityCommandTarget.h>
#include <bedrock/protocol/detail/command/CommandOriginData.h>
#include <bedrock/protocol/detail/command/CommandOriginType.h>
#include <bedrock/protocol/detail/command/CommandOutput.h>
#include <bedrock/protocol/detail/command/CommandOutputMessage.h>
#include <bedrock/protocol/detail/command/CommandOutputPacket.h>
#include <bedrock/protocol/detail/command/CommandOutputType.h>
#include <bedrock/protocol/detail/command/CommandPermissionLevel.h>
#include <bedrock/protocol/detail/command/CommandRequestPacket.h>
#include <bedrock/protocol/detail/command/CurrentCmdVersion.h>
#include <bedrock/protocol/detail/command/PlayerPermissionLevel.h>
#include <bedrock/protocol/detail/command/SettingsCommandPacket.h>
#include <bedrock/protocol/detail/command/SoftEnumUpdateType.h>
#include <bedrock/protocol/detail/command/UpdateSoftEnumPacket.h>

namespace bedrock::protocol {

template <int V>
struct command_types;

template <int V> requires (V >= 407 && V < 448)
struct command_types<V> {
    using types = type_list<
        ::bedrock::protocol::CommandPermissionLevel,
        ::bedrock::protocol::SettingsCommandPacket,
        ::bedrock::protocol::v407::AvailableCommandsPacket,
        ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData,
        ::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData,
        ::bedrock::protocol::v407::AvailableCommandsPacket_nested::CommandData,
        ::bedrock::protocol::v407::CommandBlockUpdatePacket,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget,
        ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData,
        ::bedrock::protocol::CommandOriginType,
        ::bedrock::protocol::CommandOriginData,
        ::bedrock::protocol::CurrentCmdVersion,
        ::bedrock::protocol::v407::CommandRequestPacket,
        ::bedrock::protocol::CommandOutputType,
        ::bedrock::protocol::v407::CommandOutputMessage,
        ::bedrock::protocol::v407::CommandOutput,
        ::bedrock::protocol::v407::CommandOutputPacket,
        ::bedrock::protocol::SoftEnumUpdateType,
        ::bedrock::protocol::UpdateSoftEnumPacket,
        ::bedrock::protocol::PlayerPermissionLevel>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 448 && V < 567)
struct command_types<V> {
    using types = type_list<
        ::bedrock::protocol::CommandPermissionLevel,
        ::bedrock::protocol::SettingsCommandPacket,
        ::bedrock::protocol::v448::AvailableCommandsPacket,
        ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData,
        ::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData,
        ::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData,
        ::bedrock::protocol::v407::CommandBlockUpdatePacket,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget,
        ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData,
        ::bedrock::protocol::CommandOriginType,
        ::bedrock::protocol::CommandOriginData,
        ::bedrock::protocol::CurrentCmdVersion,
        ::bedrock::protocol::v407::CommandRequestPacket,
        ::bedrock::protocol::CommandOutputType,
        ::bedrock::protocol::v407::CommandOutputMessage,
        ::bedrock::protocol::v407::CommandOutput,
        ::bedrock::protocol::v407::CommandOutputPacket,
        ::bedrock::protocol::SoftEnumUpdateType,
        ::bedrock::protocol::UpdateSoftEnumPacket,
        ::bedrock::protocol::PlayerPermissionLevel>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 567 && V < 594)
struct command_types<V> {
    using types = type_list<
        ::bedrock::protocol::CommandPermissionLevel,
        ::bedrock::protocol::SettingsCommandPacket,
        ::bedrock::protocol::v448::AvailableCommandsPacket,
        ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData,
        ::bedrock::protocol::v448::AvailableCommandsPacket_nested::OverloadData,
        ::bedrock::protocol::v448::AvailableCommandsPacket_nested::CommandData,
        ::bedrock::protocol::v407::CommandBlockUpdatePacket,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget,
        ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData,
        ::bedrock::protocol::CommandOriginType,
        ::bedrock::protocol::CommandOriginData,
        ::bedrock::protocol::CurrentCmdVersion,
        ::bedrock::protocol::CommandRequestPacket,
        ::bedrock::protocol::CommandOutputType,
        ::bedrock::protocol::v407::CommandOutputMessage,
        ::bedrock::protocol::v407::CommandOutput,
        ::bedrock::protocol::v407::CommandOutputPacket,
        ::bedrock::protocol::SoftEnumUpdateType,
        ::bedrock::protocol::UpdateSoftEnumPacket,
        ::bedrock::protocol::PlayerPermissionLevel>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 594 && V < 776)
struct command_types<V> {
    using types = type_list<
        ::bedrock::protocol::CommandPermissionLevel,
        ::bedrock::protocol::SettingsCommandPacket,
        ::bedrock::protocol::AvailableCommandsPacket,
        ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData,
        ::bedrock::protocol::v407::CommandBlockUpdatePacket,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget,
        ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData,
        ::bedrock::protocol::CommandOriginType,
        ::bedrock::protocol::CommandOriginData,
        ::bedrock::protocol::CurrentCmdVersion,
        ::bedrock::protocol::CommandRequestPacket,
        ::bedrock::protocol::CommandOutputType,
        ::bedrock::protocol::v407::CommandOutputMessage,
        ::bedrock::protocol::v407::CommandOutput,
        ::bedrock::protocol::v407::CommandOutputPacket,
        ::bedrock::protocol::SoftEnumUpdateType,
        ::bedrock::protocol::UpdateSoftEnumPacket,
        ::bedrock::protocol::PlayerPermissionLevel>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 776 && V < 898)
struct command_types<V> {
    using types = type_list<
        ::bedrock::protocol::CommandPermissionLevel,
        ::bedrock::protocol::SettingsCommandPacket,
        ::bedrock::protocol::AvailableCommandsPacket,
        ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData,
        ::bedrock::protocol::v776::CommandBlockUpdatePacket,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget,
        ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData,
        ::bedrock::protocol::CommandOriginType,
        ::bedrock::protocol::CommandOriginData,
        ::bedrock::protocol::CurrentCmdVersion,
        ::bedrock::protocol::CommandRequestPacket,
        ::bedrock::protocol::CommandOutputType,
        ::bedrock::protocol::v407::CommandOutputMessage,
        ::bedrock::protocol::v407::CommandOutput,
        ::bedrock::protocol::v407::CommandOutputPacket,
        ::bedrock::protocol::SoftEnumUpdateType,
        ::bedrock::protocol::UpdateSoftEnumPacket,
        ::bedrock::protocol::PlayerPermissionLevel>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 944)
struct command_types<V> {
    using types = type_list<
        ::bedrock::protocol::CommandPermissionLevel,
        ::bedrock::protocol::SettingsCommandPacket,
        ::bedrock::protocol::AvailableCommandsPacket,
        ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData,
        ::bedrock::protocol::v776::CommandBlockUpdatePacket,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget,
        ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData,
        ::bedrock::protocol::CommandOriginType,
        ::bedrock::protocol::CommandOriginData,
        ::bedrock::protocol::CurrentCmdVersion,
        ::bedrock::protocol::CommandRequestPacket,
        ::bedrock::protocol::CommandOutputType,
        ::bedrock::protocol::v407::CommandOutputMessage,
        ::bedrock::protocol::v898::CommandOutput,
        ::bedrock::protocol::v898::CommandOutputPacket,
        ::bedrock::protocol::SoftEnumUpdateType,
        ::bedrock::protocol::UpdateSoftEnumPacket,
        ::bedrock::protocol::PlayerPermissionLevel>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 2168)
struct command_types<V> {
    using types = type_list<
        ::bedrock::protocol::CommandPermissionLevel,
        ::bedrock::protocol::SettingsCommandPacket,
        ::bedrock::protocol::AvailableCommandsPacket,
        ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData,
        ::bedrock::protocol::v944::CommandBlockUpdatePacket,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData,
        ::bedrock::protocol::CommandOriginType,
        ::bedrock::protocol::CommandOriginData,
        ::bedrock::protocol::CurrentCmdVersion,
        ::bedrock::protocol::CommandRequestPacket,
        ::bedrock::protocol::CommandOutputType,
        ::bedrock::protocol::v407::CommandOutputMessage,
        ::bedrock::protocol::v898::CommandOutput,
        ::bedrock::protocol::v898::CommandOutputPacket,
        ::bedrock::protocol::SoftEnumUpdateType,
        ::bedrock::protocol::UpdateSoftEnumPacket,
        ::bedrock::protocol::PlayerPermissionLevel>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2259)
struct command_types<V> {
    using types = type_list<
        ::bedrock::protocol::CommandPermissionLevel,
        ::bedrock::protocol::SettingsCommandPacket,
        ::bedrock::protocol::AvailableCommandsPacket,
        ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData,
        ::bedrock::protocol::v2168::CommandBlockUpdatePacket,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData,
        ::bedrock::protocol::CommandOriginType,
        ::bedrock::protocol::CommandOriginData,
        ::bedrock::protocol::CurrentCmdVersion,
        ::bedrock::protocol::CommandRequestPacket,
        ::bedrock::protocol::CommandOutputType,
        ::bedrock::protocol::v407::CommandOutputMessage,
        ::bedrock::protocol::v898::CommandOutput,
        ::bedrock::protocol::v898::CommandOutputPacket,
        ::bedrock::protocol::SoftEnumUpdateType,
        ::bedrock::protocol::UpdateSoftEnumPacket,
        ::bedrock::protocol::PlayerPermissionLevel>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct command_types<V> {
    using types = type_list<
        ::bedrock::protocol::CommandPermissionLevel,
        ::bedrock::protocol::SettingsCommandPacket,
        ::bedrock::protocol::AvailableCommandsPacket,
        ::bedrock::protocol::AvailableCommandsPacket_nested::EnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::SoftEnumData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ConstrainedValueData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::ParamData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::OverloadData,
        ::bedrock::protocol::AvailableCommandsPacket_nested::CommandData,
        ::bedrock::protocol::CommandBlockUpdatePacket,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget,
        ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData,
        ::bedrock::protocol::CommandOriginType,
        ::bedrock::protocol::CommandOriginData,
        ::bedrock::protocol::CurrentCmdVersion,
        ::bedrock::protocol::CommandRequestPacket,
        ::bedrock::protocol::CommandOutputType,
        ::bedrock::protocol::CommandOutputMessage,
        ::bedrock::protocol::CommandOutput,
        ::bedrock::protocol::CommandOutputPacket,
        ::bedrock::protocol::SoftEnumUpdateType,
        ::bedrock::protocol::UpdateSoftEnumPacket,
        ::bedrock::protocol::PlayerPermissionLevel>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
