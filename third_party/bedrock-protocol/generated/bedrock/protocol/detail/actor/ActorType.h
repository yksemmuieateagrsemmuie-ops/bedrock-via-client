#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ActorType : std::int32_t {
    Undefined = 1,
    TypeMask = 255,
    Mob = 256,
    PathfinderMob = 768,
    Monster = 2816,
    Animal = 4864,
    TamableAnimal = 21248,
    Ambient = 33024,
    Undead = 65792,
    UndeadMonster = 68352,
    ZombieMonster = 199424,
    Arthropod = 264960,
    Minecart = 524288,
    SkeletonMonster = 1116928,
    EquineAnimal = 2118400,
    Projectile = 4194304,
    AbstractArrow = 8388608,
    WaterAnimal = 8960,
    VillagerBase = 16777984,
    Chicken = 4874,
    Cow = 4875,
    Pig = 4876,
    Sheep = 4877,
    Wolf = 21262,
    Villager = 16777999,
    MushroomCow = 4880,
    Squid = 8977,
    Rabbit = 4882,
    Bat = 33043,
    IronGolem = 788,
    SnowGolem = 789,
    Ocelot = 21270,
    Horse = 2118423,
    PolarBear = 4892,
    Llama = 4893,
    Parrot = 21278,
    Dolphin = 8991,
    Donkey = 2118424,
    Mule = 2118425,
    SkeletonHorse = 2183962,
    ZombieHorse = 2183963,
    Zombie = 199456,
    Creeper = 2849,
    Skeleton = 1116962,
    Spider = 264995,
    PigZombie = 68388,
    Slime = 2853,
    EnderMan = 2854,
    Silverfish = 264999,
    CaveSpider = 265000,
    Ghast = 2857,
    LavaSlime = 2858,
    Blaze = 2859,
    ZombieVillager = 199468,
    Witch = 2861,
    Stray = 1116974,
    Husk = 199471,
    WitherSkeleton = 1116976,
    Guardian = 2865,
    ElderGuardian = 2866,
    Npc = 307,
    WitherBoss = 68404,
    Dragon = 2869,
    Shulker = 2870,
    Endermite = 265015,
    Agent = 312,
    Vindicator = 2873,
    Phantom = 68410,
    IllagerBeast = 2875,
    ArmorStand = 317,
    TripodCamera = 318,
    Player = 319,
    ItemEntity = 64,
    PrimedTnt = 65,
    FallingBlock = 66,
    MovingBlock = 67,
    ExperiencePotion = 4194372,
    Experience = 69,
    EyeOfEnder = 70,
    EnderCrystal = 71,
    FireworksRocket = 72,
    Trident = 12582985,
    Turtle = 4938,
    Cat = 21323,
    ShulkerBullet = 4194380,
    FishingHook = 77,
    Chalkboard = 78,
    DragonFireball = 4194383,
    Arrow = 12582992,
    Snowball = 4194385,
    ThrownEgg = 4194386,
    Painting = 83,
    LargeFireball = 4194389,
    ThrownPotion = 4194390,
    Enderpearl = 4194391,
    LeashKnot = 88,
    WitherSkull = 4194393,
    BoatRideable = 90,
    WitherSkullDangerous = 4194395,
    LightningBolt = 93,
    SmallFireball = 4194398,
    AreaEffectCloud = 95,
    LingeringPotion = 4194405,
    LlamaSpit = 4194406,
    EvocationFang = 4194407,
    EvocationIllager = 2920,
    Vex = 2921,
    MinecartRideable = 524372,
    MinecartHopper = 524384,
    MinecartTNT = 524385,
    MinecartChest = 524386,
    MinecartFurnace = 524387,
    MinecartCommandBlock = 524388,
    IceBomb = 4194410,
    Balloon = 107,
    Pufferfish = 9068,
    Salmon = 9069,
    Drowned = 199534,
    Tropicalfish = 9071,
    Fish = 9072,
    Panda = 4977,
    Pillager = 2930,
    VillagerV2 = 16778099,
    ZombieVillagerV2 = 199540,
    Shield = 117,
    WanderingTrader = 886,
    Lectern = 119,
    ElderGuardianGhost = 2936,
    Fox = 4985,
    Bee = 378,
    Piglin = 379,
    Hoglin = 4988,
    Strider = 4989,
    Zoglin = 68478,
    PiglinBrute = 383,
    Goat = 4992,
    GlowSquid = 9089,
    Axolotl = 4994,
    Warden = 2947,
    Frog = 4996,
    Tadpole = 9093,
    Allay = 390,
    Firefly = 4999,
    ChestBoatRideable = 218,
    TraderLlama = 5021,
    Camel = 5002,
    Sniffer = 5003,
    Breeze = 2956,
    BreezeWindChargeProjectile = 4194445,
    Armadillo = 5006,
    WindChargeProjectile = 4194447,
    Bogged = 1117072,
    OminousItemSpawner = 145,
    Creaking = 2962,
    HappyGhast = 5011,
    CopperGolem = 916,
    Nautilus = 9109,
    ZombieNautilus = 74646,
    Parched = 1117079,
    CamelHusk = 70552,
    SulfurCube = 921,
    Cushion = 154,
    Frostbite = 199579,
    IceBall = 4194460,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ActorType_ { using type = ::bedrock::protocol::ActorType; };

}  // namespace detail

template <int V> using ActorType_ = typename detail::ActorType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ActorType, 164> values_v<::bedrock::protocol::ActorType>{{
    ::bedrock::protocol::ActorType::Undefined,
    ::bedrock::protocol::ActorType::TypeMask,
    ::bedrock::protocol::ActorType::Mob,
    ::bedrock::protocol::ActorType::PathfinderMob,
    ::bedrock::protocol::ActorType::Monster,
    ::bedrock::protocol::ActorType::Animal,
    ::bedrock::protocol::ActorType::TamableAnimal,
    ::bedrock::protocol::ActorType::Ambient,
    ::bedrock::protocol::ActorType::Undead,
    ::bedrock::protocol::ActorType::UndeadMonster,
    ::bedrock::protocol::ActorType::ZombieMonster,
    ::bedrock::protocol::ActorType::Arthropod,
    ::bedrock::protocol::ActorType::Minecart,
    ::bedrock::protocol::ActorType::SkeletonMonster,
    ::bedrock::protocol::ActorType::EquineAnimal,
    ::bedrock::protocol::ActorType::Projectile,
    ::bedrock::protocol::ActorType::AbstractArrow,
    ::bedrock::protocol::ActorType::WaterAnimal,
    ::bedrock::protocol::ActorType::VillagerBase,
    ::bedrock::protocol::ActorType::Chicken,
    ::bedrock::protocol::ActorType::Cow,
    ::bedrock::protocol::ActorType::Pig,
    ::bedrock::protocol::ActorType::Sheep,
    ::bedrock::protocol::ActorType::Wolf,
    ::bedrock::protocol::ActorType::Villager,
    ::bedrock::protocol::ActorType::MushroomCow,
    ::bedrock::protocol::ActorType::Squid,
    ::bedrock::protocol::ActorType::Rabbit,
    ::bedrock::protocol::ActorType::Bat,
    ::bedrock::protocol::ActorType::IronGolem,
    ::bedrock::protocol::ActorType::SnowGolem,
    ::bedrock::protocol::ActorType::Ocelot,
    ::bedrock::protocol::ActorType::Horse,
    ::bedrock::protocol::ActorType::PolarBear,
    ::bedrock::protocol::ActorType::Llama,
    ::bedrock::protocol::ActorType::Parrot,
    ::bedrock::protocol::ActorType::Dolphin,
    ::bedrock::protocol::ActorType::Donkey,
    ::bedrock::protocol::ActorType::Mule,
    ::bedrock::protocol::ActorType::SkeletonHorse,
    ::bedrock::protocol::ActorType::ZombieHorse,
    ::bedrock::protocol::ActorType::Zombie,
    ::bedrock::protocol::ActorType::Creeper,
    ::bedrock::protocol::ActorType::Skeleton,
    ::bedrock::protocol::ActorType::Spider,
    ::bedrock::protocol::ActorType::PigZombie,
    ::bedrock::protocol::ActorType::Slime,
    ::bedrock::protocol::ActorType::EnderMan,
    ::bedrock::protocol::ActorType::Silverfish,
    ::bedrock::protocol::ActorType::CaveSpider,
    ::bedrock::protocol::ActorType::Ghast,
    ::bedrock::protocol::ActorType::LavaSlime,
    ::bedrock::protocol::ActorType::Blaze,
    ::bedrock::protocol::ActorType::ZombieVillager,
    ::bedrock::protocol::ActorType::Witch,
    ::bedrock::protocol::ActorType::Stray,
    ::bedrock::protocol::ActorType::Husk,
    ::bedrock::protocol::ActorType::WitherSkeleton,
    ::bedrock::protocol::ActorType::Guardian,
    ::bedrock::protocol::ActorType::ElderGuardian,
    ::bedrock::protocol::ActorType::Npc,
    ::bedrock::protocol::ActorType::WitherBoss,
    ::bedrock::protocol::ActorType::Dragon,
    ::bedrock::protocol::ActorType::Shulker,
    ::bedrock::protocol::ActorType::Endermite,
    ::bedrock::protocol::ActorType::Agent,
    ::bedrock::protocol::ActorType::Vindicator,
    ::bedrock::protocol::ActorType::Phantom,
    ::bedrock::protocol::ActorType::IllagerBeast,
    ::bedrock::protocol::ActorType::ArmorStand,
    ::bedrock::protocol::ActorType::TripodCamera,
    ::bedrock::protocol::ActorType::Player,
    ::bedrock::protocol::ActorType::ItemEntity,
    ::bedrock::protocol::ActorType::PrimedTnt,
    ::bedrock::protocol::ActorType::FallingBlock,
    ::bedrock::protocol::ActorType::MovingBlock,
    ::bedrock::protocol::ActorType::ExperiencePotion,
    ::bedrock::protocol::ActorType::Experience,
    ::bedrock::protocol::ActorType::EyeOfEnder,
    ::bedrock::protocol::ActorType::EnderCrystal,
    ::bedrock::protocol::ActorType::FireworksRocket,
    ::bedrock::protocol::ActorType::Trident,
    ::bedrock::protocol::ActorType::Turtle,
    ::bedrock::protocol::ActorType::Cat,
    ::bedrock::protocol::ActorType::ShulkerBullet,
    ::bedrock::protocol::ActorType::FishingHook,
    ::bedrock::protocol::ActorType::Chalkboard,
    ::bedrock::protocol::ActorType::DragonFireball,
    ::bedrock::protocol::ActorType::Arrow,
    ::bedrock::protocol::ActorType::Snowball,
    ::bedrock::protocol::ActorType::ThrownEgg,
    ::bedrock::protocol::ActorType::Painting,
    ::bedrock::protocol::ActorType::LargeFireball,
    ::bedrock::protocol::ActorType::ThrownPotion,
    ::bedrock::protocol::ActorType::Enderpearl,
    ::bedrock::protocol::ActorType::LeashKnot,
    ::bedrock::protocol::ActorType::WitherSkull,
    ::bedrock::protocol::ActorType::BoatRideable,
    ::bedrock::protocol::ActorType::WitherSkullDangerous,
    ::bedrock::protocol::ActorType::LightningBolt,
    ::bedrock::protocol::ActorType::SmallFireball,
    ::bedrock::protocol::ActorType::AreaEffectCloud,
    ::bedrock::protocol::ActorType::LingeringPotion,
    ::bedrock::protocol::ActorType::LlamaSpit,
    ::bedrock::protocol::ActorType::EvocationFang,
    ::bedrock::protocol::ActorType::EvocationIllager,
    ::bedrock::protocol::ActorType::Vex,
    ::bedrock::protocol::ActorType::MinecartRideable,
    ::bedrock::protocol::ActorType::MinecartHopper,
    ::bedrock::protocol::ActorType::MinecartTNT,
    ::bedrock::protocol::ActorType::MinecartChest,
    ::bedrock::protocol::ActorType::MinecartFurnace,
    ::bedrock::protocol::ActorType::MinecartCommandBlock,
    ::bedrock::protocol::ActorType::IceBomb,
    ::bedrock::protocol::ActorType::Balloon,
    ::bedrock::protocol::ActorType::Pufferfish,
    ::bedrock::protocol::ActorType::Salmon,
    ::bedrock::protocol::ActorType::Drowned,
    ::bedrock::protocol::ActorType::Tropicalfish,
    ::bedrock::protocol::ActorType::Fish,
    ::bedrock::protocol::ActorType::Panda,
    ::bedrock::protocol::ActorType::Pillager,
    ::bedrock::protocol::ActorType::VillagerV2,
    ::bedrock::protocol::ActorType::ZombieVillagerV2,
    ::bedrock::protocol::ActorType::Shield,
    ::bedrock::protocol::ActorType::WanderingTrader,
    ::bedrock::protocol::ActorType::Lectern,
    ::bedrock::protocol::ActorType::ElderGuardianGhost,
    ::bedrock::protocol::ActorType::Fox,
    ::bedrock::protocol::ActorType::Bee,
    ::bedrock::protocol::ActorType::Piglin,
    ::bedrock::protocol::ActorType::Hoglin,
    ::bedrock::protocol::ActorType::Strider,
    ::bedrock::protocol::ActorType::Zoglin,
    ::bedrock::protocol::ActorType::PiglinBrute,
    ::bedrock::protocol::ActorType::Goat,
    ::bedrock::protocol::ActorType::GlowSquid,
    ::bedrock::protocol::ActorType::Axolotl,
    ::bedrock::protocol::ActorType::Warden,
    ::bedrock::protocol::ActorType::Frog,
    ::bedrock::protocol::ActorType::Tadpole,
    ::bedrock::protocol::ActorType::Allay,
    ::bedrock::protocol::ActorType::Firefly,
    ::bedrock::protocol::ActorType::ChestBoatRideable,
    ::bedrock::protocol::ActorType::TraderLlama,
    ::bedrock::protocol::ActorType::Camel,
    ::bedrock::protocol::ActorType::Sniffer,
    ::bedrock::protocol::ActorType::Breeze,
    ::bedrock::protocol::ActorType::BreezeWindChargeProjectile,
    ::bedrock::protocol::ActorType::Armadillo,
    ::bedrock::protocol::ActorType::WindChargeProjectile,
    ::bedrock::protocol::ActorType::Bogged,
    ::bedrock::protocol::ActorType::OminousItemSpawner,
    ::bedrock::protocol::ActorType::Creaking,
    ::bedrock::protocol::ActorType::HappyGhast,
    ::bedrock::protocol::ActorType::CopperGolem,
    ::bedrock::protocol::ActorType::Nautilus,
    ::bedrock::protocol::ActorType::ZombieNautilus,
    ::bedrock::protocol::ActorType::Parched,
    ::bedrock::protocol::ActorType::CamelHusk,
    ::bedrock::protocol::ActorType::SulfurCube,
    ::bedrock::protocol::ActorType::Cushion,
    ::bedrock::protocol::ActorType::Frostbite,
    ::bedrock::protocol::ActorType::IceBall,
}};

template <>
inline constexpr std::array<std::string_view, 164> names_v<::bedrock::protocol::ActorType>{{
    "undefined",
    "typemask",
    "mob",
    "pathfindermob",
    "monster",
    "animal",
    "tamableanimal",
    "ambient",
    "undead",
    "undeadmonster",
    "zombiemonster",
    "arthropod",
    "minecart",
    "skeletonmonster",
    "equineanimal",
    "projectile",
    "abstractarrow",
    "wateranimal",
    "villagerbase",
    "chicken",
    "cow",
    "pig",
    "sheep",
    "wolf",
    "villager",
    "mushroomcow",
    "squid",
    "rabbit",
    "bat",
    "irongolem",
    "snowgolem",
    "ocelot",
    "horse",
    "polarbear",
    "llama",
    "parrot",
    "dolphin",
    "donkey",
    "mule",
    "skeletonhorse",
    "zombiehorse",
    "zombie",
    "creeper",
    "skeleton",
    "spider",
    "pigzombie",
    "slime",
    "enderman",
    "silverfish",
    "cavespider",
    "ghast",
    "lavaslime",
    "blaze",
    "zombievillager",
    "witch",
    "stray",
    "husk",
    "witherskeleton",
    "guardian",
    "elderguardian",
    "npc",
    "witherboss",
    "dragon",
    "shulker",
    "endermite",
    "agent",
    "vindicator",
    "phantom",
    "illagerbeast",
    "armorstand",
    "tripodcamera",
    "player",
    "itementity",
    "primedtnt",
    "fallingblock",
    "movingblock",
    "experiencepotion",
    "experience",
    "eyeofender",
    "endercrystal",
    "fireworksrocket",
    "trident",
    "turtle",
    "cat",
    "shulkerbullet",
    "fishinghook",
    "chalkboard",
    "dragonfireball",
    "arrow",
    "snowball",
    "thrownegg",
    "painting",
    "largefireball",
    "thrownpotion",
    "enderpearl",
    "leashknot",
    "witherskull",
    "boatrideable",
    "witherskulldangerous",
    "lightningbolt",
    "smallfireball",
    "areaeffectcloud",
    "lingeringpotion",
    "llamaspit",
    "evocationfang",
    "evocationillager",
    "vex",
    "minecartrideable",
    "minecarthopper",
    "minecarttnt",
    "minecartchest",
    "minecartfurnace",
    "minecartcommandblock",
    "icebomb",
    "balloon",
    "pufferfish",
    "salmon",
    "drowned",
    "tropicalfish",
    "fish",
    "panda",
    "pillager",
    "villagerv2",
    "zombievillagerv2",
    "shield",
    "wanderingtrader",
    "lectern",
    "elderguardianghost",
    "fox",
    "bee",
    "piglin",
    "hoglin",
    "strider",
    "zoglin",
    "piglinbrute",
    "goat",
    "glowsquid",
    "axolotl",
    "warden",
    "frog",
    "tadpole",
    "allay",
    "firefly",
    "chestboatrideable",
    "traderllama",
    "camel",
    "sniffer",
    "breeze",
    "breezewindchargeprojectile",
    "armadillo",
    "windchargeprojectile",
    "bogged",
    "ominousitemspawner",
    "creaking",
    "happyghast",
    "coppergolem",
    "nautilus",
    "zombienautilus",
    "parched",
    "camelhusk",
    "sulfurcube",
    "cushion",
    "frostbite",
    "iceball",
}};

template <>
inline constexpr std::array<std::string_view, 164> schema_names_v<::bedrock::protocol::ActorType>{{
    "UNDEFINED",
    "TYPE_MASK",
    "MOB",
    "PATHFINDER_MOB",
    "MONSTER",
    "ANIMAL",
    "TAMABLE_ANIMAL",
    "AMBIENT",
    "UNDEAD",
    "UNDEAD_MONSTER",
    "ZOMBIE_MONSTER",
    "ARTHROPOD",
    "MINECART",
    "SKELETON_MONSTER",
    "EQUINE_ANIMAL",
    "PROJECTILE",
    "ABSTRACT_ARROW",
    "WATER_ANIMAL",
    "VILLAGER_BASE",
    "CHICKEN",
    "COW",
    "PIG",
    "SHEEP",
    "WOLF",
    "VILLAGER",
    "MUSHROOM_COW",
    "SQUID",
    "RABBIT",
    "BAT",
    "IRON_GOLEM",
    "SNOW_GOLEM",
    "OCELOT",
    "HORSE",
    "POLAR_BEAR",
    "LLAMA",
    "PARROT",
    "DOLPHIN",
    "DONKEY",
    "MULE",
    "SKELETON_HORSE",
    "ZOMBIE_HORSE",
    "ZOMBIE",
    "CREEPER",
    "SKELETON",
    "SPIDER",
    "PIG_ZOMBIE",
    "SLIME",
    "ENDER_MAN",
    "SILVERFISH",
    "CAVE_SPIDER",
    "GHAST",
    "LAVA_SLIME",
    "BLAZE",
    "ZOMBIE_VILLAGER",
    "WITCH",
    "STRAY",
    "HUSK",
    "WITHER_SKELETON",
    "GUARDIAN",
    "ELDER_GUARDIAN",
    "NPC",
    "WITHER_BOSS",
    "DRAGON",
    "SHULKER",
    "ENDERMITE",
    "AGENT",
    "VINDICATOR",
    "PHANTOM",
    "ILLAGER_BEAST",
    "ARMOR_STAND",
    "TRIPOD_CAMERA",
    "PLAYER",
    "ITEM_ENTITY",
    "PRIMED_TNT",
    "FALLING_BLOCK",
    "MOVING_BLOCK",
    "EXPERIENCE_POTION",
    "EXPERIENCE",
    "EYE_OF_ENDER",
    "ENDER_CRYSTAL",
    "FIREWORKS_ROCKET",
    "TRIDENT",
    "TURTLE",
    "CAT",
    "SHULKER_BULLET",
    "FISHING_HOOK",
    "CHALKBOARD",
    "DRAGON_FIREBALL",
    "ARROW",
    "SNOWBALL",
    "THROWN_EGG",
    "PAINTING",
    "LARGE_FIREBALL",
    "THROWN_POTION",
    "ENDERPEARL",
    "LEASH_KNOT",
    "WITHER_SKULL",
    "BOAT_RIDEABLE",
    "WITHER_SKULL_DANGEROUS",
    "LIGHTNING_BOLT",
    "SMALL_FIREBALL",
    "AREA_EFFECT_CLOUD",
    "LINGERING_POTION",
    "LLAMA_SPIT",
    "EVOCATION_FANG",
    "EVOCATION_ILLAGER",
    "VEX",
    "MINECART_RIDEABLE",
    "MINECART_HOPPER",
    "MINECART_TNT",
    "MINECART_CHEST",
    "MINECART_FURNACE",
    "MINECART_COMMAND_BLOCK",
    "ICE_BOMB",
    "BALLOON",
    "PUFFERFISH",
    "SALMON",
    "DROWNED",
    "TROPICALFISH",
    "FISH",
    "PANDA",
    "PILLAGER",
    "VILLAGER_V2",
    "ZOMBIE_VILLAGER_V2",
    "SHIELD",
    "WANDERING_TRADER",
    "LECTERN",
    "ELDER_GUARDIAN_GHOST",
    "FOX",
    "BEE",
    "PIGLIN",
    "HOGLIN",
    "STRIDER",
    "ZOGLIN",
    "PIGLIN_BRUTE",
    "GOAT",
    "GLOW_SQUID",
    "AXOLOTL",
    "WARDEN",
    "FROG",
    "TADPOLE",
    "ALLAY",
    "FIREFLY",
    "CHEST_BOAT_RIDEABLE",
    "TRADER_LLAMA",
    "CAMEL",
    "SNIFFER",
    "BREEZE",
    "BREEZE_WIND_CHARGE_PROJECTILE",
    "ARMADILLO",
    "WIND_CHARGE_PROJECTILE",
    "BOGGED",
    "OMINOUS_ITEM_SPAWNER",
    "CREAKING",
    "HAPPY_GHAST",
    "COPPER_GOLEM",
    "NAUTILUS",
    "ZOMBIE_NAUTILUS",
    "PARCHED",
    "CAMEL_HUSK",
    "SULFUR_CUBE",
    "CUSHION",
    "FROSTBITE",
    "ICE_BALL",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ActorType>{"ActorType"};

template <>
struct Numbering<::bedrock::protocol::ActorType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 31> absent{{145, 154, 218, 383, 390, 916, 921, 2947, 2956, 2962, 4992, 4994, 4996, 4999, 5002, 5003, 5006, 5011, 5021, 9089, 9093, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194447, 4194460}};
    static constexpr std::array<std::int32_t, 31> lossy{{218, 383, 390, 916, 921, 2947, 2956, 2962, 4992, 4994, 4996, 4999, 5002, 5003, 5006, 5011, 5021, 9089, 9093, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194445, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 408> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 30> absent{{145, 154, 218, 390, 916, 921, 2947, 2956, 2962, 4992, 4994, 4996, 4999, 5002, 5003, 5006, 5011, 5021, 9089, 9093, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194447, 4194460}};
    static constexpr std::array<std::int32_t, 30> lossy{{218, 390, 916, 921, 2947, 2956, 2962, 4992, 4994, 4996, 4999, 5002, 5003, 5006, 5011, 5021, 9089, 9093, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194445, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 422> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 29> absent{{145, 154, 218, 390, 916, 921, 2947, 2956, 2962, 4994, 4996, 4999, 5002, 5003, 5006, 5011, 5021, 9089, 9093, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194447, 4194460}};
    static constexpr std::array<std::int32_t, 29> lossy{{218, 390, 916, 921, 2947, 2956, 2962, 4994, 4996, 4999, 5002, 5003, 5006, 5011, 5021, 9089, 9093, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194445, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 440> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 27> absent{{145, 154, 218, 390, 916, 921, 2947, 2956, 2962, 4996, 4999, 5002, 5003, 5006, 5011, 5021, 9093, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194447, 4194460}};
    static constexpr std::array<std::int32_t, 27> lossy{{218, 390, 916, 921, 2947, 2956, 2962, 4996, 4999, 5002, 5003, 5006, 5011, 5021, 9093, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194445, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 486> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 23> absent{{145, 154, 218, 916, 921, 2947, 2956, 2962, 5002, 5003, 5006, 5011, 5021, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194447, 4194460}};
    static constexpr std::array<std::int32_t, 23> lossy{{218, 916, 921, 2947, 2956, 2962, 5002, 5003, 5006, 5011, 5021, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194445, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 503> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 6> encoded{{{387, 145}, {2947, 387}, {2183962, 2186010}, {2183963, 2186011}, {2186010, 154}, {2186011, 916}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 6> decoded{{{145, 387}, {154, 2186010}, {387, 2947}, {916, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 21> absent{{145, 154, 916, 921, 2956, 2962, 5002, 5003, 5006, 5011, 5021, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194447, 4194460}};
    static constexpr std::array<std::int32_t, 21> lossy{{921, 2947, 2956, 2962, 5002, 5003, 5006, 5011, 5021, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194445, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 527> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 22> absent{{145, 154, 916, 921, 2956, 2962, 4999, 5002, 5003, 5006, 5011, 5021, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194447, 4194460}};
    static constexpr std::array<std::int32_t, 22> lossy{{916, 921, 2956, 2962, 4999, 5002, 5003, 5006, 5011, 5021, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194445, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 534> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 21> absent{{145, 154, 916, 921, 2956, 2962, 4999, 5002, 5003, 5006, 5011, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194447, 4194460}};
    static constexpr std::array<std::int32_t, 21> lossy{{916, 921, 2956, 2962, 4999, 5002, 5003, 5006, 5011, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194445, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 560> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 20> absent{{145, 154, 916, 921, 2956, 2962, 4999, 5003, 5006, 5011, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194447, 4194460}};
    static constexpr std::array<std::int32_t, 20> lossy{{916, 921, 2956, 2962, 4999, 5003, 5006, 5011, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194445, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 567> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 19> absent{{145, 154, 916, 921, 2956, 2962, 4999, 5006, 5011, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194447, 4194460}};
    static constexpr std::array<std::int32_t, 19> lossy{{916, 921, 2956, 2962, 4999, 5006, 5011, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194445, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 649> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 5> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}, {4194447, 4194445}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 5> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}, {4194445, 4194447}}};
    static constexpr std::array<std::int32_t, 16> absent{{145, 154, 916, 921, 2962, 4999, 5011, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 4194445, 4194460}};
    static constexpr std::array<std::int32_t, 16> lossy{{916, 921, 2962, 4999, 5011, 9109, 65792, 70552, 74646, 199579, 1117072, 1117079, 2183962, 2183963, 4194447, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 662> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 145}, {2186011, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{145, 2186010}, {154, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 14> absent{{145, 154, 916, 921, 2962, 4999, 5011, 9109, 65792, 70552, 74646, 199579, 1117079, 4194460}};
    static constexpr std::array<std::int32_t, 14> lossy{{916, 921, 2962, 4999, 5011, 9109, 65792, 70552, 74646, 199579, 1117079, 2183962, 2183963, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 685> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 154}, {2186011, 916}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{154, 2186010}, {916, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 13> absent{{154, 916, 921, 2962, 4999, 5011, 9109, 65792, 70552, 74646, 199579, 1117079, 4194460}};
    static constexpr std::array<std::int32_t, 13> lossy{{921, 2962, 4999, 5011, 9109, 65792, 70552, 74646, 199579, 1117079, 2183962, 2183963, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 766> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 154}, {2186011, 916}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{154, 2186010}, {916, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 12> absent{{154, 916, 921, 4999, 5011, 9109, 65792, 70552, 74646, 199579, 1117079, 4194460}};
    static constexpr std::array<std::int32_t, 12> lossy{{921, 4999, 5011, 9109, 65792, 70552, 74646, 199579, 1117079, 2183962, 2183963, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 800> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 154}, {2186011, 916}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{154, 2186010}, {916, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 11> absent{{154, 916, 921, 4999, 9109, 65792, 70552, 74646, 199579, 1117079, 4194460}};
    static constexpr std::array<std::int32_t, 11> lossy{{921, 4999, 9109, 65792, 70552, 74646, 199579, 1117079, 2183962, 2183963, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 827> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> encoded{{{2183962, 2186010}, {2183963, 2186011}, {2186010, 154}, {2186011, 921}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 4> decoded{{{154, 2186010}, {921, 2186011}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 10> absent{{154, 921, 4999, 9109, 65792, 70552, 74646, 199579, 1117079, 4194460}};
    static constexpr std::array<std::int32_t, 10> lossy{{4999, 9109, 65792, 70552, 74646, 199579, 1117079, 2183962, 2183963, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 898> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 8> encoded{{{68504, 154}, {70552, 68504}, {74646, 76694}, {76694, 921}, {2183962, 2186010}, {2183963, 2186011}, {2186010, 4999}, {2186011, 65792}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 8> decoded{{{154, 68504}, {921, 76694}, {4999, 2186010}, {65792, 2186011}, {68504, 70552}, {76694, 74646}, {2186010, 2183962}, {2186011, 2183963}}};
    static constexpr std::array<std::int32_t, 6> absent{{154, 921, 4999, 65792, 199579, 4194460}};
    static constexpr std::array<std::int32_t, 6> lossy{{70552, 74646, 199579, 2183962, 2183963, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 924> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 5> absent{{154, 921, 4999, 199579, 4194460}};
    static constexpr std::array<std::int32_t, 5> lossy{{154, 921, 4999, 199579, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 975> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 2> encoded{{{921, 2969}, {2969, 154}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 2> decoded{{{154, 2969}, {2969, 921}}};
    static constexpr std::array<std::int32_t, 4> absent{{154, 4999, 199579, 4194460}};
    static constexpr std::array<std::int32_t, 4> lossy{{921, 4999, 199579, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 2168> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 3> absent{{4999, 199579, 4194460}};
    static constexpr std::array<std::int32_t, 3> lossy{{4999, 199579, 4194460}};
};

template <>
struct Numbering<::bedrock::protocol::ActorType, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ActorType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{4999}};
    static constexpr std::array<std::int32_t, 1> lossy{{4999}};
};

template <int V> requires (V >= 407 && V < 408)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 407> {};

template <int V> requires (V >= 408 && V < 422)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 408> {};

template <int V> requires (V >= 422 && V < 440)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 422> {};

template <int V> requires (V >= 440 && V < 486)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 440> {};

template <int V> requires (V >= 486 && V < 503)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 486> {};

template <int V> requires (V >= 503 && V < 527)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 503> {};

template <int V> requires (V >= 527 && V < 534)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 527> {};

template <int V> requires (V >= 534 && V < 560)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 534> {};

template <int V> requires (V >= 560 && V < 567)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 560> {};

template <int V> requires (V >= 567 && V < 649)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 567> {};

template <int V> requires (V >= 649 && V < 662)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 649> {};

template <int V> requires (V >= 662 && V < 685)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 662> {};

template <int V> requires (V >= 685 && V < 766)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 685> {};

template <int V> requires (V >= 766 && V < 800)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 766> {};

template <int V> requires (V >= 800 && V < 827)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 800> {};

template <int V> requires (V >= 827 && V < 898)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 827> {};

template <int V> requires (V >= 898 && V < 924)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 898> {};

template <int V> requires (V >= 924 && V < 975)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 924> {};

template <int V> requires (V >= 975 && V < 2168)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 975> {};

template <int V> requires (V >= 2168 && V < 2225)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 2168> {};

template <int V> requires (V >= 2225 && V <= 2259)
struct numbering_of<::bedrock::protocol::ActorType, V> : Numbering<::bedrock::protocol::ActorType, 2225> {};

}  // namespace detail

}  // namespace bedrock::protocol
