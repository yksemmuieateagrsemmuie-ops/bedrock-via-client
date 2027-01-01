#pragma once
// IWYU pragma: private, include <bedrock/protocol/input.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace PlayerAuthInputPacket_nested {

enum class InputData : std::int32_t {
    Ascend = 0,
    Descend = 1,
    NorthJumpDeprecated [[deprecated]] = 2,
    JumpDown = 3,
    SprintDown = 4,
    ChangeHeight = 5,
    Jumping = 6,
    AutoJumpingInWater = 7,
    Sneaking = 8,
    SneakDown = 9,
    Up = 10,
    Down = 11,
    Left = 12,
    Right = 13,
    UpLeft = 14,
    UpRight = 15,
    WantUp = 16,
    WantDown = 17,
    WantDownSlow = 18,
    WantUpSlow = 19,
    Sprinting = 20,
    AscendBlock = 21,
    DescendBlock = 22,
    SneakToggleDown = 23,
    PersistSneak = 24,
    StartSprinting = 25,
    StopSprinting = 26,
    StartSneaking = 27,
    StopSneaking = 28,
    StartSwimming = 29,
    StopSwimming = 30,
    StartJumping = 31,
    StartGliding = 32,
    StopGliding = 33,
    PerformItemInteraction = 34,
    PerformBlockActions = 35,
    PerformItemStackRequest = 36,
    HandledTeleport = 37,
    Emoting = 38,
    MissedSwing = 39,
    StartCrawling = 40,
    StopCrawling = 41,
    StartFlying = 42,
    StopFlying = 43,
    ClientAckServerData = 44,
    IsInClientPredictedVehicle = 45,
    PaddlingLeft = 46,
    PaddlingRight = 47,
    BlockBreakingDelayEnabled = 48,
    HorizontalCollision = 49,
    VerticalCollision = 50,
    DownLeft = 51,
    DownRight = 52,
    StartUsingItem = 53,
    IsCameraRelativeMovementEnabledDeprecated [[deprecated]] = 54,
    IsRotControlledByMoveDirectionDeprecated [[deprecated]] = 55,
    StartSpinAttack = 56,
    StopSpinAttack = 57,
    IsHotbarOnlyTouch = 58,
    JumpReleasedRaw = 59,
    JumpPressedRaw = 60,
    JumpCurrentRaw = 61,
    SneakReleasedRaw = 62,
    SneakPressedRaw = 63,
    SneakCurrentRaw = 64,
    SwapOffhand = 65,
};

}  // namespace PlayerAuthInputPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 66> values_v<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>{{
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::Ascend,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::Descend,
    static_cast<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>(2),
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::JumpDown,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::SprintDown,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::ChangeHeight,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::Jumping,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::AutoJumpingInWater,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::Sneaking,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::SneakDown,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::Up,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::Down,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::Left,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::Right,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::UpLeft,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::UpRight,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::WantUp,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::WantDown,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::WantDownSlow,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::WantUpSlow,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::Sprinting,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::AscendBlock,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::DescendBlock,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::SneakToggleDown,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PersistSneak,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StartSprinting,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StopSprinting,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StartSneaking,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StopSneaking,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StartSwimming,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StopSwimming,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StartJumping,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StartGliding,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StopGliding,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemInteraction,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformBlockActions,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PerformItemStackRequest,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::HandledTeleport,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::Emoting,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::MissedSwing,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StartCrawling,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StopCrawling,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StartFlying,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StopFlying,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::ClientAckServerData,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsInClientPredictedVehicle,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PaddlingLeft,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::PaddlingRight,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::BlockBreakingDelayEnabled,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::HorizontalCollision,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::VerticalCollision,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::DownLeft,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::DownRight,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StartUsingItem,
    static_cast<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>(54),
    static_cast<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>(55),
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StartSpinAttack,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::StopSpinAttack,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::IsHotbarOnlyTouch,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::JumpReleasedRaw,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::JumpPressedRaw,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::JumpCurrentRaw,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::SneakReleasedRaw,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::SneakPressedRaw,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::SneakCurrentRaw,
    ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData::SwapOffhand,
}};

template <>
inline constexpr std::array<std::string_view, 66> names_v<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>{{
    "ascend",
    "descend",
    "northjump_deprecated",
    "jumpdown",
    "sprintdown",
    "changeheight",
    "jumping",
    "autojumpinginwater",
    "sneaking",
    "sneakdown",
    "up",
    "down",
    "left",
    "right",
    "upleft",
    "upright",
    "wantup",
    "wantdown",
    "wantdownslow",
    "wantupslow",
    "sprinting",
    "ascendblock",
    "descendblock",
    "sneaktoggledown",
    "persistsneak",
    "startsprinting",
    "stopsprinting",
    "startsneaking",
    "stopsneaking",
    "startswimming",
    "stopswimming",
    "startjumping",
    "startgliding",
    "stopgliding",
    "performiteminteraction",
    "performblockactions",
    "performitemstackrequest",
    "handledteleport",
    "emoting",
    "missedswing",
    "startcrawling",
    "stopcrawling",
    "startflying",
    "stopflying",
    "clientackserverdata",
    "isinclientpredictedvehicle",
    "paddlingleft",
    "paddlingright",
    "blockbreakingdelayenabled",
    "horizontalcollision",
    "verticalcollision",
    "downleft",
    "downright",
    "startusingitem",
    "iscamerarelativemovementenabled_deprecated",
    "isrotcontrolledbymovedirection_deprecated",
    "startspinattack",
    "stopspinattack",
    "ishotbaronlytouch",
    "jumpreleasedraw",
    "jumppressedraw",
    "jumpcurrentraw",
    "sneakreleasedraw",
    "sneakpressedraw",
    "sneakcurrentraw",
    "swapoffhand",
}};

template <>
inline constexpr std::array<std::string_view, 66> schema_names_v<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>{{
    "ASCEND",
    "DESCEND",
    "NORTH_JUMP_DEPRECATED",
    "JUMP_DOWN",
    "SPRINT_DOWN",
    "CHANGE_HEIGHT",
    "JUMPING",
    "AUTO_JUMPING_IN_WATER",
    "SNEAKING",
    "SNEAK_DOWN",
    "UP",
    "DOWN",
    "LEFT",
    "RIGHT",
    "UP_LEFT",
    "UP_RIGHT",
    "WANT_UP",
    "WANT_DOWN",
    "WANT_DOWN_SLOW",
    "WANT_UP_SLOW",
    "SPRINTING",
    "ASCEND_BLOCK",
    "DESCEND_BLOCK",
    "SNEAK_TOGGLE_DOWN",
    "PERSIST_SNEAK",
    "START_SPRINTING",
    "STOP_SPRINTING",
    "START_SNEAKING",
    "STOP_SNEAKING",
    "START_SWIMMING",
    "STOP_SWIMMING",
    "START_JUMPING",
    "START_GLIDING",
    "STOP_GLIDING",
    "PERFORM_ITEM_INTERACTION",
    "PERFORM_BLOCK_ACTIONS",
    "PERFORM_ITEM_STACK_REQUEST",
    "HANDLED_TELEPORT",
    "EMOTING",
    "MISSED_SWING",
    "START_CRAWLING",
    "STOP_CRAWLING",
    "START_FLYING",
    "STOP_FLYING",
    "CLIENT_ACK_SERVER_DATA",
    "IS_IN_CLIENT_PREDICTED_VEHICLE",
    "PADDLING_LEFT",
    "PADDLING_RIGHT",
    "BLOCK_BREAKING_DELAY_ENABLED",
    "HORIZONTAL_COLLISION",
    "VERTICAL_COLLISION",
    "DOWN_LEFT",
    "DOWN_RIGHT",
    "START_USING_ITEM",
    "IS_CAMERA_RELATIVE_MOVEMENT_ENABLED_DEPRECATED",
    "IS_ROT_CONTROLLED_BY_MOVE_DIRECTION_DEPRECATED",
    "START_SPIN_ATTACK",
    "STOP_SPIN_ATTACK",
    "IS_HOTBAR_ONLY_TOUCH",
    "JUMP_RELEASED_RAW",
    "JUMP_PRESSED_RAW",
    "JUMP_CURRENT_RAW",
    "SNEAK_RELEASED_RAW",
    "SNEAK_PRESSED_RAW",
    "SNEAK_CURRENT_RAW",
    "SWAP_OFFHAND",
}};

template <>
inline constexpr std::array<bool, 66> deprecated_v<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>{{
    false,
    false,
    true,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    true,
    true,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>{"PlayerAuthInputPacket::InputData"};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 41> absent{{25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 41> lossy{{25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 428> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 29> absent{{37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 29> lossy{{37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 567> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 28> absent{{38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 28> lossy{{38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 575> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 27> absent{{39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 27> lossy{{39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 594> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 24> absent{{42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 24> lossy{{42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 618> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 22> absent{{44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 22> lossy{{44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 622> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 21> absent{{45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 21> lossy{{45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 649> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 20> absent{{46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 20> lossy{{46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 662> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 18> absent{{48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 18> lossy{{48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 685> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 17> absent{{49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 17> lossy{{49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 729> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 13> absent{{53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 13> lossy{{53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 748> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 8> absent{{58, 59, 60, 61, 62, 63, 64, 65}};
    static constexpr std::array<std::int32_t, 8> lossy{{58, 59, 60, 61, 62, 63, 64, 65}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 766> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{65}};
    static constexpr std::array<std::int32_t, 1> lossy{{65}};
};

template <int V> requires (V >= 407 && V < 428)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 407> {};

template <int V> requires (V >= 428 && V < 567)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 428> {};

template <int V> requires (V >= 567 && V < 575)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 567> {};

template <int V> requires (V >= 575 && V < 594)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 575> {};

template <int V> requires (V >= 594 && V < 618)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 594> {};

template <int V> requires (V >= 618 && V < 622)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 618> {};

template <int V> requires (V >= 622 && V < 649)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 622> {};

template <int V> requires (V >= 649 && V < 662)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 649> {};

template <int V> requires (V >= 662 && V < 685)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 662> {};

template <int V> requires (V >= 685 && V < 729)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 685> {};

template <int V> requires (V >= 729 && V < 748)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 729> {};

template <int V> requires (V >= 748 && V < 766)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 748> {};

template <int V> requires (V >= 766 && V < 2168)
struct numbering_of<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, V> : Numbering<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData, 766> {};

}  // namespace detail

}  // namespace bedrock::protocol
