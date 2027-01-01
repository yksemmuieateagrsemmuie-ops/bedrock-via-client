#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/presence/ClientStoreEntryPointConfiguration.h>
#include <bedrock/protocol/detail/presence/ClientboundMatchmakingStatePacket.h>
#include <bedrock/protocol/detail/presence/GatheringsConfigurationJoinInfo.h>
#include <bedrock/protocol/detail/presence/ManagedChatJoinInfo.h>
#include <bedrock/protocol/detail/presence/MatchmakingState.h>
#include <bedrock/protocol/detail/presence/MatchmakingStateOptions.h>
#include <bedrock/protocol/detail/presence/PartyChangedPacket.h>
#include <bedrock/protocol/detail/presence/PartyDestinationCookieIntent.h>
#include <bedrock/protocol/detail/presence/PartyDestinationCookieResponsePacket.h>
#include <bedrock/protocol/detail/presence/PresenceConfiguration.h>
#include <bedrock/protocol/detail/presence/SendPartyDestinationCookiePacket.h>
#include <bedrock/protocol/detail/presence/ServerConfigurationJoinInfo.h>
#include <bedrock/protocol/detail/presence/ServerPresenceInfoPacket.h>
#include <bedrock/protocol/detail/presence/ServerboundMatchmakingCancelPacket.h>
#include <bedrock/protocol/detail/presence/TransferPacket.h>
#include <bedrock/protocol/detail/presence/TransferPlayerUIOptions.h>

namespace bedrock::protocol {

template <int V>
struct presence_types;

template <int V> requires (V >= 407 && V < 729)
struct presence_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::PresenceConfiguration,
        ::bedrock::protocol::v407::GatheringsConfigurationJoinInfo,
        ::bedrock::protocol::ClientStoreEntryPointConfiguration,
        ::bedrock::protocol::v407::ServerConfigurationJoinInfo,
        ::bedrock::protocol::v407::TransferPacket,
        ::bedrock::protocol::PartyDestinationCookieIntent,
        ::bedrock::protocol::MatchmakingState,
        ::bedrock::protocol::MatchmakingStateOptions>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 729 && V < 944)
struct presence_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::PresenceConfiguration,
        ::bedrock::protocol::v407::GatheringsConfigurationJoinInfo,
        ::bedrock::protocol::ClientStoreEntryPointConfiguration,
        ::bedrock::protocol::v407::ServerConfigurationJoinInfo,
        ::bedrock::protocol::v729::TransferPacket,
        ::bedrock::protocol::PartyDestinationCookieIntent,
        ::bedrock::protocol::MatchmakingState,
        ::bedrock::protocol::MatchmakingStateOptions>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 975)
struct presence_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::PresenceConfiguration,
        ::bedrock::protocol::v944::GatheringsConfigurationJoinInfo,
        ::bedrock::protocol::ClientStoreEntryPointConfiguration,
        ::bedrock::protocol::v944::ServerConfigurationJoinInfo,
        ::bedrock::protocol::v729::TransferPacket,
        ::bedrock::protocol::v944::PartyChangedPacket,
        ::bedrock::protocol::PartyDestinationCookieIntent,
        ::bedrock::protocol::MatchmakingState,
        ::bedrock::protocol::MatchmakingStateOptions>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 1001)
struct presence_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::PresenceConfiguration,
        ::bedrock::protocol::v944::GatheringsConfigurationJoinInfo,
        ::bedrock::protocol::ClientStoreEntryPointConfiguration,
        ::bedrock::protocol::v944::ServerConfigurationJoinInfo,
        ::bedrock::protocol::v975::ServerPresenceInfoPacket,
        ::bedrock::protocol::v729::TransferPacket,
        ::bedrock::protocol::PartyChangedPacket,
        ::bedrock::protocol::PartyDestinationCookieIntent,
        ::bedrock::protocol::MatchmakingState,
        ::bedrock::protocol::MatchmakingStateOptions>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V < 2168)
struct presence_types<V> {
    using types = type_list<
        ::bedrock::protocol::v1001::PresenceConfiguration,
        ::bedrock::protocol::v944::GatheringsConfigurationJoinInfo,
        ::bedrock::protocol::ClientStoreEntryPointConfiguration,
        ::bedrock::protocol::v1001::ServerConfigurationJoinInfo,
        ::bedrock::protocol::v1001::ServerPresenceInfoPacket,
        ::bedrock::protocol::v729::TransferPacket,
        ::bedrock::protocol::PartyDestinationCookieResponsePacket,
        ::bedrock::protocol::PartyChangedPacket,
        ::bedrock::protocol::PartyDestinationCookieIntent,
        ::bedrock::protocol::SendPartyDestinationCookiePacket,
        ::bedrock::protocol::MatchmakingState,
        ::bedrock::protocol::MatchmakingStateOptions>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2225)
struct presence_types<V> {
    using types = type_list<
        ::bedrock::protocol::PresenceConfiguration,
        ::bedrock::protocol::GatheringsConfigurationJoinInfo,
        ::bedrock::protocol::ClientStoreEntryPointConfiguration,
        ::bedrock::protocol::v2168::ServerConfigurationJoinInfo,
        ::bedrock::protocol::ServerPresenceInfoPacket,
        ::bedrock::protocol::v2168::TransferPacket,
        ::bedrock::protocol::PartyDestinationCookieResponsePacket,
        ::bedrock::protocol::PartyChangedPacket,
        ::bedrock::protocol::PartyDestinationCookieIntent,
        ::bedrock::protocol::SendPartyDestinationCookiePacket,
        ::bedrock::protocol::MatchmakingState,
        ::bedrock::protocol::MatchmakingStateOptions>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V < 2259)
struct presence_types<V> {
    using types = type_list<
        ::bedrock::protocol::PresenceConfiguration,
        ::bedrock::protocol::GatheringsConfigurationJoinInfo,
        ::bedrock::protocol::ClientStoreEntryPointConfiguration,
        ::bedrock::protocol::v2168::ServerConfigurationJoinInfo,
        ::bedrock::protocol::ServerPresenceInfoPacket,
        ::bedrock::protocol::v2168::TransferPacket,
        ::bedrock::protocol::PartyDestinationCookieResponsePacket,
        ::bedrock::protocol::PartyChangedPacket,
        ::bedrock::protocol::PartyDestinationCookieIntent,
        ::bedrock::protocol::SendPartyDestinationCookiePacket,
        ::bedrock::protocol::MatchmakingState,
        ::bedrock::protocol::MatchmakingStateOptions,
        ::bedrock::protocol::ClientboundMatchmakingStatePacket,
        ::bedrock::protocol::ServerboundMatchmakingCancelPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct presence_types<V> {
    using types = type_list<
        ::bedrock::protocol::PresenceConfiguration,
        ::bedrock::protocol::GatheringsConfigurationJoinInfo,
        ::bedrock::protocol::ClientStoreEntryPointConfiguration,
        ::bedrock::protocol::ManagedChatJoinInfo,
        ::bedrock::protocol::ServerConfigurationJoinInfo,
        ::bedrock::protocol::ServerPresenceInfoPacket,
        ::bedrock::protocol::TransferPlayerUIOptions,
        ::bedrock::protocol::TransferPacket,
        ::bedrock::protocol::PartyDestinationCookieResponsePacket,
        ::bedrock::protocol::PartyChangedPacket,
        ::bedrock::protocol::PartyDestinationCookieIntent,
        ::bedrock::protocol::SendPartyDestinationCookiePacket,
        ::bedrock::protocol::MatchmakingState,
        ::bedrock::protocol::MatchmakingStateOptions,
        ::bedrock::protocol::ClientboundMatchmakingStatePacket,
        ::bedrock::protocol::ServerboundMatchmakingCancelPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
