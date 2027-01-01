#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/network/AutomationClientConnectPacket.h>
#include <bedrock/protocol/detail/network/ClientCacheBlobStatusPacket.h>
#include <bedrock/protocol/detail/network/ClientCacheMissResponsePacket.h>
#include <bedrock/protocol/detail/network/ClientCacheStatusPacket.h>
#include <bedrock/protocol/detail/network/ClientToServerHandshakePacket.h>
#include <bedrock/protocol/detail/network/DisconnectFailReason.h>
#include <bedrock/protocol/detail/network/DisconnectPacket.h>
#include <bedrock/protocol/detail/network/DisconnectPacketMessages.h>
#include <bedrock/protocol/detail/network/GamePublishSetting.h>
#include <bedrock/protocol/detail/network/LoginPacket.h>
#include <bedrock/protocol/detail/network/MinecraftPacketIds.h>
#include <bedrock/protocol/detail/network/MissingBlobData.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>
#include <bedrock/protocol/detail/network/NetworkPermissions.h>
#include <bedrock/protocol/detail/network/NetworkSettingsPacket.h>
#include <bedrock/protocol/detail/network/NetworkStackLatencyPacket.h>
#include <bedrock/protocol/detail/network/PacketCompressionAlgorithm.h>
#include <bedrock/protocol/detail/network/PacketViolationSeverity.h>
#include <bedrock/protocol/detail/network/PacketViolationType.h>
#include <bedrock/protocol/detail/network/PacketViolationWarningPacket.h>
#include <bedrock/protocol/detail/network/PlayStatus.h>
#include <bedrock/protocol/detail/network/PlayStatusPacket.h>
#include <bedrock/protocol/detail/network/RequestNetworkSettingsPacket.h>
#include <bedrock/protocol/detail/network/SctpRecoveryProfile.h>
#include <bedrock/protocol/detail/network/ServerStatsPacket.h>
#include <bedrock/protocol/detail/network/ServerToClientHandshakePacket.h>
#include <bedrock/protocol/detail/network/SubClientLoginPacket.h>
#include <bedrock/protocol/detail/network/TickSyncPacket.h>
#include <bedrock/protocol/detail/network/WebSocketPacketData.h>

namespace bedrock::protocol {

template <int V>
struct network_types;

template <int V> requires (V >= 407 && V < 554)
struct network_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftPacketIds,
        ::bedrock::protocol::DisconnectFailReason,
        ::bedrock::protocol::PacketViolationType,
        ::bedrock::protocol::PacketViolationSeverity,
        ::bedrock::protocol::PlayStatus,
        ::bedrock::protocol::LoginPacket,
        ::bedrock::protocol::PlayStatusPacket,
        ::bedrock::protocol::ServerToClientHandshakePacket,
        ::bedrock::protocol::v407::DisconnectPacketMessages,
        ::bedrock::protocol::v407::DisconnectPacket,
        ::bedrock::protocol::PacketViolationWarningPacket,
        ::bedrock::protocol::ClientToServerHandshakePacket,
        ::bedrock::protocol::NetworkStackLatencyPacket,
        ::bedrock::protocol::ClientCacheStatusPacket,
        ::bedrock::protocol::WebSocketPacketData,
        ::bedrock::protocol::AutomationClientConnectPacket,
        ::bedrock::protocol::MissingBlobData,
        ::bedrock::protocol::ClientCacheMissResponsePacket,
        ::bedrock::protocol::v407::NetworkSettingsPacket,
        ::bedrock::protocol::SubClientLoginPacket,
        ::bedrock::protocol::v407::ClientCacheBlobStatusPacket,
        ::bedrock::protocol::GamePublishSetting,
        ::bedrock::protocol::NetworkPermissions,
        ::bedrock::protocol::v407::NetworkBlockPosition,
        ::bedrock::protocol::v407::TickSyncPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 554 && V < 622)
struct network_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftPacketIds,
        ::bedrock::protocol::DisconnectFailReason,
        ::bedrock::protocol::PacketViolationType,
        ::bedrock::protocol::PacketViolationSeverity,
        ::bedrock::protocol::PlayStatus,
        ::bedrock::protocol::LoginPacket,
        ::bedrock::protocol::PlayStatusPacket,
        ::bedrock::protocol::ServerToClientHandshakePacket,
        ::bedrock::protocol::v407::DisconnectPacketMessages,
        ::bedrock::protocol::v407::DisconnectPacket,
        ::bedrock::protocol::PacketViolationWarningPacket,
        ::bedrock::protocol::RequestNetworkSettingsPacket,
        ::bedrock::protocol::ClientToServerHandshakePacket,
        ::bedrock::protocol::NetworkStackLatencyPacket,
        ::bedrock::protocol::ClientCacheStatusPacket,
        ::bedrock::protocol::ServerStatsPacket,
        ::bedrock::protocol::WebSocketPacketData,
        ::bedrock::protocol::AutomationClientConnectPacket,
        ::bedrock::protocol::MissingBlobData,
        ::bedrock::protocol::ClientCacheMissResponsePacket,
        ::bedrock::protocol::PacketCompressionAlgorithm,
        ::bedrock::protocol::v554::NetworkSettingsPacket,
        ::bedrock::protocol::SubClientLoginPacket,
        ::bedrock::protocol::v407::ClientCacheBlobStatusPacket,
        ::bedrock::protocol::GamePublishSetting,
        ::bedrock::protocol::NetworkPermissions,
        ::bedrock::protocol::v407::NetworkBlockPosition,
        ::bedrock::protocol::v407::TickSyncPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 622 && V < 685)
struct network_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftPacketIds,
        ::bedrock::protocol::DisconnectFailReason,
        ::bedrock::protocol::PacketViolationType,
        ::bedrock::protocol::PacketViolationSeverity,
        ::bedrock::protocol::PlayStatus,
        ::bedrock::protocol::LoginPacket,
        ::bedrock::protocol::PlayStatusPacket,
        ::bedrock::protocol::ServerToClientHandshakePacket,
        ::bedrock::protocol::v407::DisconnectPacketMessages,
        ::bedrock::protocol::v622::DisconnectPacket,
        ::bedrock::protocol::PacketViolationWarningPacket,
        ::bedrock::protocol::RequestNetworkSettingsPacket,
        ::bedrock::protocol::ClientToServerHandshakePacket,
        ::bedrock::protocol::NetworkStackLatencyPacket,
        ::bedrock::protocol::ClientCacheStatusPacket,
        ::bedrock::protocol::ServerStatsPacket,
        ::bedrock::protocol::WebSocketPacketData,
        ::bedrock::protocol::AutomationClientConnectPacket,
        ::bedrock::protocol::MissingBlobData,
        ::bedrock::protocol::ClientCacheMissResponsePacket,
        ::bedrock::protocol::PacketCompressionAlgorithm,
        ::bedrock::protocol::v554::NetworkSettingsPacket,
        ::bedrock::protocol::SubClientLoginPacket,
        ::bedrock::protocol::v407::ClientCacheBlobStatusPacket,
        ::bedrock::protocol::GamePublishSetting,
        ::bedrock::protocol::NetworkPermissions,
        ::bedrock::protocol::v407::NetworkBlockPosition,
        ::bedrock::protocol::v407::TickSyncPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 685 && V < 712)
struct network_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftPacketIds,
        ::bedrock::protocol::DisconnectFailReason,
        ::bedrock::protocol::PacketViolationType,
        ::bedrock::protocol::PacketViolationSeverity,
        ::bedrock::protocol::PlayStatus,
        ::bedrock::protocol::LoginPacket,
        ::bedrock::protocol::PlayStatusPacket,
        ::bedrock::protocol::ServerToClientHandshakePacket,
        ::bedrock::protocol::v407::DisconnectPacketMessages,
        ::bedrock::protocol::v622::DisconnectPacket,
        ::bedrock::protocol::PacketViolationWarningPacket,
        ::bedrock::protocol::RequestNetworkSettingsPacket,
        ::bedrock::protocol::ClientToServerHandshakePacket,
        ::bedrock::protocol::NetworkStackLatencyPacket,
        ::bedrock::protocol::ClientCacheStatusPacket,
        ::bedrock::protocol::ServerStatsPacket,
        ::bedrock::protocol::WebSocketPacketData,
        ::bedrock::protocol::AutomationClientConnectPacket,
        ::bedrock::protocol::MissingBlobData,
        ::bedrock::protocol::ClientCacheMissResponsePacket,
        ::bedrock::protocol::PacketCompressionAlgorithm,
        ::bedrock::protocol::v554::NetworkSettingsPacket,
        ::bedrock::protocol::SubClientLoginPacket,
        ::bedrock::protocol::v407::ClientCacheBlobStatusPacket,
        ::bedrock::protocol::GamePublishSetting,
        ::bedrock::protocol::NetworkPermissions,
        ::bedrock::protocol::v407::NetworkBlockPosition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 944)
struct network_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftPacketIds,
        ::bedrock::protocol::DisconnectFailReason,
        ::bedrock::protocol::PacketViolationType,
        ::bedrock::protocol::PacketViolationSeverity,
        ::bedrock::protocol::PlayStatus,
        ::bedrock::protocol::LoginPacket,
        ::bedrock::protocol::PlayStatusPacket,
        ::bedrock::protocol::ServerToClientHandshakePacket,
        ::bedrock::protocol::DisconnectPacketMessages,
        ::bedrock::protocol::DisconnectPacket,
        ::bedrock::protocol::PacketViolationWarningPacket,
        ::bedrock::protocol::RequestNetworkSettingsPacket,
        ::bedrock::protocol::ClientToServerHandshakePacket,
        ::bedrock::protocol::NetworkStackLatencyPacket,
        ::bedrock::protocol::ClientCacheStatusPacket,
        ::bedrock::protocol::ServerStatsPacket,
        ::bedrock::protocol::WebSocketPacketData,
        ::bedrock::protocol::AutomationClientConnectPacket,
        ::bedrock::protocol::MissingBlobData,
        ::bedrock::protocol::ClientCacheMissResponsePacket,
        ::bedrock::protocol::PacketCompressionAlgorithm,
        ::bedrock::protocol::v554::NetworkSettingsPacket,
        ::bedrock::protocol::SubClientLoginPacket,
        ::bedrock::protocol::v407::ClientCacheBlobStatusPacket,
        ::bedrock::protocol::GamePublishSetting,
        ::bedrock::protocol::NetworkPermissions,
        ::bedrock::protocol::v407::NetworkBlockPosition>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 1001)
struct network_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftPacketIds,
        ::bedrock::protocol::DisconnectFailReason,
        ::bedrock::protocol::PacketViolationType,
        ::bedrock::protocol::PacketViolationSeverity,
        ::bedrock::protocol::PlayStatus,
        ::bedrock::protocol::LoginPacket,
        ::bedrock::protocol::PlayStatusPacket,
        ::bedrock::protocol::ServerToClientHandshakePacket,
        ::bedrock::protocol::DisconnectPacketMessages,
        ::bedrock::protocol::DisconnectPacket,
        ::bedrock::protocol::PacketViolationWarningPacket,
        ::bedrock::protocol::RequestNetworkSettingsPacket,
        ::bedrock::protocol::ClientToServerHandshakePacket,
        ::bedrock::protocol::NetworkStackLatencyPacket,
        ::bedrock::protocol::ClientCacheStatusPacket,
        ::bedrock::protocol::ServerStatsPacket,
        ::bedrock::protocol::WebSocketPacketData,
        ::bedrock::protocol::AutomationClientConnectPacket,
        ::bedrock::protocol::MissingBlobData,
        ::bedrock::protocol::ClientCacheMissResponsePacket,
        ::bedrock::protocol::PacketCompressionAlgorithm,
        ::bedrock::protocol::v554::NetworkSettingsPacket,
        ::bedrock::protocol::SubClientLoginPacket,
        ::bedrock::protocol::v407::ClientCacheBlobStatusPacket,
        ::bedrock::protocol::GamePublishSetting,
        ::bedrock::protocol::NetworkPermissions>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V < 2259)
struct network_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftPacketIds,
        ::bedrock::protocol::DisconnectFailReason,
        ::bedrock::protocol::PacketViolationType,
        ::bedrock::protocol::PacketViolationSeverity,
        ::bedrock::protocol::PlayStatus,
        ::bedrock::protocol::LoginPacket,
        ::bedrock::protocol::PlayStatusPacket,
        ::bedrock::protocol::ServerToClientHandshakePacket,
        ::bedrock::protocol::DisconnectPacketMessages,
        ::bedrock::protocol::DisconnectPacket,
        ::bedrock::protocol::PacketViolationWarningPacket,
        ::bedrock::protocol::RequestNetworkSettingsPacket,
        ::bedrock::protocol::ClientToServerHandshakePacket,
        ::bedrock::protocol::NetworkStackLatencyPacket,
        ::bedrock::protocol::ClientCacheStatusPacket,
        ::bedrock::protocol::ServerStatsPacket,
        ::bedrock::protocol::WebSocketPacketData,
        ::bedrock::protocol::AutomationClientConnectPacket,
        ::bedrock::protocol::MissingBlobData,
        ::bedrock::protocol::ClientCacheMissResponsePacket,
        ::bedrock::protocol::PacketCompressionAlgorithm,
        ::bedrock::protocol::v554::NetworkSettingsPacket,
        ::bedrock::protocol::SubClientLoginPacket,
        ::bedrock::protocol::ClientCacheBlobStatusPacket,
        ::bedrock::protocol::GamePublishSetting,
        ::bedrock::protocol::NetworkPermissions>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct network_types<V> {
    using types = type_list<
        ::bedrock::protocol::MinecraftPacketIds,
        ::bedrock::protocol::DisconnectFailReason,
        ::bedrock::protocol::PacketViolationType,
        ::bedrock::protocol::PacketViolationSeverity,
        ::bedrock::protocol::PlayStatus,
        ::bedrock::protocol::LoginPacket,
        ::bedrock::protocol::PlayStatusPacket,
        ::bedrock::protocol::ServerToClientHandshakePacket,
        ::bedrock::protocol::DisconnectPacketMessages,
        ::bedrock::protocol::DisconnectPacket,
        ::bedrock::protocol::PacketViolationWarningPacket,
        ::bedrock::protocol::RequestNetworkSettingsPacket,
        ::bedrock::protocol::ClientToServerHandshakePacket,
        ::bedrock::protocol::NetworkStackLatencyPacket,
        ::bedrock::protocol::ClientCacheStatusPacket,
        ::bedrock::protocol::ServerStatsPacket,
        ::bedrock::protocol::WebSocketPacketData,
        ::bedrock::protocol::AutomationClientConnectPacket,
        ::bedrock::protocol::MissingBlobData,
        ::bedrock::protocol::ClientCacheMissResponsePacket,
        ::bedrock::protocol::PacketCompressionAlgorithm,
        ::bedrock::protocol::SctpRecoveryProfile,
        ::bedrock::protocol::NetworkSettingsPacket,
        ::bedrock::protocol::SubClientLoginPacket,
        ::bedrock::protocol::ClientCacheBlobStatusPacket,
        ::bedrock::protocol::GamePublishSetting,
        ::bedrock::protocol::NetworkPermissions>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
