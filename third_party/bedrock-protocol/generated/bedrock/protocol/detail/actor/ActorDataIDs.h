#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ActorDataIDs : std::uint8_t {
    Reserved0 = 0,
    StructuralIntegrity = 1,
    Variant = 2,
    ColorIndex = 3,
    Name = 4,
    Owner = 5,
    Target = 6,
    AirSupply = 7,
    EffectColor = 8,
    Reserved009 = 9,
    Reserved010 = 10,
    Hurt = 11,
    HurtDir = 12,
    RowTimeLeft = 13,
    RowTimeRight = 14,
    Value = 15,
    DisplayTileRuntimeId = 16,
    DisplayOffset = 17,
    CustomDisplay = 18,
    Swell = 19,
    OldSwell = 20,
    SwellDir = 21,
    ChargeAmount = 22,
    DeprecatedCarryBlockRuntimeId [[deprecated]] = 23,
    ClientEvent = 24,
    UsingItem = 25,
    PlayerFlags = 26,
    PlayerIndex = 27,
    BedPosition = 28,
    XPower = 29,
    YPower = 30,
    ZPower = 31,
    AuxPower = 32,
    Fishx = 33,
    Fishz = 34,
    Fishangle = 35,
    AuxValueData = 36,
    LeashHolder = 37,
    Reserved038 = 38,
    HasNpc = 39,
    NpcData = 40,
    Actions = 41,
    AirSupplyMax = 42,
    MarkVariant = 43,
    ContainerType = 44,
    ContainerSize = 45,
    ContainerStrengthModifier = 46,
    BlockTarget = 47,
    Inv = 48,
    TargetA = 49,
    TargetB = 50,
    TargetC = 51,
    AerialAttack = 52,
    Reserved053 = 53,
    Reserved054 = 54,
    FuseTime = 55,
    Reserved056 = 56,
    SeatLockPassengerRotation = 57,
    SeatLockPassengerRotationDegrees = 58,
    SeatRotationOffset = 59,
    SeatRotationOffsetDegrees = 60,
    DataRadius = 61,
    DataWaiting = 62,
    DataParticle = 63,
    PeekId = 64,
    AttachFace = 65,
    Attached = 66,
    AttachPos = 67,
    TradeTarget = 68,
    Career = 69,
    HasCommandBlock = 70,
    CommandName = 71,
    LastCommandOutput = 72,
    TrackCommandOutput = 73,
    Reserved074 = 74,
    Strength = 75,
    StrengthMax = 76,
    DataSpellCastingColor = 77,
    DataLifetimeTicks = 78,
    PoseIndex = 79,
    DataTickOffset = 80,
    NametagAlwaysShow = 81,
    Color2Index = 82,
    NameAuthor = 83,
    Score = 84,
    BalloonAnchor = 85,
    PuffedState = 86,
    BubbleTime = 87,
    Agent = 88,
    SittingAmount = 89,
    SittingAmountPrevious = 90,
    EatingCounter = 91,
    Reserved092 = 92,
    LayingAmount = 93,
    LayingAmountPrevious = 94,
    DataDuration = 95,
    DataSpawnTimeDeprecated [[deprecated]] = 96,
    DataChangeRate = 97,
    DataChangeOnPickup = 98,
    DataPickupCount = 99,
    InteractText = 100,
    TradeTier = 101,
    MaxTradeTier = 102,
    TradeExperience = 103,
    SkinId = 104,
    SpawningFrames = 105,
    CommandBlockTickDelay = 106,
    CommandBlockExecuteOnFirstTick = 107,
    AmbientSoundInterval = 108,
    AmbientSoundIntervalRange = 109,
    AmbientSoundEventName = 110,
    FallDamageMultiplier = 111,
    NameRawText = 112,
    Reserved113 = 113,
    LowTierCuredTradeDiscount = 114,
    HighTierCuredTradeDiscount = 115,
    NearbyCuredTradeDiscount = 116,
    NearbyCuredDiscountTimeStamp = 117,
    Hitbox = 118,
    IsBuoyant = 119,
    BuoyancyData = 121,
    FreezingEffectStrength = 120,
    GoatHornCount = 122,
    BaseRuntimeId = 123,
    UpdateProperties = 143,
    MovementSoundDistanceOffset = 124,
    HeartbeatIntervalTicks = 125,
    HeartbeatSoundEvent = 126,
    PlayerLastDeathPos = 127,
    PlayerLastDeathDimension = 128,
    PlayerHasDied = 129,
    CollisionBox = 130,
    VisibleMobEffects = 131,
    FilteredName = 132,
    EnterBedPosition = 133,
    SeatThirdPersonCameraRadius = 134,
    SeatCameraRelaxDistanceSmoothing = 135,
    AimAssistPriorityPresetId = 136,
    AimAssistPriorityCategoryId = 137,
    AimAssistPriorityActorId = 138,
    Reserved139 = 139,
    NameplateRenderDistanceMax = 140,
    InteractionResult = 141,
    Count = 142,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ActorDataIDs_ { using type = ::bedrock::protocol::ActorDataIDs; };

}  // namespace detail

template <int V> using ActorDataIDs_ = typename detail::ActorDataIDs_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ActorDataIDs, 144> values_v<::bedrock::protocol::ActorDataIDs>{{
    ::bedrock::protocol::ActorDataIDs::Reserved0,
    ::bedrock::protocol::ActorDataIDs::StructuralIntegrity,
    ::bedrock::protocol::ActorDataIDs::Variant,
    ::bedrock::protocol::ActorDataIDs::ColorIndex,
    ::bedrock::protocol::ActorDataIDs::Name,
    ::bedrock::protocol::ActorDataIDs::Owner,
    ::bedrock::protocol::ActorDataIDs::Target,
    ::bedrock::protocol::ActorDataIDs::AirSupply,
    ::bedrock::protocol::ActorDataIDs::EffectColor,
    ::bedrock::protocol::ActorDataIDs::Reserved009,
    ::bedrock::protocol::ActorDataIDs::Reserved010,
    ::bedrock::protocol::ActorDataIDs::Hurt,
    ::bedrock::protocol::ActorDataIDs::HurtDir,
    ::bedrock::protocol::ActorDataIDs::RowTimeLeft,
    ::bedrock::protocol::ActorDataIDs::RowTimeRight,
    ::bedrock::protocol::ActorDataIDs::Value,
    ::bedrock::protocol::ActorDataIDs::DisplayTileRuntimeId,
    ::bedrock::protocol::ActorDataIDs::DisplayOffset,
    ::bedrock::protocol::ActorDataIDs::CustomDisplay,
    ::bedrock::protocol::ActorDataIDs::Swell,
    ::bedrock::protocol::ActorDataIDs::OldSwell,
    ::bedrock::protocol::ActorDataIDs::SwellDir,
    ::bedrock::protocol::ActorDataIDs::ChargeAmount,
    static_cast<::bedrock::protocol::ActorDataIDs>(23),
    ::bedrock::protocol::ActorDataIDs::ClientEvent,
    ::bedrock::protocol::ActorDataIDs::UsingItem,
    ::bedrock::protocol::ActorDataIDs::PlayerFlags,
    ::bedrock::protocol::ActorDataIDs::PlayerIndex,
    ::bedrock::protocol::ActorDataIDs::BedPosition,
    ::bedrock::protocol::ActorDataIDs::XPower,
    ::bedrock::protocol::ActorDataIDs::YPower,
    ::bedrock::protocol::ActorDataIDs::ZPower,
    ::bedrock::protocol::ActorDataIDs::AuxPower,
    ::bedrock::protocol::ActorDataIDs::Fishx,
    ::bedrock::protocol::ActorDataIDs::Fishz,
    ::bedrock::protocol::ActorDataIDs::Fishangle,
    ::bedrock::protocol::ActorDataIDs::AuxValueData,
    ::bedrock::protocol::ActorDataIDs::LeashHolder,
    ::bedrock::protocol::ActorDataIDs::Reserved038,
    ::bedrock::protocol::ActorDataIDs::HasNpc,
    ::bedrock::protocol::ActorDataIDs::NpcData,
    ::bedrock::protocol::ActorDataIDs::Actions,
    ::bedrock::protocol::ActorDataIDs::AirSupplyMax,
    ::bedrock::protocol::ActorDataIDs::MarkVariant,
    ::bedrock::protocol::ActorDataIDs::ContainerType,
    ::bedrock::protocol::ActorDataIDs::ContainerSize,
    ::bedrock::protocol::ActorDataIDs::ContainerStrengthModifier,
    ::bedrock::protocol::ActorDataIDs::BlockTarget,
    ::bedrock::protocol::ActorDataIDs::Inv,
    ::bedrock::protocol::ActorDataIDs::TargetA,
    ::bedrock::protocol::ActorDataIDs::TargetB,
    ::bedrock::protocol::ActorDataIDs::TargetC,
    ::bedrock::protocol::ActorDataIDs::AerialAttack,
    ::bedrock::protocol::ActorDataIDs::Reserved053,
    ::bedrock::protocol::ActorDataIDs::Reserved054,
    ::bedrock::protocol::ActorDataIDs::FuseTime,
    ::bedrock::protocol::ActorDataIDs::Reserved056,
    ::bedrock::protocol::ActorDataIDs::SeatLockPassengerRotation,
    ::bedrock::protocol::ActorDataIDs::SeatLockPassengerRotationDegrees,
    ::bedrock::protocol::ActorDataIDs::SeatRotationOffset,
    ::bedrock::protocol::ActorDataIDs::SeatRotationOffsetDegrees,
    ::bedrock::protocol::ActorDataIDs::DataRadius,
    ::bedrock::protocol::ActorDataIDs::DataWaiting,
    ::bedrock::protocol::ActorDataIDs::DataParticle,
    ::bedrock::protocol::ActorDataIDs::PeekId,
    ::bedrock::protocol::ActorDataIDs::AttachFace,
    ::bedrock::protocol::ActorDataIDs::Attached,
    ::bedrock::protocol::ActorDataIDs::AttachPos,
    ::bedrock::protocol::ActorDataIDs::TradeTarget,
    ::bedrock::protocol::ActorDataIDs::Career,
    ::bedrock::protocol::ActorDataIDs::HasCommandBlock,
    ::bedrock::protocol::ActorDataIDs::CommandName,
    ::bedrock::protocol::ActorDataIDs::LastCommandOutput,
    ::bedrock::protocol::ActorDataIDs::TrackCommandOutput,
    ::bedrock::protocol::ActorDataIDs::Reserved074,
    ::bedrock::protocol::ActorDataIDs::Strength,
    ::bedrock::protocol::ActorDataIDs::StrengthMax,
    ::bedrock::protocol::ActorDataIDs::DataSpellCastingColor,
    ::bedrock::protocol::ActorDataIDs::DataLifetimeTicks,
    ::bedrock::protocol::ActorDataIDs::PoseIndex,
    ::bedrock::protocol::ActorDataIDs::DataTickOffset,
    ::bedrock::protocol::ActorDataIDs::NametagAlwaysShow,
    ::bedrock::protocol::ActorDataIDs::Color2Index,
    ::bedrock::protocol::ActorDataIDs::NameAuthor,
    ::bedrock::protocol::ActorDataIDs::Score,
    ::bedrock::protocol::ActorDataIDs::BalloonAnchor,
    ::bedrock::protocol::ActorDataIDs::PuffedState,
    ::bedrock::protocol::ActorDataIDs::BubbleTime,
    ::bedrock::protocol::ActorDataIDs::Agent,
    ::bedrock::protocol::ActorDataIDs::SittingAmount,
    ::bedrock::protocol::ActorDataIDs::SittingAmountPrevious,
    ::bedrock::protocol::ActorDataIDs::EatingCounter,
    ::bedrock::protocol::ActorDataIDs::Reserved092,
    ::bedrock::protocol::ActorDataIDs::LayingAmount,
    ::bedrock::protocol::ActorDataIDs::LayingAmountPrevious,
    ::bedrock::protocol::ActorDataIDs::DataDuration,
    static_cast<::bedrock::protocol::ActorDataIDs>(96),
    ::bedrock::protocol::ActorDataIDs::DataChangeRate,
    ::bedrock::protocol::ActorDataIDs::DataChangeOnPickup,
    ::bedrock::protocol::ActorDataIDs::DataPickupCount,
    ::bedrock::protocol::ActorDataIDs::InteractText,
    ::bedrock::protocol::ActorDataIDs::TradeTier,
    ::bedrock::protocol::ActorDataIDs::MaxTradeTier,
    ::bedrock::protocol::ActorDataIDs::TradeExperience,
    ::bedrock::protocol::ActorDataIDs::SkinId,
    ::bedrock::protocol::ActorDataIDs::SpawningFrames,
    ::bedrock::protocol::ActorDataIDs::CommandBlockTickDelay,
    ::bedrock::protocol::ActorDataIDs::CommandBlockExecuteOnFirstTick,
    ::bedrock::protocol::ActorDataIDs::AmbientSoundInterval,
    ::bedrock::protocol::ActorDataIDs::AmbientSoundIntervalRange,
    ::bedrock::protocol::ActorDataIDs::AmbientSoundEventName,
    ::bedrock::protocol::ActorDataIDs::FallDamageMultiplier,
    ::bedrock::protocol::ActorDataIDs::NameRawText,
    ::bedrock::protocol::ActorDataIDs::Reserved113,
    ::bedrock::protocol::ActorDataIDs::LowTierCuredTradeDiscount,
    ::bedrock::protocol::ActorDataIDs::HighTierCuredTradeDiscount,
    ::bedrock::protocol::ActorDataIDs::NearbyCuredTradeDiscount,
    ::bedrock::protocol::ActorDataIDs::NearbyCuredDiscountTimeStamp,
    ::bedrock::protocol::ActorDataIDs::Hitbox,
    ::bedrock::protocol::ActorDataIDs::IsBuoyant,
    ::bedrock::protocol::ActorDataIDs::BuoyancyData,
    ::bedrock::protocol::ActorDataIDs::FreezingEffectStrength,
    ::bedrock::protocol::ActorDataIDs::GoatHornCount,
    ::bedrock::protocol::ActorDataIDs::BaseRuntimeId,
    ::bedrock::protocol::ActorDataIDs::UpdateProperties,
    ::bedrock::protocol::ActorDataIDs::MovementSoundDistanceOffset,
    ::bedrock::protocol::ActorDataIDs::HeartbeatIntervalTicks,
    ::bedrock::protocol::ActorDataIDs::HeartbeatSoundEvent,
    ::bedrock::protocol::ActorDataIDs::PlayerLastDeathPos,
    ::bedrock::protocol::ActorDataIDs::PlayerLastDeathDimension,
    ::bedrock::protocol::ActorDataIDs::PlayerHasDied,
    ::bedrock::protocol::ActorDataIDs::CollisionBox,
    ::bedrock::protocol::ActorDataIDs::VisibleMobEffects,
    ::bedrock::protocol::ActorDataIDs::FilteredName,
    ::bedrock::protocol::ActorDataIDs::EnterBedPosition,
    ::bedrock::protocol::ActorDataIDs::SeatThirdPersonCameraRadius,
    ::bedrock::protocol::ActorDataIDs::SeatCameraRelaxDistanceSmoothing,
    ::bedrock::protocol::ActorDataIDs::AimAssistPriorityPresetId,
    ::bedrock::protocol::ActorDataIDs::AimAssistPriorityCategoryId,
    ::bedrock::protocol::ActorDataIDs::AimAssistPriorityActorId,
    ::bedrock::protocol::ActorDataIDs::Reserved139,
    ::bedrock::protocol::ActorDataIDs::NameplateRenderDistanceMax,
    ::bedrock::protocol::ActorDataIDs::InteractionResult,
    ::bedrock::protocol::ActorDataIDs::Count,
}};

template <>
inline constexpr std::array<std::string_view, 144> names_v<::bedrock::protocol::ActorDataIDs>{{
    "reserved0",
    "structuralintegrity",
    "variant",
    "colorindex",
    "name",
    "owner",
    "target",
    "airsupply",
    "effectcolor",
    "reserved009",
    "reserved010",
    "hurt",
    "hurtdir",
    "rowtimeleft",
    "rowtimeright",
    "value",
    "displaytileruntimeid",
    "displayoffset",
    "customdisplay",
    "swell",
    "oldswell",
    "swelldir",
    "chargeamount",
    "deprecatedcarryblockruntimeid",
    "clientevent",
    "usingitem",
    "playerflags",
    "playerindex",
    "bedposition",
    "xpower",
    "ypower",
    "zpower",
    "auxpower",
    "fishx",
    "fishz",
    "fishangle",
    "auxvaluedata",
    "leashholder",
    "reserved038",
    "hasnpc",
    "npcdata",
    "actions",
    "airsupplymax",
    "markvariant",
    "containertype",
    "containersize",
    "containerstrengthmodifier",
    "blocktarget",
    "inv",
    "targeta",
    "targetb",
    "targetc",
    "aerialattack",
    "reserved053",
    "reserved054",
    "fusetime",
    "reserved056",
    "seatlockpassengerrotation",
    "seatlockpassengerrotationdegrees",
    "seatrotationoffset",
    "seatrotationoffsetdegrees",
    "dataradius",
    "datawaiting",
    "dataparticle",
    "peekid",
    "attachface",
    "attached",
    "attachpos",
    "tradetarget",
    "career",
    "hascommandblock",
    "commandname",
    "lastcommandoutput",
    "trackcommandoutput",
    "reserved074",
    "strength",
    "strengthmax",
    "dataspellcastingcolor",
    "datalifetimeticks",
    "poseindex",
    "datatickoffset",
    "nametagalwaysshow",
    "color2index",
    "nameauthor",
    "score",
    "balloonanchor",
    "puffedstate",
    "bubbletime",
    "agent",
    "sittingamount",
    "sittingamountprevious",
    "eatingcounter",
    "reserved092",
    "layingamount",
    "layingamountprevious",
    "dataduration",
    "dataspawntimedeprecated",
    "datachangerate",
    "datachangeonpickup",
    "datapickupcount",
    "interacttext",
    "tradetier",
    "maxtradetier",
    "tradeexperience",
    "skinid",
    "spawningframes",
    "commandblocktickdelay",
    "commandblockexecuteonfirsttick",
    "ambientsoundinterval",
    "ambientsoundintervalrange",
    "ambientsoundeventname",
    "falldamagemultiplier",
    "namerawtext",
    "reserved113",
    "lowtiercuredtradediscount",
    "hightiercuredtradediscount",
    "nearbycuredtradediscount",
    "nearbycureddiscounttimestamp",
    "hitbox",
    "isbuoyant",
    "buoyancydata",
    "freezingeffectstrength",
    "goathorncount",
    "baseruntimeid",
    "updateproperties",
    "movementsounddistanceoffset",
    "heartbeatintervalticks",
    "heartbeatsoundevent",
    "playerlastdeathpos",
    "playerlastdeathdimension",
    "playerhasdied",
    "collisionbox",
    "visiblemobeffects",
    "filteredname",
    "enterbedposition",
    "seatthirdpersoncameraradius",
    "seatcamerarelaxdistancesmoothing",
    "aimassistprioritypresetid",
    "aimassistprioritycategoryid",
    "aimassistpriorityactorid",
    "reserved139",
    "nameplaterenderdistancemax",
    "interactionresult",
    "count",
}};

template <>
inline constexpr std::array<std::string_view, 144> schema_names_v<::bedrock::protocol::ActorDataIDs>{{
    "RESERVED_0",
    "STRUCTURAL_INTEGRITY",
    "VARIANT",
    "COLOR_INDEX",
    "NAME",
    "OWNER",
    "TARGET",
    "AIR_SUPPLY",
    "EFFECT_COLOR",
    "RESERVED_009",
    "RESERVED_010",
    "HURT",
    "HURT_DIR",
    "ROW_TIME_LEFT",
    "ROW_TIME_RIGHT",
    "VALUE",
    "DISPLAY_TILE_RUNTIME_ID",
    "DISPLAY_OFFSET",
    "CUSTOM_DISPLAY",
    "SWELL",
    "OLD_SWELL",
    "SWELL_DIR",
    "CHARGE_AMOUNT",
    "DEPRECATED_CARRY_BLOCK_RUNTIME_ID",
    "CLIENT_EVENT",
    "USING_ITEM",
    "PLAYER_FLAGS",
    "PLAYER_INDEX",
    "BED_POSITION",
    "X_POWER",
    "Y_POWER",
    "Z_POWER",
    "AUX_POWER",
    "FISHX",
    "FISHZ",
    "FISHANGLE",
    "AUX_VALUE_DATA",
    "LEASH_HOLDER",
    "RESERVED_038",
    "HAS_NPC",
    "NPC_DATA",
    "ACTIONS",
    "AIR_SUPPLY_MAX",
    "MARK_VARIANT",
    "CONTAINER_TYPE",
    "CONTAINER_SIZE",
    "CONTAINER_STRENGTH_MODIFIER",
    "BLOCK_TARGET",
    "INV",
    "TARGET_A",
    "TARGET_B",
    "TARGET_C",
    "AERIAL_ATTACK",
    "RESERVED_053",
    "RESERVED_054",
    "FUSE_TIME",
    "RESERVED_056",
    "SEAT_LOCK_PASSENGER_ROTATION",
    "SEAT_LOCK_PASSENGER_ROTATION_DEGREES",
    "SEAT_ROTATION_OFFSET",
    "SEAT_ROTATION_OFFSET_DEGREES",
    "DATA_RADIUS",
    "DATA_WAITING",
    "DATA_PARTICLE",
    "PEEK_ID",
    "ATTACH_FACE",
    "ATTACHED",
    "ATTACH_POS",
    "TRADE_TARGET",
    "CAREER",
    "HAS_COMMAND_BLOCK",
    "COMMAND_NAME",
    "LAST_COMMAND_OUTPUT",
    "TRACK_COMMAND_OUTPUT",
    "RESERVED_074",
    "STRENGTH",
    "STRENGTH_MAX",
    "DATA_SPELL_CASTING_COLOR",
    "DATA_LIFETIME_TICKS",
    "POSE_INDEX",
    "DATA_TICK_OFFSET",
    "NAMETAG_ALWAYS_SHOW",
    "COLOR_2_INDEX",
    "NAME_AUTHOR",
    "SCORE",
    "BALLOON_ANCHOR",
    "PUFFED_STATE",
    "BUBBLE_TIME",
    "AGENT",
    "SITTING_AMOUNT",
    "SITTING_AMOUNT_PREVIOUS",
    "EATING_COUNTER",
    "RESERVED_092",
    "LAYING_AMOUNT",
    "LAYING_AMOUNT_PREVIOUS",
    "DATA_DURATION",
    "DATA_SPAWN_TIME_DEPRECATED",
    "DATA_CHANGE_RATE",
    "DATA_CHANGE_ON_PICKUP",
    "DATA_PICKUP_COUNT",
    "INTERACT_TEXT",
    "TRADE_TIER",
    "MAX_TRADE_TIER",
    "TRADE_EXPERIENCE",
    "SKIN_ID",
    "SPAWNING_FRAMES",
    "COMMAND_BLOCK_TICK_DELAY",
    "COMMAND_BLOCK_EXECUTE_ON_FIRST_TICK",
    "AMBIENT_SOUND_INTERVAL",
    "AMBIENT_SOUND_INTERVAL_RANGE",
    "AMBIENT_SOUND_EVENT_NAME",
    "FALL_DAMAGE_MULTIPLIER",
    "NAME_RAW_TEXT",
    "RESERVED_113",
    "LOW_TIER_CURED_TRADE_DISCOUNT",
    "HIGH_TIER_CURED_TRADE_DISCOUNT",
    "NEARBY_CURED_TRADE_DISCOUNT",
    "NEARBY_CURED_DISCOUNT_TIME_STAMP",
    "HITBOX",
    "IS_BUOYANT",
    "BUOYANCY_DATA",
    "FREEZING_EFFECT_STRENGTH",
    "GOAT_HORN_COUNT",
    "BASE_RUNTIME_ID",
    "UPDATE_PROPERTIES",
    "MOVEMENT_SOUND_DISTANCE_OFFSET",
    "HEARTBEAT_INTERVAL_TICKS",
    "HEARTBEAT_SOUND_EVENT",
    "PLAYER_LAST_DEATH_POS",
    "PLAYER_LAST_DEATH_DIMENSION",
    "PLAYER_HAS_DIED",
    "COLLISION_BOX",
    "VISIBLE_MOB_EFFECTS",
    "FILTERED_NAME",
    "ENTER_BED_POSITION",
    "SEAT_THIRD_PERSON_CAMERA_RADIUS",
    "SEAT_CAMERA_RELAX_DISTANCE_SMOOTHING",
    "AIM_ASSIST_PRIORITY_PRESET_ID",
    "AIM_ASSIST_PRIORITY_CATEGORY_ID",
    "AIM_ASSIST_PRIORITY_ACTOR_ID",
    "RESERVED_139",
    "NAMEPLATE_RENDER_DISTANCE_MAX",
    "INTERACTION_RESULT",
    "COUNT",
}};

template <>
inline constexpr std::array<bool, 144> deprecated_v<::bedrock::protocol::ActorDataIDs>{{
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
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ActorDataIDs>{"ActorDataIDs"};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 61> encoded{{{61, 60}, {62, 61}, {63, 62}, {64, 63}, {65, 64}, {66, 65}, {67, 66}, {68, 67}, {69, 68}, {70, 69}, {71, 70}, {72, 71}, {73, 72}, {74, 73}, {75, 74}, {76, 75}, {77, 76}, {78, 77}, {79, 78}, {80, 79}, {81, 80}, {82, 81}, {83, 82}, {84, 83}, {85, 84}, {86, 85}, {87, 86}, {88, 87}, {89, 88}, {90, 89}, {91, 90}, {92, 91}, {93, 92}, {94, 93}, {95, 94}, {96, 95}, {97, 96}, {98, 97}, {99, 98}, {100, 99}, {101, 100}, {102, 101}, {103, 102}, {104, 103}, {105, 104}, {106, 105}, {107, 106}, {108, 107}, {109, 108}, {110, 109}, {111, 110}, {112, 111}, {113, 112}, {114, 113}, {115, 114}, {116, 115}, {117, 116}, {118, 117}, {119, 118}, {121, 119}, {142, 120}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 61> decoded{{{60, 61}, {61, 62}, {62, 63}, {63, 64}, {64, 65}, {65, 66}, {66, 67}, {67, 68}, {68, 69}, {69, 70}, {70, 71}, {71, 72}, {72, 73}, {73, 74}, {74, 75}, {75, 76}, {76, 77}, {77, 78}, {78, 79}, {79, 80}, {80, 81}, {81, 82}, {82, 83}, {83, 84}, {84, 85}, {85, 86}, {86, 87}, {87, 88}, {88, 89}, {89, 90}, {90, 91}, {91, 92}, {92, 93}, {93, 94}, {94, 95}, {95, 96}, {96, 97}, {97, 98}, {98, 99}, {99, 100}, {100, 101}, {101, 102}, {102, 103}, {103, 104}, {104, 105}, {105, 106}, {106, 107}, {107, 108}, {108, 109}, {109, 110}, {110, 111}, {111, 112}, {112, 113}, {113, 114}, {114, 115}, {115, 116}, {116, 117}, {117, 118}, {118, 119}, {119, 121}, {120, 142}}};
    static constexpr std::array<std::uint8_t, 23> absent{{60, 120, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 143}};
    static constexpr std::array<std::uint8_t, 23> lossy{{121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 428> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> encoded{{{142, 124}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> decoded{{{124, 142}}};
    static constexpr std::array<std::uint8_t, 19> absent{{124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 143}};
    static constexpr std::array<std::uint8_t, 19> lossy{{125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 440> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 6> encoded{{{120, 121}, {121, 122}, {122, 123}, {123, 124}, {142, 125}, {143, 120}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 6> decoded{{{120, 143}, {121, 120}, {122, 121}, {123, 122}, {124, 123}, {125, 142}}};
    static constexpr std::array<std::uint8_t, 18> absent{{124, 125, 126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141}};
    static constexpr std::array<std::uint8_t, 18> lossy{{126, 127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 503> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 9> encoded{{{120, 121}, {121, 122}, {122, 123}, {123, 124}, {124, 125}, {125, 126}, {126, 127}, {142, 128}, {143, 120}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 9> decoded{{{120, 143}, {121, 120}, {122, 121}, {123, 122}, {124, 123}, {125, 124}, {126, 125}, {127, 126}, {128, 142}}};
    static constexpr std::array<std::uint8_t, 15> absent{{127, 128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141}};
    static constexpr std::array<std::uint8_t, 15> lossy{{129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 527> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 12> encoded{{{120, 121}, {121, 122}, {122, 123}, {123, 124}, {124, 125}, {125, 126}, {126, 127}, {127, 128}, {128, 129}, {129, 130}, {142, 131}, {143, 120}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 12> decoded{{{120, 143}, {121, 120}, {122, 121}, {123, 122}, {124, 123}, {125, 124}, {126, 125}, {127, 126}, {128, 127}, {129, 128}, {130, 129}, {131, 142}}};
    static constexpr std::array<std::uint8_t, 12> absent{{130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141}};
    static constexpr std::array<std::uint8_t, 12> lossy{{132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 557> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> encoded{{{142, 130}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> decoded{{{130, 142}}};
    static constexpr std::array<std::uint8_t, 13> absent{{130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 143}};
    static constexpr std::array<std::uint8_t, 13> lossy{{131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 594> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> encoded{{{142, 131}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> decoded{{{131, 142}}};
    static constexpr std::array<std::uint8_t, 12> absent{{131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 143}};
    static constexpr std::array<std::uint8_t, 12> lossy{{132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 685> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> encoded{{{142, 132}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> decoded{{{132, 142}}};
    static constexpr std::array<std::uint8_t, 11> absent{{132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 143}};
    static constexpr std::array<std::uint8_t, 11> lossy{{133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 776> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> encoded{{{142, 134}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> decoded{{{134, 142}}};
    static constexpr std::array<std::uint8_t, 9> absent{{134, 135, 136, 137, 138, 139, 140, 141, 143}};
    static constexpr std::array<std::uint8_t, 9> lossy{{135, 136, 137, 138, 139, 140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 800> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> encoded{{{142, 136}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> decoded{{{136, 142}}};
    static constexpr std::array<std::uint8_t, 7> absent{{136, 137, 138, 139, 140, 141, 143}};
    static constexpr std::array<std::uint8_t, 7> lossy{{137, 138, 139, 140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 924> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> encoded{{{142, 139}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> decoded{{{139, 142}}};
    static constexpr std::array<std::uint8_t, 4> absent{{139, 140, 141, 143}};
    static constexpr std::array<std::uint8_t, 4> lossy{{140, 141, 142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 975> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> encoded{{{142, 141}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 1> decoded{{{141, 142}}};
    static constexpr std::array<std::uint8_t, 2> absent{{141, 143}};
    static constexpr std::array<std::uint8_t, 2> lossy{{142, 143}};
};

template <>
struct Numbering<::bedrock::protocol::ActorDataIDs, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorDataIDs>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{143}};
    static constexpr std::array<std::uint8_t, 1> lossy{{143}};
};

template <int V> requires (V >= 407 && V < 428)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 407> {};

template <int V> requires (V >= 428 && V < 440)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 428> {};

template <int V> requires (V >= 440 && V < 503)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 440> {};

template <int V> requires (V >= 503 && V < 527)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 503> {};

template <int V> requires (V >= 527 && V < 557)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 527> {};

template <int V> requires (V >= 557 && V < 594)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 557> {};

template <int V> requires (V >= 594 && V < 685)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 594> {};

template <int V> requires (V >= 685 && V < 776)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 685> {};

template <int V> requires (V >= 776 && V < 800)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 776> {};

template <int V> requires (V >= 800 && V < 924)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 800> {};

template <int V> requires (V >= 924 && V < 975)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 924> {};

template <int V> requires (V >= 975 && V < 2225)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 975> {};

template <int V> requires (V >= 2225 && V <= 2259)
struct numbering_of<::bedrock::protocol::ActorDataIDs, V> : Numbering<::bedrock::protocol::ActorDataIDs, 2225> {};

}  // namespace detail

}  // namespace bedrock::protocol
