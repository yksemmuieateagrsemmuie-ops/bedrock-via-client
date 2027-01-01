#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ActorFlags : std::int32_t {
    Onfire = 0,
    Sneaking = 1,
    Riding = 2,
    Sprinting = 3,
    Usingitem = 4,
    Invisible = 5,
    Tempted = 6,
    Inlove = 7,
    Saddled = 8,
    Powered = 9,
    Ignited = 10,
    Baby = 11,
    Converting = 12,
    Critical = 13,
    CanShowName = 14,
    AlwaysShowName = 15,
    Noai = 16,
    Silent = 17,
    Wallclimbing = 18,
    Canclimb = 19,
    Canswim = 20,
    Canfly = 21,
    Canwalk = 22,
    Resting = 23,
    Sitting = 24,
    Angry = 25,
    Interested = 26,
    Charged = 27,
    Tamed = 28,
    Orphaned = 29,
    Leashed = 30,
    Sheared = 31,
    Gliding = 32,
    Elder = 33,
    Moving = 34,
    Breathing = 35,
    Chested = 36,
    Stackable = 37,
    ShowBottom = 38,
    Standing = 39,
    Shaking = 40,
    Idling = 41,
    Casting = 42,
    Charging = 43,
    WasdControlled = 44,
    CanPowerJump = 45,
    CanDash = 46,
    Lingering = 47,
    HasCollision = 48,
    HasGravity = 49,
    FireImmune = 50,
    Dancing = 51,
    Enchanted = 52,
    Returntrident = 53,
    ContainerIsPrivate = 54,
    IsTransforming = 55,
    Damagenearbymobs = 56,
    Swimming = 57,
    Bribed = 58,
    IsPregnant = 59,
    LayingEgg = 60,
    PassengerCanPick = 61,
    TransitionSitting = 62,
    Eating = 63,
    LayingDown = 64,
    Sneezing = 65,
    Trusting = 66,
    Rolling = 67,
    Scared = 68,
    InScaffolding = 69,
    OverScaffolding = 70,
    DescendThroughBlock = 71,
    Blocking = 72,
    TransitionBlocking = 73,
    BlockedUsingShield = 74,
    BlockedUsingDamagedShield = 75,
    Sleeping = 76,
    WantsToWake = 77,
    TradeInterest = 78,
    DoorBreaker = 79,
    BreakingObstruction = 80,
    DoorOpener = 81,
    IsIllagerCaptain = 82,
    Stunned = 83,
    Roaring = 84,
    DelayedAttack = 85,
    IsAvoidingMobs = 86,
    IsAvoidingBlock = 87,
    FacingTargetToRangeAttack = 88,
    HiddenWhenInvisible = 89,
    IsInUi = 90,
    Stalking = 91,
    Emoting = 92,
    Celebrating = 93,
    Admiring = 94,
    CelebratingSpecial = 95,
    OutOfControl = 96,
    RamAttack = 97,
    PlayingDead = 98,
    InAscendableBlock = 99,
    OverDescendableBlock = 100,
    Croaking = 101,
    EatMob = 102,
    JumpGoalJump = 103,
    Emerging = 104,
    Sniffing = 105,
    Digging = 106,
    SonicBoom = 107,
    HasDashCooldown = 108,
    PushTowardsClosestSpace = 109,
    Deprecated1 [[deprecated]] = 110,
    Deprecated2 [[deprecated]] = 111,
    Deprecated3 [[deprecated]] = 112,
    Searching = 113,
    Crawling = 114,
    TimerFlag1 = 115,
    TimerFlag2 = 116,
    TimerFlag3 = 117,
    BodyRotationBlocked = 118,
    RendersWhenInvisible = 119,
    RotationAxisAligned = 120,
    Collidable = 121,
    WasdFreeCameraControlled = 122,
    DoesServerAuthOnlyDismount = 123,
    BodyRotationAlwaysFollowsHead = 124,
    CanUseVerticalMovementAction = 125,
    RotationLockedToVehicle = 126,
    UsesLegacyFriction = 127,
    UsesUniformAirDrag = 128,
    NameplateDepthTested = 129,
    NotPickableFromInside = 130,
    Count = 133,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ActorFlags_ { using type = ::bedrock::protocol::ActorFlags; };

}  // namespace detail

template <int V> using ActorFlags_ = typename detail::ActorFlags_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ActorFlags, 132> values_v<::bedrock::protocol::ActorFlags>{{
    ::bedrock::protocol::ActorFlags::Onfire,
    ::bedrock::protocol::ActorFlags::Sneaking,
    ::bedrock::protocol::ActorFlags::Riding,
    ::bedrock::protocol::ActorFlags::Sprinting,
    ::bedrock::protocol::ActorFlags::Usingitem,
    ::bedrock::protocol::ActorFlags::Invisible,
    ::bedrock::protocol::ActorFlags::Tempted,
    ::bedrock::protocol::ActorFlags::Inlove,
    ::bedrock::protocol::ActorFlags::Saddled,
    ::bedrock::protocol::ActorFlags::Powered,
    ::bedrock::protocol::ActorFlags::Ignited,
    ::bedrock::protocol::ActorFlags::Baby,
    ::bedrock::protocol::ActorFlags::Converting,
    ::bedrock::protocol::ActorFlags::Critical,
    ::bedrock::protocol::ActorFlags::CanShowName,
    ::bedrock::protocol::ActorFlags::AlwaysShowName,
    ::bedrock::protocol::ActorFlags::Noai,
    ::bedrock::protocol::ActorFlags::Silent,
    ::bedrock::protocol::ActorFlags::Wallclimbing,
    ::bedrock::protocol::ActorFlags::Canclimb,
    ::bedrock::protocol::ActorFlags::Canswim,
    ::bedrock::protocol::ActorFlags::Canfly,
    ::bedrock::protocol::ActorFlags::Canwalk,
    ::bedrock::protocol::ActorFlags::Resting,
    ::bedrock::protocol::ActorFlags::Sitting,
    ::bedrock::protocol::ActorFlags::Angry,
    ::bedrock::protocol::ActorFlags::Interested,
    ::bedrock::protocol::ActorFlags::Charged,
    ::bedrock::protocol::ActorFlags::Tamed,
    ::bedrock::protocol::ActorFlags::Orphaned,
    ::bedrock::protocol::ActorFlags::Leashed,
    ::bedrock::protocol::ActorFlags::Sheared,
    ::bedrock::protocol::ActorFlags::Gliding,
    ::bedrock::protocol::ActorFlags::Elder,
    ::bedrock::protocol::ActorFlags::Moving,
    ::bedrock::protocol::ActorFlags::Breathing,
    ::bedrock::protocol::ActorFlags::Chested,
    ::bedrock::protocol::ActorFlags::Stackable,
    ::bedrock::protocol::ActorFlags::ShowBottom,
    ::bedrock::protocol::ActorFlags::Standing,
    ::bedrock::protocol::ActorFlags::Shaking,
    ::bedrock::protocol::ActorFlags::Idling,
    ::bedrock::protocol::ActorFlags::Casting,
    ::bedrock::protocol::ActorFlags::Charging,
    ::bedrock::protocol::ActorFlags::WasdControlled,
    ::bedrock::protocol::ActorFlags::CanPowerJump,
    ::bedrock::protocol::ActorFlags::CanDash,
    ::bedrock::protocol::ActorFlags::Lingering,
    ::bedrock::protocol::ActorFlags::HasCollision,
    ::bedrock::protocol::ActorFlags::HasGravity,
    ::bedrock::protocol::ActorFlags::FireImmune,
    ::bedrock::protocol::ActorFlags::Dancing,
    ::bedrock::protocol::ActorFlags::Enchanted,
    ::bedrock::protocol::ActorFlags::Returntrident,
    ::bedrock::protocol::ActorFlags::ContainerIsPrivate,
    ::bedrock::protocol::ActorFlags::IsTransforming,
    ::bedrock::protocol::ActorFlags::Damagenearbymobs,
    ::bedrock::protocol::ActorFlags::Swimming,
    ::bedrock::protocol::ActorFlags::Bribed,
    ::bedrock::protocol::ActorFlags::IsPregnant,
    ::bedrock::protocol::ActorFlags::LayingEgg,
    ::bedrock::protocol::ActorFlags::PassengerCanPick,
    ::bedrock::protocol::ActorFlags::TransitionSitting,
    ::bedrock::protocol::ActorFlags::Eating,
    ::bedrock::protocol::ActorFlags::LayingDown,
    ::bedrock::protocol::ActorFlags::Sneezing,
    ::bedrock::protocol::ActorFlags::Trusting,
    ::bedrock::protocol::ActorFlags::Rolling,
    ::bedrock::protocol::ActorFlags::Scared,
    ::bedrock::protocol::ActorFlags::InScaffolding,
    ::bedrock::protocol::ActorFlags::OverScaffolding,
    ::bedrock::protocol::ActorFlags::DescendThroughBlock,
    ::bedrock::protocol::ActorFlags::Blocking,
    ::bedrock::protocol::ActorFlags::TransitionBlocking,
    ::bedrock::protocol::ActorFlags::BlockedUsingShield,
    ::bedrock::protocol::ActorFlags::BlockedUsingDamagedShield,
    ::bedrock::protocol::ActorFlags::Sleeping,
    ::bedrock::protocol::ActorFlags::WantsToWake,
    ::bedrock::protocol::ActorFlags::TradeInterest,
    ::bedrock::protocol::ActorFlags::DoorBreaker,
    ::bedrock::protocol::ActorFlags::BreakingObstruction,
    ::bedrock::protocol::ActorFlags::DoorOpener,
    ::bedrock::protocol::ActorFlags::IsIllagerCaptain,
    ::bedrock::protocol::ActorFlags::Stunned,
    ::bedrock::protocol::ActorFlags::Roaring,
    ::bedrock::protocol::ActorFlags::DelayedAttack,
    ::bedrock::protocol::ActorFlags::IsAvoidingMobs,
    ::bedrock::protocol::ActorFlags::IsAvoidingBlock,
    ::bedrock::protocol::ActorFlags::FacingTargetToRangeAttack,
    ::bedrock::protocol::ActorFlags::HiddenWhenInvisible,
    ::bedrock::protocol::ActorFlags::IsInUi,
    ::bedrock::protocol::ActorFlags::Stalking,
    ::bedrock::protocol::ActorFlags::Emoting,
    ::bedrock::protocol::ActorFlags::Celebrating,
    ::bedrock::protocol::ActorFlags::Admiring,
    ::bedrock::protocol::ActorFlags::CelebratingSpecial,
    ::bedrock::protocol::ActorFlags::OutOfControl,
    ::bedrock::protocol::ActorFlags::RamAttack,
    ::bedrock::protocol::ActorFlags::PlayingDead,
    ::bedrock::protocol::ActorFlags::InAscendableBlock,
    ::bedrock::protocol::ActorFlags::OverDescendableBlock,
    ::bedrock::protocol::ActorFlags::Croaking,
    ::bedrock::protocol::ActorFlags::EatMob,
    ::bedrock::protocol::ActorFlags::JumpGoalJump,
    ::bedrock::protocol::ActorFlags::Emerging,
    ::bedrock::protocol::ActorFlags::Sniffing,
    ::bedrock::protocol::ActorFlags::Digging,
    ::bedrock::protocol::ActorFlags::SonicBoom,
    ::bedrock::protocol::ActorFlags::HasDashCooldown,
    ::bedrock::protocol::ActorFlags::PushTowardsClosestSpace,
    static_cast<::bedrock::protocol::ActorFlags>(110),
    static_cast<::bedrock::protocol::ActorFlags>(111),
    static_cast<::bedrock::protocol::ActorFlags>(112),
    ::bedrock::protocol::ActorFlags::Searching,
    ::bedrock::protocol::ActorFlags::Crawling,
    ::bedrock::protocol::ActorFlags::TimerFlag1,
    ::bedrock::protocol::ActorFlags::TimerFlag2,
    ::bedrock::protocol::ActorFlags::TimerFlag3,
    ::bedrock::protocol::ActorFlags::BodyRotationBlocked,
    ::bedrock::protocol::ActorFlags::RendersWhenInvisible,
    ::bedrock::protocol::ActorFlags::RotationAxisAligned,
    ::bedrock::protocol::ActorFlags::Collidable,
    ::bedrock::protocol::ActorFlags::WasdFreeCameraControlled,
    ::bedrock::protocol::ActorFlags::DoesServerAuthOnlyDismount,
    ::bedrock::protocol::ActorFlags::BodyRotationAlwaysFollowsHead,
    ::bedrock::protocol::ActorFlags::CanUseVerticalMovementAction,
    ::bedrock::protocol::ActorFlags::RotationLockedToVehicle,
    ::bedrock::protocol::ActorFlags::UsesLegacyFriction,
    ::bedrock::protocol::ActorFlags::UsesUniformAirDrag,
    ::bedrock::protocol::ActorFlags::NameplateDepthTested,
    ::bedrock::protocol::ActorFlags::NotPickableFromInside,
    ::bedrock::protocol::ActorFlags::Count,
}};

template <>
inline constexpr std::array<std::string_view, 132> names_v<::bedrock::protocol::ActorFlags>{{
    "onfire",
    "sneaking",
    "riding",
    "sprinting",
    "usingitem",
    "invisible",
    "tempted",
    "inlove",
    "saddled",
    "powered",
    "ignited",
    "baby",
    "converting",
    "critical",
    "canshowname",
    "alwaysshowname",
    "noai",
    "silent",
    "wallclimbing",
    "canclimb",
    "canswim",
    "canfly",
    "canwalk",
    "resting",
    "sitting",
    "angry",
    "interested",
    "charged",
    "tamed",
    "orphaned",
    "leashed",
    "sheared",
    "gliding",
    "elder",
    "moving",
    "breathing",
    "chested",
    "stackable",
    "showbottom",
    "standing",
    "shaking",
    "idling",
    "casting",
    "charging",
    "wasdcontrolled",
    "canpowerjump",
    "candash",
    "lingering",
    "hascollision",
    "hasgravity",
    "fireimmune",
    "dancing",
    "enchanted",
    "returntrident",
    "containerisprivate",
    "istransforming",
    "damagenearbymobs",
    "swimming",
    "bribed",
    "ispregnant",
    "layingegg",
    "passengercanpick",
    "transitionsitting",
    "eating",
    "layingdown",
    "sneezing",
    "trusting",
    "rolling",
    "scared",
    "inscaffolding",
    "overscaffolding",
    "descendthroughblock",
    "blocking",
    "transitionblocking",
    "blockedusingshield",
    "blockedusingdamagedshield",
    "sleeping",
    "wantstowake",
    "tradeinterest",
    "doorbreaker",
    "breakingobstruction",
    "dooropener",
    "isillagercaptain",
    "stunned",
    "roaring",
    "delayedattack",
    "isavoidingmobs",
    "isavoidingblock",
    "facingtargettorangeattack",
    "hiddenwheninvisible",
    "isinui",
    "stalking",
    "emoting",
    "celebrating",
    "admiring",
    "celebratingspecial",
    "outofcontrol",
    "ramattack",
    "playingdead",
    "inascendableblock",
    "overdescendableblock",
    "croaking",
    "eatmob",
    "jumpgoaljump",
    "emerging",
    "sniffing",
    "digging",
    "sonicboom",
    "hasdashcooldown",
    "pushtowardsclosestspace",
    "deprecated1",
    "deprecated2",
    "deprecated3",
    "searching",
    "crawling",
    "timerflag1",
    "timerflag2",
    "timerflag3",
    "bodyrotationblocked",
    "renderswheninvisible",
    "rotationaxisaligned",
    "collidable",
    "wasdfreecameracontrolled",
    "doesserverauthonlydismount",
    "bodyrotationalwaysfollowshead",
    "canuseverticalmovementaction",
    "rotationlockedtovehicle",
    "useslegacyfriction",
    "usesuniformairdrag",
    "nameplatedepthtested",
    "notpickablefrominside",
    "count",
}};

template <>
inline constexpr std::array<std::string_view, 132> schema_names_v<::bedrock::protocol::ActorFlags>{{
    "ONFIRE",
    "SNEAKING",
    "RIDING",
    "SPRINTING",
    "USINGITEM",
    "INVISIBLE",
    "TEMPTED",
    "INLOVE",
    "SADDLED",
    "POWERED",
    "IGNITED",
    "BABY",
    "CONVERTING",
    "CRITICAL",
    "CAN_SHOW_NAME",
    "ALWAYS_SHOW_NAME",
    "NOAI",
    "SILENT",
    "WALLCLIMBING",
    "CANCLIMB",
    "CANSWIM",
    "CANFLY",
    "CANWALK",
    "RESTING",
    "SITTING",
    "ANGRY",
    "INTERESTED",
    "CHARGED",
    "TAMED",
    "ORPHANED",
    "LEASHED",
    "SHEARED",
    "GLIDING",
    "ELDER",
    "MOVING",
    "BREATHING",
    "CHESTED",
    "STACKABLE",
    "SHOW_BOTTOM",
    "STANDING",
    "SHAKING",
    "IDLING",
    "CASTING",
    "CHARGING",
    "WASD_CONTROLLED",
    "CAN_POWER_JUMP",
    "CAN_DASH",
    "LINGERING",
    "HAS_COLLISION",
    "HAS_GRAVITY",
    "FIRE_IMMUNE",
    "DANCING",
    "ENCHANTED",
    "RETURNTRIDENT",
    "CONTAINER_IS_PRIVATE",
    "IS_TRANSFORMING",
    "DAMAGENEARBYMOBS",
    "SWIMMING",
    "BRIBED",
    "IS_PREGNANT",
    "LAYING_EGG",
    "PASSENGER_CAN_PICK",
    "TRANSITION_SITTING",
    "EATING",
    "LAYING_DOWN",
    "SNEEZING",
    "TRUSTING",
    "ROLLING",
    "SCARED",
    "IN_SCAFFOLDING",
    "OVER_SCAFFOLDING",
    "DESCEND_THROUGH_BLOCK",
    "BLOCKING",
    "TRANSITION_BLOCKING",
    "BLOCKED_USING_SHIELD",
    "BLOCKED_USING_DAMAGED_SHIELD",
    "SLEEPING",
    "WANTS_TO_WAKE",
    "TRADE_INTEREST",
    "DOOR_BREAKER",
    "BREAKING_OBSTRUCTION",
    "DOOR_OPENER",
    "IS_ILLAGER_CAPTAIN",
    "STUNNED",
    "ROARING",
    "DELAYED_ATTACK",
    "IS_AVOIDING_MOBS",
    "IS_AVOIDING_BLOCK",
    "FACING_TARGET_TO_RANGE_ATTACK",
    "HIDDEN_WHEN_INVISIBLE",
    "IS_IN_UI",
    "STALKING",
    "EMOTING",
    "CELEBRATING",
    "ADMIRING",
    "CELEBRATING_SPECIAL",
    "OUT_OF_CONTROL",
    "RAM_ATTACK",
    "PLAYING_DEAD",
    "IN_ASCENDABLE_BLOCK",
    "OVER_DESCENDABLE_BLOCK",
    "CROAKING",
    "EAT_MOB",
    "JUMP_GOAL_JUMP",
    "EMERGING",
    "SNIFFING",
    "DIGGING",
    "SONIC_BOOM",
    "HAS_DASH_COOLDOWN",
    "PUSH_TOWARDS_CLOSEST_SPACE",
    "DEPRECATED_1",
    "DEPRECATED_2",
    "DEPRECATED_3",
    "SEARCHING",
    "CRAWLING",
    "TIMER_FLAG_1",
    "TIMER_FLAG_2",
    "TIMER_FLAG_3",
    "BODY_ROTATION_BLOCKED",
    "RENDERS_WHEN_INVISIBLE",
    "ROTATION_AXIS_ALIGNED",
    "COLLIDABLE",
    "WASD_FREE_CAMERA_CONTROLLED",
    "DOES_SERVER_AUTH_ONLY_DISMOUNT",
    "BODY_ROTATION_ALWAYS_FOLLOWS_HEAD",
    "CAN_USE_VERTICAL_MOVEMENT_ACTION",
    "ROTATION_LOCKED_TO_VEHICLE",
    "USES_LEGACY_FRICTION",
    "USES_UNIFORM_AIR_DRAG",
    "NAMEPLATE_DEPTH_TESTED",
    "NOT_PICKABLE_FROM_INSIDE",
    "COUNT",
}};

template <>
inline constexpr std::array<bool, 132> deprecated_v<::bedrock::protocol::ActorFlags>{{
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
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ActorFlags>{"ActorFlags"};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 52> encoded{{{47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {55, 54}, {56, 55}, {57, 56}, {58, 57}, {59, 58}, {60, 59}, {61, 60}, {62, 61}, {63, 62}, {64, 63}, {65, 64}, {66, 65}, {67, 66}, {68, 67}, {69, 68}, {70, 69}, {71, 70}, {72, 71}, {73, 72}, {74, 73}, {75, 74}, {76, 75}, {77, 76}, {78, 77}, {79, 78}, {80, 79}, {81, 80}, {82, 81}, {83, 82}, {84, 83}, {85, 84}, {86, 85}, {87, 86}, {88, 87}, {89, 88}, {90, 89}, {91, 90}, {92, 91}, {93, 92}, {94, 93}, {95, 94}, {96, 95}, {97, 96}, {133, 97}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 52> decoded{{{46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 55}, {55, 56}, {56, 57}, {57, 58}, {58, 59}, {59, 60}, {60, 61}, {61, 62}, {62, 63}, {63, 64}, {64, 65}, {65, 66}, {66, 67}, {67, 68}, {68, 69}, {69, 70}, {70, 71}, {71, 72}, {72, 73}, {73, 74}, {74, 75}, {75, 76}, {76, 77}, {77, 78}, {78, 79}, {79, 80}, {80, 81}, {81, 82}, {82, 83}, {83, 84}, {84, 85}, {85, 86}, {86, 87}, {87, 88}, {88, 89}, {89, 90}, {90, 91}, {91, 92}, {92, 93}, {93, 94}, {94, 95}, {95, 96}, {96, 97}, {97, 133}}};
    static constexpr std::array<std::int32_t, 34> absent{{46, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 34> lossy{{98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 440> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 53> encoded{{{47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {55, 54}, {56, 55}, {57, 56}, {58, 57}, {59, 58}, {60, 59}, {61, 60}, {62, 61}, {63, 62}, {64, 63}, {65, 64}, {66, 65}, {67, 66}, {68, 67}, {69, 68}, {70, 69}, {71, 70}, {72, 71}, {73, 72}, {74, 73}, {75, 74}, {76, 75}, {77, 76}, {78, 77}, {79, 78}, {80, 79}, {81, 80}, {82, 81}, {83, 82}, {84, 83}, {85, 84}, {86, 85}, {87, 86}, {88, 87}, {89, 88}, {90, 89}, {91, 90}, {92, 91}, {93, 92}, {94, 93}, {95, 94}, {96, 95}, {97, 96}, {98, 97}, {133, 98}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 53> decoded{{{46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 55}, {55, 56}, {56, 57}, {57, 58}, {58, 59}, {59, 60}, {60, 61}, {61, 62}, {62, 63}, {63, 64}, {64, 65}, {65, 66}, {66, 67}, {67, 68}, {68, 69}, {69, 70}, {70, 71}, {71, 72}, {72, 73}, {73, 74}, {74, 75}, {75, 76}, {76, 77}, {77, 78}, {78, 79}, {79, 80}, {80, 81}, {81, 82}, {82, 83}, {83, 84}, {84, 85}, {85, 86}, {86, 87}, {87, 88}, {88, 89}, {89, 90}, {90, 91}, {91, 92}, {92, 93}, {93, 94}, {94, 95}, {95, 96}, {96, 97}, {97, 98}, {98, 133}}};
    static constexpr std::array<std::int32_t, 33> absent{{46, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 33> lossy{{99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 448> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 55> encoded{{{47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {55, 54}, {56, 55}, {57, 56}, {58, 57}, {59, 58}, {60, 59}, {61, 60}, {62, 61}, {63, 62}, {64, 63}, {65, 64}, {66, 65}, {67, 66}, {68, 67}, {69, 68}, {70, 69}, {71, 70}, {72, 71}, {73, 72}, {74, 73}, {75, 74}, {76, 75}, {77, 76}, {78, 77}, {79, 78}, {80, 79}, {81, 80}, {82, 81}, {83, 82}, {84, 83}, {85, 84}, {86, 85}, {87, 86}, {88, 87}, {89, 88}, {90, 89}, {91, 90}, {92, 91}, {93, 92}, {94, 93}, {95, 94}, {96, 95}, {97, 96}, {98, 97}, {99, 98}, {100, 99}, {133, 100}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 55> decoded{{{46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 55}, {55, 56}, {56, 57}, {57, 58}, {58, 59}, {59, 60}, {60, 61}, {61, 62}, {62, 63}, {63, 64}, {64, 65}, {65, 66}, {66, 67}, {67, 68}, {68, 69}, {69, 70}, {70, 71}, {71, 72}, {72, 73}, {73, 74}, {74, 75}, {75, 76}, {76, 77}, {77, 78}, {78, 79}, {79, 80}, {80, 81}, {81, 82}, {82, 83}, {83, 84}, {84, 85}, {85, 86}, {86, 87}, {87, 88}, {88, 89}, {89, 90}, {90, 91}, {91, 92}, {92, 93}, {93, 94}, {94, 95}, {95, 96}, {96, 97}, {97, 98}, {98, 99}, {99, 100}, {100, 133}}};
    static constexpr std::array<std::int32_t, 31> absent{{46, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 31> lossy{{101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 486> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 57> encoded{{{47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {55, 54}, {56, 55}, {57, 56}, {58, 57}, {59, 58}, {60, 59}, {61, 60}, {62, 61}, {63, 62}, {64, 63}, {65, 64}, {66, 65}, {67, 66}, {68, 67}, {69, 68}, {70, 69}, {71, 70}, {72, 71}, {73, 72}, {74, 73}, {75, 74}, {76, 75}, {77, 76}, {78, 77}, {79, 78}, {80, 79}, {81, 80}, {82, 81}, {83, 82}, {84, 83}, {85, 84}, {86, 85}, {87, 86}, {88, 87}, {89, 88}, {90, 89}, {91, 90}, {92, 91}, {93, 92}, {94, 93}, {95, 94}, {96, 95}, {97, 96}, {98, 97}, {99, 98}, {100, 99}, {101, 100}, {102, 101}, {133, 102}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 57> decoded{{{46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 55}, {55, 56}, {56, 57}, {57, 58}, {58, 59}, {59, 60}, {60, 61}, {61, 62}, {62, 63}, {63, 64}, {64, 65}, {65, 66}, {66, 67}, {67, 68}, {68, 69}, {69, 70}, {70, 71}, {71, 72}, {72, 73}, {73, 74}, {74, 75}, {75, 76}, {76, 77}, {77, 78}, {78, 79}, {79, 80}, {80, 81}, {81, 82}, {82, 83}, {83, 84}, {84, 85}, {85, 86}, {86, 87}, {87, 88}, {88, 89}, {89, 90}, {90, 91}, {91, 92}, {92, 93}, {93, 94}, {94, 95}, {95, 96}, {96, 97}, {97, 98}, {98, 99}, {99, 100}, {100, 101}, {101, 102}, {102, 133}}};
    static constexpr std::array<std::int32_t, 29> absent{{46, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 29> lossy{{103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 503> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 61> encoded{{{47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {55, 54}, {56, 55}, {57, 56}, {58, 57}, {59, 58}, {60, 59}, {61, 60}, {62, 61}, {63, 62}, {64, 63}, {65, 64}, {66, 65}, {67, 66}, {68, 67}, {69, 68}, {70, 69}, {71, 70}, {72, 71}, {73, 72}, {74, 73}, {75, 74}, {76, 75}, {77, 76}, {78, 77}, {79, 78}, {80, 79}, {81, 80}, {82, 81}, {83, 82}, {84, 83}, {85, 84}, {86, 85}, {87, 86}, {88, 87}, {89, 88}, {90, 89}, {91, 90}, {92, 91}, {93, 92}, {94, 93}, {95, 94}, {96, 95}, {97, 96}, {98, 97}, {99, 98}, {100, 99}, {101, 100}, {102, 101}, {103, 102}, {104, 103}, {105, 104}, {106, 105}, {133, 106}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 61> decoded{{{46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 55}, {55, 56}, {56, 57}, {57, 58}, {58, 59}, {59, 60}, {60, 61}, {61, 62}, {62, 63}, {63, 64}, {64, 65}, {65, 66}, {66, 67}, {67, 68}, {68, 69}, {69, 70}, {70, 71}, {71, 72}, {72, 73}, {73, 74}, {74, 75}, {75, 76}, {76, 77}, {77, 78}, {78, 79}, {79, 80}, {80, 81}, {81, 82}, {82, 83}, {83, 84}, {84, 85}, {85, 86}, {86, 87}, {87, 88}, {88, 89}, {89, 90}, {90, 91}, {91, 92}, {92, 93}, {93, 94}, {94, 95}, {95, 96}, {96, 97}, {97, 98}, {98, 99}, {99, 100}, {100, 101}, {101, 102}, {102, 103}, {103, 104}, {104, 105}, {105, 106}, {106, 133}}};
    static constexpr std::array<std::int32_t, 25> absent{{46, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 25> lossy{{107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 527> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 62> encoded{{{47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {55, 54}, {56, 55}, {57, 56}, {58, 57}, {59, 58}, {60, 59}, {61, 60}, {62, 61}, {63, 62}, {64, 63}, {65, 64}, {66, 65}, {67, 66}, {68, 67}, {69, 68}, {70, 69}, {71, 70}, {72, 71}, {73, 72}, {74, 73}, {75, 74}, {76, 75}, {77, 76}, {78, 77}, {79, 78}, {80, 79}, {81, 80}, {82, 81}, {83, 82}, {84, 83}, {85, 84}, {86, 85}, {87, 86}, {88, 87}, {89, 88}, {90, 89}, {91, 90}, {92, 91}, {93, 92}, {94, 93}, {95, 94}, {96, 95}, {97, 96}, {98, 97}, {99, 98}, {100, 99}, {101, 100}, {102, 101}, {103, 102}, {104, 103}, {105, 104}, {106, 105}, {107, 106}, {133, 107}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 62> decoded{{{46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 55}, {55, 56}, {56, 57}, {57, 58}, {58, 59}, {59, 60}, {60, 61}, {61, 62}, {62, 63}, {63, 64}, {64, 65}, {65, 66}, {66, 67}, {67, 68}, {68, 69}, {69, 70}, {70, 71}, {71, 72}, {72, 73}, {73, 74}, {74, 75}, {75, 76}, {76, 77}, {77, 78}, {78, 79}, {79, 80}, {80, 81}, {81, 82}, {82, 83}, {83, 84}, {84, 85}, {85, 86}, {86, 87}, {87, 88}, {88, 89}, {89, 90}, {90, 91}, {91, 92}, {92, 93}, {93, 94}, {94, 95}, {95, 96}, {96, 97}, {97, 98}, {98, 99}, {99, 100}, {100, 101}, {101, 102}, {102, 103}, {103, 104}, {104, 105}, {105, 106}, {106, 107}, {107, 133}}};
    static constexpr std::array<std::int32_t, 24> absent{{46, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 24> lossy{{108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 560> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 110}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{110, 133}}};
    static constexpr std::array<std::int32_t, 21> absent{{110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 21> lossy{{111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 575> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 114}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{114, 133}}};
    static constexpr std::array<std::int32_t, 17> absent{{114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 17> lossy{{115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 594> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 115}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{115, 133}}};
    static constexpr std::array<std::int32_t, 16> absent{{115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 16> lossy{{116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 622> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 118}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{118, 133}}};
    static constexpr std::array<std::int32_t, 13> absent{{118, 119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 13> lossy{{119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 671> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 119}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{119, 133}}};
    static constexpr std::array<std::int32_t, 12> absent{{119, 120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 12> lossy{{120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 776> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 120}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{120, 133}}};
    static constexpr std::array<std::int32_t, 11> absent{{120, 121, 122, 123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 11> lossy{{121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 786> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 123}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{123, 133}}};
    static constexpr std::array<std::int32_t, 8> absent{{123, 124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 8> lossy{{124, 125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 800> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 124}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{124, 133}}};
    static constexpr std::array<std::int32_t, 7> absent{{124, 125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 7> lossy{{125, 126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 818> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 125}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{125, 133}}};
    static constexpr std::array<std::int32_t, 6> absent{{125, 126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 6> lossy{{126, 127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 844> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 126}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{126, 133}}};
    static constexpr std::array<std::int32_t, 5> absent{{126, 127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 5> lossy{{127, 128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 898> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 127}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{127, 133}}};
    static constexpr std::array<std::int32_t, 4> absent{{127, 128, 129, 130}};
    static constexpr std::array<std::int32_t, 4> lossy{{128, 129, 130, 133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 975> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> encoded{{{133, 130}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 1> decoded{{{130, 133}}};
    static constexpr std::array<std::int32_t, 1> absent{{130}};
    static constexpr std::array<std::int32_t, 1> lossy{{133}};
};

template <>
struct Numbering<::bedrock::protocol::ActorFlags, 2168> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 2> encoded{{{131, 133}, {133, 131}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorFlags>, 2> decoded{{{131, 133}, {133, 131}}};
    static constexpr std::array<std::int32_t, 0> absent{};
    static constexpr std::array<std::int32_t, 0> lossy{};
};

template <int V> requires (V >= 407 && V < 440)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 407> {};

template <int V> requires (V >= 440 && V < 448)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 440> {};

template <int V> requires (V >= 448 && V < 486)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 448> {};

template <int V> requires (V >= 486 && V < 503)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 486> {};

template <int V> requires (V >= 503 && V < 527)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 503> {};

template <int V> requires (V >= 527 && V < 560)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 527> {};

template <int V> requires (V >= 560 && V < 575)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 560> {};

template <int V> requires (V >= 575 && V < 594)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 575> {};

template <int V> requires (V >= 594 && V < 622)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 594> {};

template <int V> requires (V >= 622 && V < 671)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 622> {};

template <int V> requires (V >= 671 && V < 776)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 671> {};

template <int V> requires (V >= 776 && V < 786)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 776> {};

template <int V> requires (V >= 786 && V < 800)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 786> {};

template <int V> requires (V >= 800 && V < 818)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 800> {};

template <int V> requires (V >= 818 && V < 844)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 818> {};

template <int V> requires (V >= 844 && V < 898)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 844> {};

template <int V> requires (V >= 898 && V < 975)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 898> {};

template <int V> requires (V >= 975 && V < 2168)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 975> {};

template <int V> requires (V >= 2168 && V < 2259)
struct numbering_of<::bedrock::protocol::ActorFlags, V> : Numbering<::bedrock::protocol::ActorFlags, 2168> {};

}  // namespace detail

}  // namespace bedrock::protocol
