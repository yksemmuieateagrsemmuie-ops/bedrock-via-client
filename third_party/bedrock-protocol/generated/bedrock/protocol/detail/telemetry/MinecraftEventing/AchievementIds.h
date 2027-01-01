#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace MinecraftEventing_nested {

enum class AchievementIds : std::uint8_t {
    ChestFullOfCobblestone = 7,
    DiamondForYou = 10,
    IronBelly = 20,
    IronMan = 21,
    OnARail = 29,
    Overkill = 30,
    ReturnToSender = 37,
    SniperDuel = 38,
    StayinFrosty = 39,
    TakeInventory = 40,
    MapRoom = 50,
    FreightStation = 52,
    SmeltEverything = 53,
    TasteOfYourOwnMedicine = 54,
    WhenPigsFly = 56,
    Inception = 58,
    ArtificialSelection = 60,
    FreeDiver = 61,
    SpawnTheWither = 62,
    Beaconator = 63,
    GreatView = 64,
    SuperSonic = 65,
    TheEndAgain = 66,
    TreasureHunter = 67,
    ShootingStar = 68,
    FashionShow = 69,
    Brilliance = 70,
    SelfPublishedAuthor = 71,
    AlternativeFuel = 72,
    SleepWithTheFishes = 73,
    Castaway = 74,
    ImAMarineBiologist = 75,
    SailThe7Seas = 76,
    MeGold = 77,
    Ahoy = 78,
    Atlantis = 79,
    OnePickleTwoPickleSeaPickleFour = 80,
    DoaBarrelRoll = 81,
    Moskstraumen = 82,
    Echolocation = 83,
    WhereHaveYouBeen = 84,
    TopOfTheWorld = 85,
    FruitOnTheLoom = 86,
    SoundTheAlarm = 87,
    BuyLowSellHigh = 88,
    Disenchanted = 89,
    TimeForStew = 90,
    BeeOurGuest = 91,
    TotalBeeLocation = 92,
    StickySituation = 93,
    CoverMeInDebris = 94,
    FloatYourGoat = 95,
    Friend = 96,
    WaxOnWaxOff = 97,
    StriderRiddenInLavaInOverworld = 98,
    GoatHornAcquired = 99,
    JukeboxUsedInMeadows = 100,
    TradedAtWorldHeight = 101,
    SurvivedFallFromWorldHeight = 102,
    SneakCloseToSculkSensor = 103,
    ItSpreads = 104,
    BirthdaySong = 105,
    WithOurPowersCombined = 106,
    PlantingThePast = 107,
    CarefulRestoration = 108,
    Revaulting = 109,
    CraftersCraftingCrafters = 110,
    WhoNeedsRockets = 111,
    OverOverkill = 112,
    HeartTransplanter = 113,
    StayHydrated = 114,
    MobKabob = 115,
    AdventuringTime = 116,
    UhOh = 117,
    GettingWood = 118,
    BenchMaking = 119,
    TimeToMine = 120,
    HotTopic = 121,
    AcquireHardware = 122,
    GettingAnUpgrade = 123,
    MonsterHunter = 124,
    Diamonds = 125,
    PlethoraOfCats = 126,
    WhatGoesAroundComesAround = 127,
};

}  // namespace MinecraftEventing_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 84> values_v<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>{{
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::ChestFullOfCobblestone,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::DiamondForYou,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::IronBelly,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::IronMan,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::OnARail,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Overkill,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::ReturnToSender,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::SniperDuel,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::StayinFrosty,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::TakeInventory,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::MapRoom,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::FreightStation,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::SmeltEverything,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::TasteOfYourOwnMedicine,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::WhenPigsFly,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Inception,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::ArtificialSelection,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::FreeDiver,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::SpawnTheWither,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Beaconator,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::GreatView,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::SuperSonic,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::TheEndAgain,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::TreasureHunter,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::ShootingStar,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::FashionShow,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Brilliance,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::SelfPublishedAuthor,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::AlternativeFuel,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::SleepWithTheFishes,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Castaway,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::ImAMarineBiologist,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::SailThe7Seas,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::MeGold,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Ahoy,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Atlantis,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::OnePickleTwoPickleSeaPickleFour,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::DoaBarrelRoll,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Moskstraumen,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Echolocation,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::WhereHaveYouBeen,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::TopOfTheWorld,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::FruitOnTheLoom,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::SoundTheAlarm,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::BuyLowSellHigh,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Disenchanted,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::TimeForStew,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::BeeOurGuest,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::TotalBeeLocation,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::StickySituation,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::CoverMeInDebris,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::FloatYourGoat,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Friend,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::WaxOnWaxOff,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::StriderRiddenInLavaInOverworld,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::GoatHornAcquired,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::JukeboxUsedInMeadows,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::TradedAtWorldHeight,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::SurvivedFallFromWorldHeight,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::SneakCloseToSculkSensor,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::ItSpreads,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::BirthdaySong,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::WithOurPowersCombined,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::PlantingThePast,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::CarefulRestoration,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Revaulting,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::CraftersCraftingCrafters,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::WhoNeedsRockets,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::OverOverkill,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::HeartTransplanter,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::StayHydrated,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::MobKabob,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::AdventuringTime,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::UhOh,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::GettingWood,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::BenchMaking,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::TimeToMine,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::HotTopic,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::AcquireHardware,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::GettingAnUpgrade,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::MonsterHunter,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::Diamonds,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::PlethoraOfCats,
    ::bedrock::protocol::MinecraftEventing_nested::AchievementIds::WhatGoesAroundComesAround,
}};

template <>
inline constexpr std::array<std::string_view, 84> names_v<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>{{
    "chestfullofcobblestone",
    "diamondforyou",
    "ironbelly",
    "ironman",
    "onarail",
    "overkill",
    "returntosender",
    "sniperduel",
    "stayinfrosty",
    "takeinventory",
    "maproom",
    "freightstation",
    "smelteverything",
    "tasteofyourownmedicine",
    "whenpigsfly",
    "inception",
    "artificialselection",
    "freediver",
    "spawnthewither",
    "beaconator",
    "greatview",
    "supersonic",
    "theendagain",
    "treasurehunter",
    "shootingstar",
    "fashionshow",
    "brilliance",
    "selfpublishedauthor",
    "alternativefuel",
    "sleepwiththefishes",
    "castaway",
    "imamarinebiologist",
    "sailthe7seas",
    "megold",
    "ahoy",
    "atlantis",
    "onepickletwopickleseapicklefour",
    "doabarrelroll",
    "moskstraumen",
    "echolocation",
    "wherehaveyoubeen",
    "topoftheworld",
    "fruitontheloom",
    "soundthealarm",
    "buylowsellhigh",
    "disenchanted",
    "timeforstew",
    "beeourguest",
    "totalbeelocation",
    "stickysituation",
    "covermeindebris",
    "floatyourgoat",
    "friend",
    "waxonwaxoff",
    "striderriddeninlavainoverworld",
    "goathornacquired",
    "jukeboxusedinmeadows",
    "tradedatworldheight",
    "survivedfallfromworldheight",
    "sneakclosetosculksensor",
    "itspreads",
    "birthdaysong",
    "withourpowerscombined",
    "plantingthepast",
    "carefulrestoration",
    "revaulting",
    "crafterscraftingcrafters",
    "whoneedsrockets",
    "overoverkill",
    "hearttransplanter",
    "stayhydrated",
    "mobkabob",
    "adventuringtime",
    "uhoh",
    "gettingwood",
    "benchmaking",
    "timetomine",
    "hottopic",
    "acquirehardware",
    "gettinganupgrade",
    "monsterhunter",
    "diamonds",
    "plethoraofcats",
    "whatgoesaroundcomesaround",
}};

template <>
inline constexpr std::array<std::string_view, 84> schema_names_v<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>{{
    "CHEST_FULL_OF_COBBLESTONE",
    "DIAMOND_FOR_YOU",
    "IRON_BELLY",
    "IRON_MAN",
    "ON_A_RAIL",
    "OVERKILL",
    "RETURN_TO_SENDER",
    "SNIPER_DUEL",
    "STAYIN_FROSTY",
    "TAKE_INVENTORY",
    "MAP_ROOM",
    "FREIGHT_STATION",
    "SMELT_EVERYTHING",
    "TASTE_OF_YOUR_OWN_MEDICINE",
    "WHEN_PIGS_FLY",
    "INCEPTION",
    "ARTIFICIAL_SELECTION",
    "FREE_DIVER",
    "SPAWN_THE_WITHER",
    "BEACONATOR",
    "GREAT_VIEW",
    "SUPER_SONIC",
    "THE_END_AGAIN",
    "TREASURE_HUNTER",
    "SHOOTING_STAR",
    "FASHION_SHOW",
    "BRILLIANCE",
    "SELF_PUBLISHED_AUTHOR",
    "ALTERNATIVE_FUEL",
    "SLEEP_WITH_THE_FISHES",
    "CASTAWAY",
    "IM_A_MARINE_BIOLOGIST",
    "SAIL_THE_7_SEAS",
    "ME_GOLD",
    "AHOY",
    "ATLANTIS",
    "ONE_PICKLE_TWO_PICKLE_SEA_PICKLE_FOUR",
    "DOA_BARREL_ROLL",
    "MOSKSTRAUMEN",
    "ECHOLOCATION",
    "WHERE_HAVE_YOU_BEEN",
    "TOP_OF_THE_WORLD",
    "FRUIT_ON_THE_LOOM",
    "SOUND_THE_ALARM",
    "BUY_LOW_SELL_HIGH",
    "DISENCHANTED",
    "TIME_FOR_STEW",
    "BEE_OUR_GUEST",
    "TOTAL_BEE_LOCATION",
    "STICKY_SITUATION",
    "COVER_ME_IN_DEBRIS",
    "FLOAT_YOUR_GOAT",
    "FRIEND",
    "WAX_ON_WAX_OFF",
    "STRIDER_RIDDEN_IN_LAVA_IN_OVERWORLD",
    "GOAT_HORN_ACQUIRED",
    "JUKEBOX_USED_IN_MEADOWS",
    "TRADED_AT_WORLD_HEIGHT",
    "SURVIVED_FALL_FROM_WORLD_HEIGHT",
    "SNEAK_CLOSE_TO_SCULK_SENSOR",
    "IT_SPREADS",
    "BIRTHDAY_SONG",
    "WITH_OUR_POWERS_COMBINED",
    "PLANTING_THE_PAST",
    "CAREFUL_RESTORATION",
    "REVAULTING",
    "CRAFTERS_CRAFTING_CRAFTERS",
    "WHO_NEEDS_ROCKETS",
    "OVER_OVERKILL",
    "HEART_TRANSPLANTER",
    "STAY_HYDRATED",
    "MOB_KABOB",
    "ADVENTURING_TIME",
    "UH_OH",
    "GETTING_WOOD",
    "BENCH_MAKING",
    "TIME_TO_MINE",
    "HOT_TOPIC",
    "ACQUIRE_HARDWARE",
    "GETTING_AN_UPGRADE",
    "MONSTER_HUNTER",
    "DIAMONDS",
    "PLETHORA_OF_CATS",
    "WHAT_GOES_AROUND_COMES_AROUND",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>{"MinecraftEventing::AchievementIds"};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 17> absent{{107, 108, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
    static constexpr std::array<std::uint8_t, 17> lossy{{107, 108, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 589> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 15> absent{{113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
    static constexpr std::array<std::uint8_t, 15> lossy{{113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 766> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 14> absent{{114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
    static constexpr std::array<std::uint8_t, 14> lossy{{114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 776> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 15> absent{{70, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
    static constexpr std::array<std::uint8_t, 15> lossy{{70, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 818> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 14> absent{{70, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
    static constexpr std::array<std::uint8_t, 14> lossy{{70, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 898> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 13> absent{{70, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
    static constexpr std::array<std::uint8_t, 13> lossy{{70, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 924> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 12> absent{{70, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
    static constexpr std::array<std::uint8_t, 12> lossy{{70, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 1001> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 11> absent{{70, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
    static constexpr std::array<std::uint8_t, 11> lossy{{70, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 2168> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 2> absent{{70, 127}};
    static constexpr std::array<std::uint8_t, 2> lossy{{70, 127}};
};

template <>
struct Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MinecraftEventing_nested::AchievementIds>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{70}};
    static constexpr std::array<std::uint8_t, 1> lossy{{70}};
};

template <int V> requires (V >= 407 && V < 589)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 407> {};

template <int V> requires (V >= 589 && V < 766)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 589> {};

template <int V> requires (V >= 766 && V < 776)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 766> {};

template <int V> requires (V >= 776 && V < 818)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 776> {};

template <int V> requires (V >= 818 && V < 898)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 818> {};

template <int V> requires (V >= 898 && V < 924)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 898> {};

template <int V> requires (V >= 924 && V < 1001)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 924> {};

template <int V> requires (V >= 1001 && V < 2168)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 1001> {};

template <int V> requires (V >= 2168 && V < 2225)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 2168> {};

template <int V> requires (V >= 2225 && V <= 2259)
struct numbering_of<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, V> : Numbering<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 2225> {};

}  // namespace detail

}  // namespace bedrock::protocol
