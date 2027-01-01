#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ActorEvent : std::uint8_t {
    None = 0,
    Jump = 1,
    Hurt = 2,
    Death = 3,
    StartAttacking = 4,
    StopAttacking = 5,
    TamingFailed = 6,
    TamingSucceeded = 7,
    ShakeWetness = 8,
    EatGrass = 10,
    FishhookBubble = 11,
    FishhookFishpos = 12,
    FishhookHooktime = 13,
    FishhookTease = 14,
    SquidFleeing = 15,
    ZombieConverting = 16,
    PlayAmbient = 17,
    SpawnAlive = 18,
    StartOfferFlower = 19,
    StopOfferFlower = 20,
    LoveHearts = 21,
    VillagerAngry = 22,
    VillagerHappy = 23,
    WitchHatMagic = 24,
    FireworksExplode = 25,
    InLoveHearts = 26,
    SilverfishMergeAnim = 27,
    GuardianAttackSound = 28,
    DrinkPotion = 29,
    ThrowPotion = 30,
    PrimeTntcart = 31,
    PrimeCreeper = 32,
    AirSupply = 33,
    DeprecatedAddPlayerLevels [[deprecated]] = 34,
    GuardianMiningFatigue = 35,
    AgentSwingArm = 36,
    DragonStartDeathAnim = 37,
    GroundDust = 38,
    Shake = 39,
    Feed = 57,
    BabyAge = 60,
    InstantDeath = 61,
    NotifyTrade = 62,
    LeashDestroyed = 63,
    CaravanUpdated = 64,
    TalismanActivate = 65,
    DeprecatedUpdateStructureFeature [[deprecated]] = 66,
    PlayerSpawnedMob = 67,
    Puke = 68,
    UpdateStackSize = 69,
    StartSwimming = 70,
    BalloonPop = 71,
    TreasureHunt = 72,
    SummonAgent = 73,
    FinishedChargingItem = 74,
    LandedOnGround = 75,
    ActorGrowUp = 76,
    VibrationDetected = 77,
    DrinkMilk = 78,
    ShakeWetnessStop = 79,
    KineticDamageDealt = 80,
    HurtWithoutReceivingDamage = 81,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ActorEvent_ { using type = ::bedrock::protocol::ActorEvent; };

}  // namespace detail

template <int V> using ActorEvent_ = typename detail::ActorEvent_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ActorEvent, 62> values_v<::bedrock::protocol::ActorEvent>{{
    ::bedrock::protocol::ActorEvent::None,
    ::bedrock::protocol::ActorEvent::Jump,
    ::bedrock::protocol::ActorEvent::Hurt,
    ::bedrock::protocol::ActorEvent::Death,
    ::bedrock::protocol::ActorEvent::StartAttacking,
    ::bedrock::protocol::ActorEvent::StopAttacking,
    ::bedrock::protocol::ActorEvent::TamingFailed,
    ::bedrock::protocol::ActorEvent::TamingSucceeded,
    ::bedrock::protocol::ActorEvent::ShakeWetness,
    ::bedrock::protocol::ActorEvent::EatGrass,
    ::bedrock::protocol::ActorEvent::FishhookBubble,
    ::bedrock::protocol::ActorEvent::FishhookFishpos,
    ::bedrock::protocol::ActorEvent::FishhookHooktime,
    ::bedrock::protocol::ActorEvent::FishhookTease,
    ::bedrock::protocol::ActorEvent::SquidFleeing,
    ::bedrock::protocol::ActorEvent::ZombieConverting,
    ::bedrock::protocol::ActorEvent::PlayAmbient,
    ::bedrock::protocol::ActorEvent::SpawnAlive,
    ::bedrock::protocol::ActorEvent::StartOfferFlower,
    ::bedrock::protocol::ActorEvent::StopOfferFlower,
    ::bedrock::protocol::ActorEvent::LoveHearts,
    ::bedrock::protocol::ActorEvent::VillagerAngry,
    ::bedrock::protocol::ActorEvent::VillagerHappy,
    ::bedrock::protocol::ActorEvent::WitchHatMagic,
    ::bedrock::protocol::ActorEvent::FireworksExplode,
    ::bedrock::protocol::ActorEvent::InLoveHearts,
    ::bedrock::protocol::ActorEvent::SilverfishMergeAnim,
    ::bedrock::protocol::ActorEvent::GuardianAttackSound,
    ::bedrock::protocol::ActorEvent::DrinkPotion,
    ::bedrock::protocol::ActorEvent::ThrowPotion,
    ::bedrock::protocol::ActorEvent::PrimeTntcart,
    ::bedrock::protocol::ActorEvent::PrimeCreeper,
    ::bedrock::protocol::ActorEvent::AirSupply,
    static_cast<::bedrock::protocol::ActorEvent>(34),
    ::bedrock::protocol::ActorEvent::GuardianMiningFatigue,
    ::bedrock::protocol::ActorEvent::AgentSwingArm,
    ::bedrock::protocol::ActorEvent::DragonStartDeathAnim,
    ::bedrock::protocol::ActorEvent::GroundDust,
    ::bedrock::protocol::ActorEvent::Shake,
    ::bedrock::protocol::ActorEvent::Feed,
    ::bedrock::protocol::ActorEvent::BabyAge,
    ::bedrock::protocol::ActorEvent::InstantDeath,
    ::bedrock::protocol::ActorEvent::NotifyTrade,
    ::bedrock::protocol::ActorEvent::LeashDestroyed,
    ::bedrock::protocol::ActorEvent::CaravanUpdated,
    ::bedrock::protocol::ActorEvent::TalismanActivate,
    static_cast<::bedrock::protocol::ActorEvent>(66),
    ::bedrock::protocol::ActorEvent::PlayerSpawnedMob,
    ::bedrock::protocol::ActorEvent::Puke,
    ::bedrock::protocol::ActorEvent::UpdateStackSize,
    ::bedrock::protocol::ActorEvent::StartSwimming,
    ::bedrock::protocol::ActorEvent::BalloonPop,
    ::bedrock::protocol::ActorEvent::TreasureHunt,
    ::bedrock::protocol::ActorEvent::SummonAgent,
    ::bedrock::protocol::ActorEvent::FinishedChargingItem,
    ::bedrock::protocol::ActorEvent::LandedOnGround,
    ::bedrock::protocol::ActorEvent::ActorGrowUp,
    ::bedrock::protocol::ActorEvent::VibrationDetected,
    ::bedrock::protocol::ActorEvent::DrinkMilk,
    ::bedrock::protocol::ActorEvent::ShakeWetnessStop,
    ::bedrock::protocol::ActorEvent::KineticDamageDealt,
    ::bedrock::protocol::ActorEvent::HurtWithoutReceivingDamage,
}};

template <>
inline constexpr std::array<std::string_view, 62> names_v<::bedrock::protocol::ActorEvent>{{
    "none",
    "jump",
    "hurt",
    "death",
    "startattacking",
    "stopattacking",
    "tamingfailed",
    "tamingsucceeded",
    "shakewetness",
    "eatgrass",
    "fishhookbubble",
    "fishhookfishpos",
    "fishhookhooktime",
    "fishhooktease",
    "squidfleeing",
    "zombieconverting",
    "playambient",
    "spawnalive",
    "startofferflower",
    "stopofferflower",
    "lovehearts",
    "villagerangry",
    "villagerhappy",
    "witchhatmagic",
    "fireworksexplode",
    "inlovehearts",
    "silverfishmergeanim",
    "guardianattacksound",
    "drinkpotion",
    "throwpotion",
    "primetntcart",
    "primecreeper",
    "airsupply",
    "deprecatedaddplayerlevels",
    "guardianminingfatigue",
    "agentswingarm",
    "dragonstartdeathanim",
    "grounddust",
    "shake",
    "feed",
    "babyage",
    "instantdeath",
    "notifytrade",
    "leashdestroyed",
    "caravanupdated",
    "talismanactivate",
    "deprecatedupdatestructurefeature",
    "playerspawnedmob",
    "puke",
    "updatestacksize",
    "startswimming",
    "balloonpop",
    "treasurehunt",
    "summonagent",
    "finishedchargingitem",
    "landedonground",
    "actorgrowup",
    "vibrationdetected",
    "drinkmilk",
    "shakewetnessstop",
    "kineticdamagedealt",
    "hurtwithoutreceivingdamage",
}};

template <>
inline constexpr std::array<std::string_view, 62> schema_names_v<::bedrock::protocol::ActorEvent>{{
    "NONE",
    "JUMP",
    "HURT",
    "DEATH",
    "START_ATTACKING",
    "STOP_ATTACKING",
    "TAMING_FAILED",
    "TAMING_SUCCEEDED",
    "SHAKE_WETNESS",
    "EAT_GRASS",
    "FISHHOOK_BUBBLE",
    "FISHHOOK_FISHPOS",
    "FISHHOOK_HOOKTIME",
    "FISHHOOK_TEASE",
    "SQUID_FLEEING",
    "ZOMBIE_CONVERTING",
    "PLAY_AMBIENT",
    "SPAWN_ALIVE",
    "START_OFFER_FLOWER",
    "STOP_OFFER_FLOWER",
    "LOVE_HEARTS",
    "VILLAGER_ANGRY",
    "VILLAGER_HAPPY",
    "WITCH_HAT_MAGIC",
    "FIREWORKS_EXPLODE",
    "IN_LOVE_HEARTS",
    "SILVERFISH_MERGE_ANIM",
    "GUARDIAN_ATTACK_SOUND",
    "DRINK_POTION",
    "THROW_POTION",
    "PRIME_TNTCART",
    "PRIME_CREEPER",
    "AIR_SUPPLY",
    "DEPRECATED_ADD_PLAYER_LEVELS",
    "GUARDIAN_MINING_FATIGUE",
    "AGENT_SWING_ARM",
    "DRAGON_START_DEATH_ANIM",
    "GROUND_DUST",
    "SHAKE",
    "FEED",
    "BABY_AGE",
    "INSTANT_DEATH",
    "NOTIFY_TRADE",
    "LEASH_DESTROYED",
    "CARAVAN_UPDATED",
    "TALISMAN_ACTIVATE",
    "DEPRECATED_UPDATE_STRUCTURE_FEATURE",
    "PLAYER_SPAWNED_MOB",
    "PUKE",
    "UPDATE_STACK_SIZE",
    "START_SWIMMING",
    "BALLOON_POP",
    "TREASURE_HUNT",
    "SUMMON_AGENT",
    "FINISHED_CHARGING_ITEM",
    "LANDED_ON_GROUND",
    "ACTOR_GROW_UP",
    "VIBRATION_DETECTED",
    "DRINK_MILK",
    "SHAKE_WETNESS_STOP",
    "KINETIC_DAMAGE_DEALT",
    "HURT_WITHOUT_RECEIVING_DAMAGE",
}};

template <>
inline constexpr std::array<bool, 62> deprecated_v<::bedrock::protocol::ActorEvent>{{
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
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
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ActorEvent>{"ActorEvent"};

template <>
struct Numbering<::bedrock::protocol::ActorEvent, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 6> absent{{76, 77, 78, 79, 80, 81}};
    static constexpr std::array<std::uint8_t, 6> lossy{{76, 77, 78, 79, 80, 81}};
};

template <>
struct Numbering<::bedrock::protocol::ActorEvent, 465> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 5> absent{{77, 78, 79, 80, 81}};
    static constexpr std::array<std::uint8_t, 5> lossy{{77, 78, 79, 80, 81}};
};

template <>
struct Numbering<::bedrock::protocol::ActorEvent, 503> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 4> absent{{78, 79, 80, 81}};
    static constexpr std::array<std::uint8_t, 4> lossy{{78, 79, 80, 81}};
};

template <>
struct Numbering<::bedrock::protocol::ActorEvent, 534> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 3> absent{{79, 80, 81}};
    static constexpr std::array<std::uint8_t, 3> lossy{{79, 80, 81}};
};

template <>
struct Numbering<::bedrock::protocol::ActorEvent, 622> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 4> absent{{75, 79, 80, 81}};
    static constexpr std::array<std::uint8_t, 4> lossy{{75, 79, 80, 81}};
};

template <>
struct Numbering<::bedrock::protocol::ActorEvent, 859> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 3> absent{{75, 80, 81}};
    static constexpr std::array<std::uint8_t, 3> lossy{{75, 80, 81}};
};

template <>
struct Numbering<::bedrock::protocol::ActorEvent, 898> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 2> absent{{75, 81}};
    static constexpr std::array<std::uint8_t, 2> lossy{{75, 81}};
};

template <>
struct Numbering<::bedrock::protocol::ActorEvent, 975> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorEvent>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{75}};
    static constexpr std::array<std::uint8_t, 1> lossy{{75}};
};

template <int V> requires (V >= 407 && V < 465)
struct numbering_of<::bedrock::protocol::ActorEvent, V> : Numbering<::bedrock::protocol::ActorEvent, 407> {};

template <int V> requires (V >= 465 && V < 503)
struct numbering_of<::bedrock::protocol::ActorEvent, V> : Numbering<::bedrock::protocol::ActorEvent, 465> {};

template <int V> requires (V >= 503 && V < 534)
struct numbering_of<::bedrock::protocol::ActorEvent, V> : Numbering<::bedrock::protocol::ActorEvent, 503> {};

template <int V> requires (V >= 534 && V < 622)
struct numbering_of<::bedrock::protocol::ActorEvent, V> : Numbering<::bedrock::protocol::ActorEvent, 534> {};

template <int V> requires (V >= 622 && V < 859)
struct numbering_of<::bedrock::protocol::ActorEvent, V> : Numbering<::bedrock::protocol::ActorEvent, 622> {};

template <int V> requires (V >= 859 && V < 898)
struct numbering_of<::bedrock::protocol::ActorEvent, V> : Numbering<::bedrock::protocol::ActorEvent, 859> {};

template <int V> requires (V >= 898 && V < 975)
struct numbering_of<::bedrock::protocol::ActorEvent, V> : Numbering<::bedrock::protocol::ActorEvent, 898> {};

template <int V> requires (V >= 975 && V <= 2259)
struct numbering_of<::bedrock::protocol::ActorEvent, V> : Numbering<::bedrock::protocol::ActorEvent, 975> {};

}  // namespace detail

}  // namespace bedrock::protocol
