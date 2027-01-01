#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/movement/ActorDataBoundingBoxComponent.h>
#include <bedrock/protocol/detail/movement/ActorDataFlagComponent.h>
#include <bedrock/protocol/detail/movement/ActorFallPacket.h>
#include <bedrock/protocol/detail/movement/ClientMovementPredictionSyncPacket.h>
#include <bedrock/protocol/detail/movement/CorrectPlayerMovePredictionPacket.h>
#include <bedrock/protocol/detail/movement/MotionPredictionHintsPacket.h>
#include <bedrock/protocol/detail/movement/MoveActorAbsoluteData.h>
#include <bedrock/protocol/detail/movement/MoveActorAbsolutePacket.h>
#include <bedrock/protocol/detail/movement/MoveActorDeltaData.h>
#include <bedrock/protocol/detail/movement/MoveActorDeltaPacket.h>
#include <bedrock/protocol/detail/movement/MovePlayerPacket.h>
#include <bedrock/protocol/detail/movement/MovePlayerTeleportData.h>
#include <bedrock/protocol/detail/movement/PlayerPositionModeComponent.h>
#include <bedrock/protocol/detail/movement/PlayerPositionModeComponent/PositionMode.h>
#include <bedrock/protocol/detail/movement/RewindType.h>
#include <bedrock/protocol/detail/movement/ServerAuthMovementMode.h>
#include <bedrock/protocol/detail/movement/ServerPlayerPostMovePositionPacket.h>
#include <bedrock/protocol/detail/movement/SetActorMotionPacket.h>
#include <bedrock/protocol/detail/movement/SetMovementAuthorityPacket.h>

namespace bedrock::protocol {

template <int V>
struct movement_types;

template <int V> requires (V >= 407 && V < 419)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v407::MoveActorDeltaData,
        ::bedrock::protocol::v407::MovePlayerPacket,
        ::bedrock::protocol::v407::ActorFallPacket,
        ::bedrock::protocol::v407::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::v407::SetActorMotionPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::v407::ServerAuthMovementMode>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 630)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::v407::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket,
        ::bedrock::protocol::v407::ServerAuthMovementMode>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 630 && V < 649)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::v407::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::v419::CorrectPlayerMovePredictionPacket,
        ::bedrock::protocol::v407::ServerAuthMovementMode>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 649 && V < 662)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::v407::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket,
        ::bedrock::protocol::v407::ServerAuthMovementMode>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 662 && V < 671)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::v649::CorrectPlayerMovePredictionPacket,
        ::bedrock::protocol::v407::ServerAuthMovementMode>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 671 && V < 712)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::v671::CorrectPlayerMovePredictionPacket,
        ::bedrock::protocol::v407::ServerAuthMovementMode>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 748)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket,
        ::bedrock::protocol::v407::ServerAuthMovementMode>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 748 && V < 776)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket,
        ::bedrock::protocol::v407::ServerAuthMovementMode,
        ::bedrock::protocol::v748::SetMovementAuthorityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 776 && V < 786)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::v776::ActorDataFlagComponent,
        ::bedrock::protocol::ActorDataBoundingBoxComponent,
        ::bedrock::protocol::v776::ClientMovementPredictionSyncPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket,
        ::bedrock::protocol::v407::ServerAuthMovementMode,
        ::bedrock::protocol::v748::SetMovementAuthorityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 786 && V < 800)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::v786::ActorDataFlagComponent,
        ::bedrock::protocol::ActorDataBoundingBoxComponent,
        ::bedrock::protocol::v786::ClientMovementPredictionSyncPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket,
        ::bedrock::protocol::v407::ServerAuthMovementMode,
        ::bedrock::protocol::v748::SetMovementAuthorityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 800 && V < 818)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::v800::ActorDataFlagComponent,
        ::bedrock::protocol::ActorDataBoundingBoxComponent,
        ::bedrock::protocol::v800::ClientMovementPredictionSyncPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket,
        ::bedrock::protocol::v407::ServerAuthMovementMode,
        ::bedrock::protocol::v748::SetMovementAuthorityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 818 && V < 844)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::v818::ActorDataFlagComponent,
        ::bedrock::protocol::ActorDataBoundingBoxComponent,
        ::bedrock::protocol::v818::ClientMovementPredictionSyncPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 844 && V < 898)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::v844::ActorDataFlagComponent,
        ::bedrock::protocol::ActorDataBoundingBoxComponent,
        ::bedrock::protocol::v844::ClientMovementPredictionSyncPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 975)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::v898::ActorDataFlagComponent,
        ::bedrock::protocol::ActorDataBoundingBoxComponent,
        ::bedrock::protocol::v898::ClientMovementPredictionSyncPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 2168)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::v419::MoveActorDeltaData,
        ::bedrock::protocol::v419::MovePlayerPacket,
        ::bedrock::protocol::v419::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::v975::ActorDataFlagComponent,
        ::bedrock::protocol::ActorDataBoundingBoxComponent,
        ::bedrock::protocol::v975::ClientMovementPredictionSyncPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2193)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::MovePlayerTeleportData,
        ::bedrock::protocol::v2168::MoveActorDeltaData,
        ::bedrock::protocol::MovePlayerPacket,
        ::bedrock::protocol::v2168::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::v2168::ActorDataFlagComponent,
        ::bedrock::protocol::ActorDataBoundingBoxComponent,
        ::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V < 2259)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::MovePlayerTeleportData,
        ::bedrock::protocol::MoveActorDeltaData,
        ::bedrock::protocol::MovePlayerPacket,
        ::bedrock::protocol::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::v2168::ActorDataFlagComponent,
        ::bedrock::protocol::ActorDataBoundingBoxComponent,
        ::bedrock::protocol::v2168::ClientMovementPredictionSyncPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct movement_types<V> {
    using types = type_list<
        ::bedrock::protocol::PlayerPositionModeComponent,
        ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode,
        ::bedrock::protocol::MovePlayerTeleportData,
        ::bedrock::protocol::MoveActorDeltaData,
        ::bedrock::protocol::MovePlayerPacket,
        ::bedrock::protocol::MoveActorDeltaPacket,
        ::bedrock::protocol::MoveActorAbsoluteData,
        ::bedrock::protocol::MoveActorAbsolutePacket,
        ::bedrock::protocol::SetActorMotionPacket,
        ::bedrock::protocol::MotionPredictionHintsPacket,
        ::bedrock::protocol::ServerPlayerPostMovePositionPacket,
        ::bedrock::protocol::ActorDataFlagComponent,
        ::bedrock::protocol::ActorDataBoundingBoxComponent,
        ::bedrock::protocol::ClientMovementPredictionSyncPacket,
        ::bedrock::protocol::RewindType,
        ::bedrock::protocol::CorrectPlayerMovePredictionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
