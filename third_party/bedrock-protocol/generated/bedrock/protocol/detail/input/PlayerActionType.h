#pragma once
// IWYU pragma: private, include <bedrock/protocol/input.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class PlayerActionType : std::int32_t {
    Unknown = -1,
    StartDestroyBlock = 0,
    AbortDestroyBlock = 1,
    StopDestroyBlock = 2,
    GetUpdatedBlock = 3,
    DropItem = 4,
    StartSleeping = 5,
    StopSleeping = 6,
    Respawn = 7,
    StartJump = 8,
    StartSprinting = 9,
    StopSprinting = 10,
    StartSneaking = 11,
    StopSneaking = 12,
    CreativeDestroyBlock = 13,
    ChangeDimensionAck = 14,
    StartGliding = 15,
    StopGliding = 16,
    DenyDestroyBlock = 17,
    CrackBlock = 18,
    ChangeSkin = 19,
    DeprecatedUpdatedEnchantingSeed [[deprecated]] = 20,
    StartSwimming = 21,
    StopSwimming = 22,
    StartSpinAttack = 23,
    StopSpinAttack = 24,
    InteractWithBlock = 25,
    PredictDestroyBlock = 26,
    ContinueDestroyBlock = 27,
    StartItemUseOn = 28,
    StopItemUseOn = 29,
    HandledTeleport = 30,
    MissedSwing = 31,
    StartCrawling = 32,
    StopCrawling = 33,
    StartFlying = 34,
    StopFlying = 35,
    DeprecatedClientAckServerData [[deprecated]] = 36,
    StartUsingItem = 37,
    SwapOffhand = 38,
    Count = 39,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PlayerActionType_ { using type = ::bedrock::protocol::PlayerActionType; };

}  // namespace detail

template <int V> using PlayerActionType_ = typename detail::PlayerActionType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PlayerActionType, 41> values_v<::bedrock::protocol::PlayerActionType>{{
    ::bedrock::protocol::PlayerActionType::Unknown,
    ::bedrock::protocol::PlayerActionType::StartDestroyBlock,
    ::bedrock::protocol::PlayerActionType::AbortDestroyBlock,
    ::bedrock::protocol::PlayerActionType::StopDestroyBlock,
    ::bedrock::protocol::PlayerActionType::GetUpdatedBlock,
    ::bedrock::protocol::PlayerActionType::DropItem,
    ::bedrock::protocol::PlayerActionType::StartSleeping,
    ::bedrock::protocol::PlayerActionType::StopSleeping,
    ::bedrock::protocol::PlayerActionType::Respawn,
    ::bedrock::protocol::PlayerActionType::StartJump,
    ::bedrock::protocol::PlayerActionType::StartSprinting,
    ::bedrock::protocol::PlayerActionType::StopSprinting,
    ::bedrock::protocol::PlayerActionType::StartSneaking,
    ::bedrock::protocol::PlayerActionType::StopSneaking,
    ::bedrock::protocol::PlayerActionType::CreativeDestroyBlock,
    ::bedrock::protocol::PlayerActionType::ChangeDimensionAck,
    ::bedrock::protocol::PlayerActionType::StartGliding,
    ::bedrock::protocol::PlayerActionType::StopGliding,
    ::bedrock::protocol::PlayerActionType::DenyDestroyBlock,
    ::bedrock::protocol::PlayerActionType::CrackBlock,
    ::bedrock::protocol::PlayerActionType::ChangeSkin,
    static_cast<::bedrock::protocol::PlayerActionType>(20),
    ::bedrock::protocol::PlayerActionType::StartSwimming,
    ::bedrock::protocol::PlayerActionType::StopSwimming,
    ::bedrock::protocol::PlayerActionType::StartSpinAttack,
    ::bedrock::protocol::PlayerActionType::StopSpinAttack,
    ::bedrock::protocol::PlayerActionType::InteractWithBlock,
    ::bedrock::protocol::PlayerActionType::PredictDestroyBlock,
    ::bedrock::protocol::PlayerActionType::ContinueDestroyBlock,
    ::bedrock::protocol::PlayerActionType::StartItemUseOn,
    ::bedrock::protocol::PlayerActionType::StopItemUseOn,
    ::bedrock::protocol::PlayerActionType::HandledTeleport,
    ::bedrock::protocol::PlayerActionType::MissedSwing,
    ::bedrock::protocol::PlayerActionType::StartCrawling,
    ::bedrock::protocol::PlayerActionType::StopCrawling,
    ::bedrock::protocol::PlayerActionType::StartFlying,
    ::bedrock::protocol::PlayerActionType::StopFlying,
    static_cast<::bedrock::protocol::PlayerActionType>(36),
    ::bedrock::protocol::PlayerActionType::StartUsingItem,
    ::bedrock::protocol::PlayerActionType::SwapOffhand,
    ::bedrock::protocol::PlayerActionType::Count,
}};

template <>
inline constexpr std::array<std::string_view, 41> names_v<::bedrock::protocol::PlayerActionType>{{
    "unknown",
    "startdestroyblock",
    "abortdestroyblock",
    "stopdestroyblock",
    "getupdatedblock",
    "dropitem",
    "startsleeping",
    "stopsleeping",
    "respawn",
    "startjump",
    "startsprinting",
    "stopsprinting",
    "startsneaking",
    "stopsneaking",
    "creativedestroyblock",
    "changedimensionack",
    "startgliding",
    "stopgliding",
    "denydestroyblock",
    "crackblock",
    "changeskin",
    "deprecated_updatedenchantingseed",
    "startswimming",
    "stopswimming",
    "startspinattack",
    "stopspinattack",
    "interactwithblock",
    "predictdestroyblock",
    "continuedestroyblock",
    "startitemuseon",
    "stopitemuseon",
    "handledteleport",
    "missedswing",
    "startcrawling",
    "stopcrawling",
    "startflying",
    "stopflying",
    "deprecated_clientackserverdata",
    "startusingitem",
    "swapoffhand",
    "count",
}};

template <>
inline constexpr std::array<std::string_view, 41> schema_names_v<::bedrock::protocol::PlayerActionType>{{
    "UNKNOWN",
    "START_DESTROY_BLOCK",
    "ABORT_DESTROY_BLOCK",
    "STOP_DESTROY_BLOCK",
    "GET_UPDATED_BLOCK",
    "DROP_ITEM",
    "START_SLEEPING",
    "STOP_SLEEPING",
    "RESPAWN",
    "START_JUMP",
    "START_SPRINTING",
    "STOP_SPRINTING",
    "START_SNEAKING",
    "STOP_SNEAKING",
    "CREATIVE_DESTROY_BLOCK",
    "CHANGE_DIMENSION_ACK",
    "START_GLIDING",
    "STOP_GLIDING",
    "DENY_DESTROY_BLOCK",
    "CRACK_BLOCK",
    "CHANGE_SKIN",
    "DEPRECATED_UPDATED_ENCHANTING_SEED",
    "START_SWIMMING",
    "STOP_SWIMMING",
    "START_SPIN_ATTACK",
    "STOP_SPIN_ATTACK",
    "INTERACT_WITH_BLOCK",
    "PREDICT_DESTROY_BLOCK",
    "CONTINUE_DESTROY_BLOCK",
    "START_ITEM_USE_ON",
    "STOP_ITEM_USE_ON",
    "HANDLED_TELEPORT",
    "MISSED_SWING",
    "START_CRAWLING",
    "STOP_CRAWLING",
    "START_FLYING",
    "STOP_FLYING",
    "DEPRECATED_CLIENT_ACK_SERVER_DATA",
    "START_USING_ITEM",
    "SWAP_OFFHAND",
    "COUNT",
}};

template <>
inline constexpr std::array<bool, 41> deprecated_v<::bedrock::protocol::PlayerActionType>{{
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
    false,
    false,
    false,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PlayerActionType>{"PlayerActionType"};

template <>
struct Numbering<::bedrock::protocol::PlayerActionType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> encoded{{{39, 26}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> decoded{{{26, 39}}};
    static constexpr std::array<std::int32_t, 13> absent{{26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38}};
    static constexpr std::array<std::int32_t, 13> lossy{{27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerActionType, 428> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> encoded{{{39, 28}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> decoded{{{28, 39}}};
    static constexpr std::array<std::int32_t, 11> absent{{28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38}};
    static constexpr std::array<std::int32_t, 11> lossy{{29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerActionType, 527> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> encoded{{{39, 30}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> decoded{{{30, 39}}};
    static constexpr std::array<std::int32_t, 9> absent{{30, 31, 32, 33, 34, 35, 36, 37, 38}};
    static constexpr std::array<std::int32_t, 9> lossy{{31, 32, 33, 34, 35, 36, 37, 38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerActionType, 567> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> encoded{{{39, 31}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> decoded{{{31, 39}}};
    static constexpr std::array<std::int32_t, 8> absent{{31, 32, 33, 34, 35, 36, 37, 38}};
    static constexpr std::array<std::int32_t, 8> lossy{{32, 33, 34, 35, 36, 37, 38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerActionType, 594> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> encoded{{{39, 34}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> decoded{{{34, 39}}};
    static constexpr std::array<std::int32_t, 5> absent{{34, 35, 36, 37, 38}};
    static constexpr std::array<std::int32_t, 5> lossy{{35, 36, 37, 38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerActionType, 618> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> encoded{{{39, 36}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> decoded{{{36, 39}}};
    static constexpr std::array<std::int32_t, 3> absent{{36, 37, 38}};
    static constexpr std::array<std::int32_t, 3> lossy{{37, 38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerActionType, 622> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> encoded{{{39, 37}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> decoded{{{37, 39}}};
    static constexpr std::array<std::int32_t, 2> absent{{37, 38}};
    static constexpr std::array<std::int32_t, 2> lossy{{38, 39}};
};

template <>
struct Numbering<::bedrock::protocol::PlayerActionType, 748> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> encoded{{{39, 38}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::PlayerActionType>, 1> decoded{{{38, 39}}};
    static constexpr std::array<std::int32_t, 1> absent{{38}};
    static constexpr std::array<std::int32_t, 1> lossy{{39}};
};

template <int V> requires (V >= 407 && V < 428)
struct numbering_of<::bedrock::protocol::PlayerActionType, V> : Numbering<::bedrock::protocol::PlayerActionType, 407> {};

template <int V> requires (V >= 428 && V < 527)
struct numbering_of<::bedrock::protocol::PlayerActionType, V> : Numbering<::bedrock::protocol::PlayerActionType, 428> {};

template <int V> requires (V >= 527 && V < 567)
struct numbering_of<::bedrock::protocol::PlayerActionType, V> : Numbering<::bedrock::protocol::PlayerActionType, 527> {};

template <int V> requires (V >= 567 && V < 594)
struct numbering_of<::bedrock::protocol::PlayerActionType, V> : Numbering<::bedrock::protocol::PlayerActionType, 567> {};

template <int V> requires (V >= 594 && V < 618)
struct numbering_of<::bedrock::protocol::PlayerActionType, V> : Numbering<::bedrock::protocol::PlayerActionType, 594> {};

template <int V> requires (V >= 618 && V < 622)
struct numbering_of<::bedrock::protocol::PlayerActionType, V> : Numbering<::bedrock::protocol::PlayerActionType, 618> {};

template <int V> requires (V >= 622 && V < 748)
struct numbering_of<::bedrock::protocol::PlayerActionType, V> : Numbering<::bedrock::protocol::PlayerActionType, 622> {};

template <int V> requires (V >= 748 && V < 2168)
struct numbering_of<::bedrock::protocol::PlayerActionType, V> : Numbering<::bedrock::protocol::PlayerActionType, 748> {};

}  // namespace detail

}  // namespace bedrock::protocol
