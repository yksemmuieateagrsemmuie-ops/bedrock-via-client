#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/scoreboard/ChangeEntityScore.h>
#include <bedrock/protocol/detail/scoreboard/ChangeFakePlayerScore.h>
#include <bedrock/protocol/detail/scoreboard/ChangePlayerScore.h>
#include <bedrock/protocol/detail/scoreboard/IdentityDefinition.h>
#include <bedrock/protocol/detail/scoreboard/IdentityDefinition/Type.h>
#include <bedrock/protocol/detail/scoreboard/ObjectiveSortOrder.h>
#include <bedrock/protocol/detail/scoreboard/PlayerScoreboardId.h>
#include <bedrock/protocol/detail/scoreboard/RemoveObjectivePacket.h>
#include <bedrock/protocol/detail/scoreboard/RemoveScore.h>
#include <bedrock/protocol/detail/scoreboard/ScorePacketEntryAction.h>
#include <bedrock/protocol/detail/scoreboard/ScorePacketInfo.h>
#include <bedrock/protocol/detail/scoreboard/ScorePacketType.h>
#include <bedrock/protocol/detail/scoreboard/ScoreboardId.h>
#include <bedrock/protocol/detail/scoreboard/ScoreboardIdentityPacketInfo.h>
#include <bedrock/protocol/detail/scoreboard/ScoreboardIdentityPacketType.h>
#include <bedrock/protocol/detail/scoreboard/SetDisplayObjectivePacket.h>
#include <bedrock/protocol/detail/scoreboard/SetScorePacket.h>
#include <bedrock/protocol/detail/scoreboard/SetScorePacket/RemovedScorePacketInfo.h>
#include <bedrock/protocol/detail/scoreboard/SetScoreboardIdentityPacket.h>

namespace bedrock::protocol {

template <int V>
struct scoreboard_types;

template <int V> requires (V >= 407 && V < 2168)
struct scoreboard_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerScoreboardId,
        ::bedrock::protocol::IdentityDefinition,
        ::bedrock::protocol::IdentityDefinition_nested::Type,
        ::bedrock::protocol::ScoreboardIdentityPacketType,
        ::bedrock::protocol::v407::ScoreboardIdentityPacketInfo,
        ::bedrock::protocol::v407::ScorePacketType,
        ::bedrock::protocol::v407::ScorePacketInfo,
        ::bedrock::protocol::v407::SetScorePacket,
        ::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo,
        ::bedrock::protocol::v407::SetScoreboardIdentityPacket,
        ::bedrock::protocol::RemoveObjectivePacket,
        ::bedrock::protocol::ObjectiveSortOrder,
        ::bedrock::protocol::SetDisplayObjectivePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V <= 2259)
struct scoreboard_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerScoreboardId,
        ::bedrock::protocol::IdentityDefinition,
        ::bedrock::protocol::IdentityDefinition_nested::Type,
        ::bedrock::protocol::ScorePacketEntryAction,
        ::bedrock::protocol::ScoreboardIdentityPacketType,
        ::bedrock::protocol::RemoveScore,
        ::bedrock::protocol::ChangePlayerScore,
        ::bedrock::protocol::ChangeEntityScore,
        ::bedrock::protocol::ChangeFakePlayerScore,
        ::bedrock::protocol::ScoreboardIdentityPacketInfo,
        ::bedrock::protocol::SetScorePacket,
        ::bedrock::protocol::SetScoreboardIdentityPacket,
        ::bedrock::protocol::RemoveObjectivePacket,
        ::bedrock::protocol::ObjectiveSortOrder,
        ::bedrock::protocol::SetDisplayObjectivePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
