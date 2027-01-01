#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class MemoryCategory : std::uint8_t {
    Unknown = 0,
    InvalidSizeUnknown = 1,
    Actor = 2,
    ActorAnimation = 3,
    ActorRendering = 4,
    Balancer = 115,
    BlockTickingQueues = 5,
    BiomeStorage = 6,
    Blobs = 7,
    Cereal = 8,
    CircuitSystem = 9,
    Client = 10,
    Commands = 11,
    DBStorage = 12,
    Debug = 13,
    Documentation = 14,
    ECSSystems = 15,
    FMOD = 16,
    Fonts = 17,
    ImGui = 18,
    Input = 19,
    JsonUI = 20,
    JsonUIControlFactoryJson = 21,
    JsonUIControlTree = 22,
    JsonUIControlTreeControlElement = 23,
    JsonUIControlTreePopulateDataBinding = 24,
    JsonUIControlTreePopulateFocus = 25,
    JsonUIControlTreePopulateLayout = 26,
    JsonUIControlTreePopulateOther = 27,
    JsonUIControlTreePopulateSprite = 28,
    JsonUIControlTreePopulateText = 29,
    JsonUIControlTreePopulateTTS = 30,
    JsonUIControlTreeVisibility = 31,
    JsonUICreateUI = 32,
    JsonUIDefs = 33,
    JsonUILayoutManager = 34,
    JsonUILayoutManagerRemoveDependencies = 35,
    JsonUILayoutManagerInitVariable = 36,
    Languages = 37,
    Level = 38,
    LevelStructures = 39,
    LevelChunk = 40,
    LevelChunkGen = 41,
    LevelChunkGenThreadLocal = 42,
    LightVolumeManager = 43,
    Network = 44,
    Marketplace = 45,
    MaterialDragonCompiledDefinition = 46,
    MaterialDragonMaterial = 47,
    MaterialDragonResource = 48,
    MaterialDragonUniformMap = 49,
    MaterialRenderMaterial = 50,
    MaterialRenderMaterialGroup = 51,
    MaterialVariationManager = 52,
    Molang = 53,
    OreUI = 54,
    Persona = 113,
    OreUIClient = 55,
    PersonaPieces = 56,
    PersonaAnimations = 57,
    PersonaTextures = 112,
    PersonaCharacters = 58,
    PersonaSkinPacks = 59,
    PersonaRepo = 60,
    Player = 61,
    RenderChunk = 62,
    RenderChunkIndexBuffer = 63,
    RenderChunkVertexBuffer = 64,
    Rendering = 65,
    RenderingBgfxInit = 66,
    RenderingBgfxStartFrame = 67,
    RenderingBlockTessellator = 68,
    RenderingEndFrame = 69,
    RenderingGraphicsTasksInit = 70,
    RenderingLibrary = 71,
    RenderingPolygonOperatorPool = 72,
    RenderingPBRTextureData = 73,
    RenderingRenderRegistry = 74,
    RenderingSetup = 75,
    RenderingVertices = 76,
    RequestLog = 77,
    ResourcePacks = 78,
    Sound = 79,
    SubChunkBiomeData = 80,
    SubChunkBlockData = 81,
    SubChunkLightData = 82,
    Textures = 83,
    Vr = 114,
    WeatherRenderer = 84,
    WorldGenerator = 85,
    Tasks = 86,
    Test = 87,
    TestLoadTestTags = 88,
    Scripting = 89,
    ScriptingRuntime = 90,
    ScriptingContext = 91,
    ScriptingContextBindingsMC = 92,
    ScriptingContextBindingsGT = 93,
    ScriptingContextRun = 94,
    DataDrivenUI = 95,
    DataDrivenUIDefs = 96,
    Gameface = 97,
    GamefaceSystem = 98,
    GamefaceDOM = 99,
    GamefaceCSS = 100,
    GamefaceDisplay = 101,
    GamefaceTempAllocator = 102,
    GamefacePoolAllocator = 103,
    GamefaceDump = 104,
    GamefaceMedia = 105,
    GamefaceJSON = 106,
    GamefaceScriptEngine = 107,
    GamefaceScript = 108,
    GamefaceLayout = 109,
    Executable = 110,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MemoryCategory_ { using type = ::bedrock::protocol::MemoryCategory; };

}  // namespace detail

template <int V> using MemoryCategory_ = typename detail::MemoryCategory_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MemoryCategory, 115> values_v<::bedrock::protocol::MemoryCategory>{{
    ::bedrock::protocol::MemoryCategory::Unknown,
    ::bedrock::protocol::MemoryCategory::InvalidSizeUnknown,
    ::bedrock::protocol::MemoryCategory::Actor,
    ::bedrock::protocol::MemoryCategory::ActorAnimation,
    ::bedrock::protocol::MemoryCategory::ActorRendering,
    ::bedrock::protocol::MemoryCategory::Balancer,
    ::bedrock::protocol::MemoryCategory::BlockTickingQueues,
    ::bedrock::protocol::MemoryCategory::BiomeStorage,
    ::bedrock::protocol::MemoryCategory::Blobs,
    ::bedrock::protocol::MemoryCategory::Cereal,
    ::bedrock::protocol::MemoryCategory::CircuitSystem,
    ::bedrock::protocol::MemoryCategory::Client,
    ::bedrock::protocol::MemoryCategory::Commands,
    ::bedrock::protocol::MemoryCategory::DBStorage,
    ::bedrock::protocol::MemoryCategory::Debug,
    ::bedrock::protocol::MemoryCategory::Documentation,
    ::bedrock::protocol::MemoryCategory::ECSSystems,
    ::bedrock::protocol::MemoryCategory::FMOD,
    ::bedrock::protocol::MemoryCategory::Fonts,
    ::bedrock::protocol::MemoryCategory::ImGui,
    ::bedrock::protocol::MemoryCategory::Input,
    ::bedrock::protocol::MemoryCategory::JsonUI,
    ::bedrock::protocol::MemoryCategory::JsonUIControlFactoryJson,
    ::bedrock::protocol::MemoryCategory::JsonUIControlTree,
    ::bedrock::protocol::MemoryCategory::JsonUIControlTreeControlElement,
    ::bedrock::protocol::MemoryCategory::JsonUIControlTreePopulateDataBinding,
    ::bedrock::protocol::MemoryCategory::JsonUIControlTreePopulateFocus,
    ::bedrock::protocol::MemoryCategory::JsonUIControlTreePopulateLayout,
    ::bedrock::protocol::MemoryCategory::JsonUIControlTreePopulateOther,
    ::bedrock::protocol::MemoryCategory::JsonUIControlTreePopulateSprite,
    ::bedrock::protocol::MemoryCategory::JsonUIControlTreePopulateText,
    ::bedrock::protocol::MemoryCategory::JsonUIControlTreePopulateTTS,
    ::bedrock::protocol::MemoryCategory::JsonUIControlTreeVisibility,
    ::bedrock::protocol::MemoryCategory::JsonUICreateUI,
    ::bedrock::protocol::MemoryCategory::JsonUIDefs,
    ::bedrock::protocol::MemoryCategory::JsonUILayoutManager,
    ::bedrock::protocol::MemoryCategory::JsonUILayoutManagerRemoveDependencies,
    ::bedrock::protocol::MemoryCategory::JsonUILayoutManagerInitVariable,
    ::bedrock::protocol::MemoryCategory::Languages,
    ::bedrock::protocol::MemoryCategory::Level,
    ::bedrock::protocol::MemoryCategory::LevelStructures,
    ::bedrock::protocol::MemoryCategory::LevelChunk,
    ::bedrock::protocol::MemoryCategory::LevelChunkGen,
    ::bedrock::protocol::MemoryCategory::LevelChunkGenThreadLocal,
    ::bedrock::protocol::MemoryCategory::LightVolumeManager,
    ::bedrock::protocol::MemoryCategory::Network,
    ::bedrock::protocol::MemoryCategory::Marketplace,
    ::bedrock::protocol::MemoryCategory::MaterialDragonCompiledDefinition,
    ::bedrock::protocol::MemoryCategory::MaterialDragonMaterial,
    ::bedrock::protocol::MemoryCategory::MaterialDragonResource,
    ::bedrock::protocol::MemoryCategory::MaterialDragonUniformMap,
    ::bedrock::protocol::MemoryCategory::MaterialRenderMaterial,
    ::bedrock::protocol::MemoryCategory::MaterialRenderMaterialGroup,
    ::bedrock::protocol::MemoryCategory::MaterialVariationManager,
    ::bedrock::protocol::MemoryCategory::Molang,
    ::bedrock::protocol::MemoryCategory::OreUI,
    ::bedrock::protocol::MemoryCategory::Persona,
    ::bedrock::protocol::MemoryCategory::OreUIClient,
    ::bedrock::protocol::MemoryCategory::PersonaPieces,
    ::bedrock::protocol::MemoryCategory::PersonaAnimations,
    ::bedrock::protocol::MemoryCategory::PersonaTextures,
    ::bedrock::protocol::MemoryCategory::PersonaCharacters,
    ::bedrock::protocol::MemoryCategory::PersonaSkinPacks,
    ::bedrock::protocol::MemoryCategory::PersonaRepo,
    ::bedrock::protocol::MemoryCategory::Player,
    ::bedrock::protocol::MemoryCategory::RenderChunk,
    ::bedrock::protocol::MemoryCategory::RenderChunkIndexBuffer,
    ::bedrock::protocol::MemoryCategory::RenderChunkVertexBuffer,
    ::bedrock::protocol::MemoryCategory::Rendering,
    ::bedrock::protocol::MemoryCategory::RenderingBgfxInit,
    ::bedrock::protocol::MemoryCategory::RenderingBgfxStartFrame,
    ::bedrock::protocol::MemoryCategory::RenderingBlockTessellator,
    ::bedrock::protocol::MemoryCategory::RenderingEndFrame,
    ::bedrock::protocol::MemoryCategory::RenderingGraphicsTasksInit,
    ::bedrock::protocol::MemoryCategory::RenderingLibrary,
    ::bedrock::protocol::MemoryCategory::RenderingPolygonOperatorPool,
    ::bedrock::protocol::MemoryCategory::RenderingPBRTextureData,
    ::bedrock::protocol::MemoryCategory::RenderingRenderRegistry,
    ::bedrock::protocol::MemoryCategory::RenderingSetup,
    ::bedrock::protocol::MemoryCategory::RenderingVertices,
    ::bedrock::protocol::MemoryCategory::RequestLog,
    ::bedrock::protocol::MemoryCategory::ResourcePacks,
    ::bedrock::protocol::MemoryCategory::Sound,
    ::bedrock::protocol::MemoryCategory::SubChunkBiomeData,
    ::bedrock::protocol::MemoryCategory::SubChunkBlockData,
    ::bedrock::protocol::MemoryCategory::SubChunkLightData,
    ::bedrock::protocol::MemoryCategory::Textures,
    ::bedrock::protocol::MemoryCategory::Vr,
    ::bedrock::protocol::MemoryCategory::WeatherRenderer,
    ::bedrock::protocol::MemoryCategory::WorldGenerator,
    ::bedrock::protocol::MemoryCategory::Tasks,
    ::bedrock::protocol::MemoryCategory::Test,
    ::bedrock::protocol::MemoryCategory::TestLoadTestTags,
    ::bedrock::protocol::MemoryCategory::Scripting,
    ::bedrock::protocol::MemoryCategory::ScriptingRuntime,
    ::bedrock::protocol::MemoryCategory::ScriptingContext,
    ::bedrock::protocol::MemoryCategory::ScriptingContextBindingsMC,
    ::bedrock::protocol::MemoryCategory::ScriptingContextBindingsGT,
    ::bedrock::protocol::MemoryCategory::ScriptingContextRun,
    ::bedrock::protocol::MemoryCategory::DataDrivenUI,
    ::bedrock::protocol::MemoryCategory::DataDrivenUIDefs,
    ::bedrock::protocol::MemoryCategory::Gameface,
    ::bedrock::protocol::MemoryCategory::GamefaceSystem,
    ::bedrock::protocol::MemoryCategory::GamefaceDOM,
    ::bedrock::protocol::MemoryCategory::GamefaceCSS,
    ::bedrock::protocol::MemoryCategory::GamefaceDisplay,
    ::bedrock::protocol::MemoryCategory::GamefaceTempAllocator,
    ::bedrock::protocol::MemoryCategory::GamefacePoolAllocator,
    ::bedrock::protocol::MemoryCategory::GamefaceDump,
    ::bedrock::protocol::MemoryCategory::GamefaceMedia,
    ::bedrock::protocol::MemoryCategory::GamefaceJSON,
    ::bedrock::protocol::MemoryCategory::GamefaceScriptEngine,
    ::bedrock::protocol::MemoryCategory::GamefaceScript,
    ::bedrock::protocol::MemoryCategory::GamefaceLayout,
    ::bedrock::protocol::MemoryCategory::Executable,
}};

template <>
inline constexpr std::array<std::string_view, 115> names_v<::bedrock::protocol::MemoryCategory>{{
    "unknown",
    "invalidsizeunknown",
    "actor",
    "actoranimation",
    "actorrendering",
    "balancer",
    "blocktickingqueues",
    "biomestorage",
    "blobs",
    "cereal",
    "circuitsystem",
    "client",
    "commands",
    "dbstorage",
    "debug",
    "documentation",
    "ecssystems",
    "fmod",
    "fonts",
    "imgui",
    "input",
    "jsonui",
    "jsonuicontrolfactoryjson",
    "jsonuicontroltree",
    "jsonuicontroltreecontrolelement",
    "jsonuicontroltreepopulatedatabinding",
    "jsonuicontroltreepopulatefocus",
    "jsonuicontroltreepopulatelayout",
    "jsonuicontroltreepopulateother",
    "jsonuicontroltreepopulatesprite",
    "jsonuicontroltreepopulatetext",
    "jsonuicontroltreepopulatetts",
    "jsonuicontroltreevisibility",
    "jsonuicreateui",
    "jsonuidefs",
    "jsonuilayoutmanager",
    "jsonuilayoutmanagerremovedependencies",
    "jsonuilayoutmanagerinitvariable",
    "languages",
    "level",
    "levelstructures",
    "levelchunk",
    "levelchunkgen",
    "levelchunkgenthreadlocal",
    "lightvolumemanager",
    "network",
    "marketplace",
    "materialdragoncompileddefinition",
    "materialdragonmaterial",
    "materialdragonresource",
    "materialdragonuniformmap",
    "materialrendermaterial",
    "materialrendermaterialgroup",
    "materialvariationmanager",
    "molang",
    "oreui",
    "persona",
    "oreuiclient",
    "personapieces",
    "personaanimations",
    "personatextures",
    "personacharacters",
    "personaskinpacks",
    "personarepo",
    "player",
    "renderchunk",
    "renderchunkindexbuffer",
    "renderchunkvertexbuffer",
    "rendering",
    "renderingbgfxinit",
    "renderingbgfxstartframe",
    "renderingblocktessellator",
    "renderingendframe",
    "renderinggraphicstasksinit",
    "renderinglibrary",
    "renderingpolygonoperatorpool",
    "renderingpbrtexturedata",
    "renderingrenderregistry",
    "renderingsetup",
    "renderingvertices",
    "requestlog",
    "resourcepacks",
    "sound",
    "subchunkbiomedata",
    "subchunkblockdata",
    "subchunklightdata",
    "textures",
    "vr",
    "weatherrenderer",
    "worldgenerator",
    "tasks",
    "test",
    "testloadtesttags",
    "scripting",
    "scriptingruntime",
    "scriptingcontext",
    "scriptingcontextbindingsmc",
    "scriptingcontextbindingsgt",
    "scriptingcontextrun",
    "datadrivenui",
    "datadrivenuidefs",
    "gameface",
    "gamefacesystem",
    "gamefacedom",
    "gamefacecss",
    "gamefacedisplay",
    "gamefacetempallocator",
    "gamefacepoolallocator",
    "gamefacedump",
    "gamefacemedia",
    "gamefacejson",
    "gamefacescriptengine",
    "gamefacescript",
    "gamefacelayout",
    "executable",
}};

template <>
inline constexpr std::array<std::string_view, 115> schema_names_v<::bedrock::protocol::MemoryCategory>{{
    "UNKNOWN",
    "INVALID_SIZE_UNKNOWN",
    "ACTOR",
    "ACTOR_ANIMATION",
    "ACTOR_RENDERING",
    "BALANCER",
    "BLOCK_TICKING_QUEUES",
    "BIOME_STORAGE",
    "BLOBS",
    "CEREAL",
    "CIRCUIT_SYSTEM",
    "CLIENT",
    "COMMANDS",
    "DB_STORAGE",
    "DEBUG",
    "DOCUMENTATION",
    "ECS_SYSTEMS",
    "FMOD",
    "FONTS",
    "IM_GUI",
    "INPUT",
    "JSON_UI",
    "JSON_UI_CONTROL_FACTORY_JSON",
    "JSON_UI_CONTROL_TREE",
    "JSON_UI_CONTROL_TREE_CONTROL_ELEMENT",
    "JSON_UI_CONTROL_TREE_POPULATE_DATA_BINDING",
    "JSON_UI_CONTROL_TREE_POPULATE_FOCUS",
    "JSON_UI_CONTROL_TREE_POPULATE_LAYOUT",
    "JSON_UI_CONTROL_TREE_POPULATE_OTHER",
    "JSON_UI_CONTROL_TREE_POPULATE_SPRITE",
    "JSON_UI_CONTROL_TREE_POPULATE_TEXT",
    "JSON_UI_CONTROL_TREE_POPULATE_TTS",
    "JSON_UI_CONTROL_TREE_VISIBILITY",
    "JSON_UI_CREATE_UI",
    "JSON_UI_DEFS",
    "JSON_UI_LAYOUT_MANAGER",
    "JSON_UI_LAYOUT_MANAGER_REMOVE_DEPENDENCIES",
    "JSON_UI_LAYOUT_MANAGER_INIT_VARIABLE",
    "LANGUAGES",
    "LEVEL",
    "LEVEL_STRUCTURES",
    "LEVEL_CHUNK",
    "LEVEL_CHUNK_GEN",
    "LEVEL_CHUNK_GEN_THREAD_LOCAL",
    "LIGHT_VOLUME_MANAGER",
    "NETWORK",
    "MARKETPLACE",
    "MATERIAL_DRAGON_COMPILED_DEFINITION",
    "MATERIAL_DRAGON_MATERIAL",
    "MATERIAL_DRAGON_RESOURCE",
    "MATERIAL_DRAGON_UNIFORM_MAP",
    "MATERIAL_RENDER_MATERIAL",
    "MATERIAL_RENDER_MATERIAL_GROUP",
    "MATERIAL_VARIATION_MANAGER",
    "MOLANG",
    "ORE_UI",
    "PERSONA",
    "ORE_UI_CLIENT",
    "PERSONA_PIECES",
    "PERSONA_ANIMATIONS",
    "PERSONA_TEXTURES",
    "PERSONA_CHARACTERS",
    "PERSONA_SKIN_PACKS",
    "PERSONA_REPO",
    "PLAYER",
    "RENDER_CHUNK",
    "RENDER_CHUNK_INDEX_BUFFER",
    "RENDER_CHUNK_VERTEX_BUFFER",
    "RENDERING",
    "RENDERING_BGFX_INIT",
    "RENDERING_BGFX_START_FRAME",
    "RENDERING_BLOCK_TESSELLATOR",
    "RENDERING_END_FRAME",
    "RENDERING_GRAPHICS_TASKS_INIT",
    "RENDERING_LIBRARY",
    "RENDERING_POLYGON_OPERATOR_POOL",
    "RENDERING_PBR_TEXTURE_DATA",
    "RENDERING_RENDER_REGISTRY",
    "RENDERING_SETUP",
    "RENDERING_VERTICES",
    "REQUEST_LOG",
    "RESOURCE_PACKS",
    "SOUND",
    "SUB_CHUNK_BIOME_DATA",
    "SUB_CHUNK_BLOCK_DATA",
    "SUB_CHUNK_LIGHT_DATA",
    "TEXTURES",
    "VR",
    "WEATHER_RENDERER",
    "WORLD_GENERATOR",
    "TASKS",
    "TEST",
    "TEST_LOAD_TEST_TAGS",
    "SCRIPTING",
    "SCRIPTING_RUNTIME",
    "SCRIPTING_CONTEXT",
    "SCRIPTING_CONTEXT_BINDINGS_MC",
    "SCRIPTING_CONTEXT_BINDINGS_GT",
    "SCRIPTING_CONTEXT_RUN",
    "DATA_DRIVEN_UI",
    "DATA_DRIVEN_UI_DEFS",
    "GAMEFACE",
    "GAMEFACE_SYSTEM",
    "GAMEFACE_DOM",
    "GAMEFACE_CSS",
    "GAMEFACE_DISPLAY",
    "GAMEFACE_TEMP_ALLOCATOR",
    "GAMEFACE_POOL_ALLOCATOR",
    "GAMEFACE_DUMP",
    "GAMEFACE_MEDIA",
    "GAMEFACE_JSON",
    "GAMEFACE_SCRIPT_ENGINE",
    "GAMEFACE_SCRIPT",
    "GAMEFACE_LAYOUT",
    "EXECUTABLE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MemoryCategory>{"MemoryCategory"};

template <>
struct Numbering<::bedrock::protocol::MemoryCategory, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 37> encoded{{{5, 6}, {6, 7}, {44, 43}, {46, 44}, {47, 45}, {48, 46}, {49, 47}, {50, 48}, {51, 49}, {52, 50}, {53, 51}, {54, 52}, {61, 54}, {62, 55}, {63, 56}, {64, 57}, {65, 58}, {71, 59}, {78, 60}, {79, 61}, {80, 62}, {81, 63}, {82, 64}, {83, 65}, {84, 67}, {85, 68}, {86, 69}, {87, 70}, {89, 71}, {90, 72}, {91, 73}, {92, 74}, {93, 75}, {94, 76}, {113, 53}, {114, 66}, {115, 5}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 37> decoded{{{5, 115}, {6, 5}, {7, 6}, {43, 44}, {44, 46}, {45, 47}, {46, 48}, {47, 49}, {48, 50}, {49, 51}, {50, 52}, {51, 53}, {52, 54}, {53, 113}, {54, 61}, {55, 62}, {56, 63}, {57, 64}, {58, 65}, {59, 71}, {60, 78}, {61, 79}, {62, 80}, {63, 81}, {64, 82}, {65, 83}, {66, 114}, {67, 84}, {68, 85}, {69, 86}, {70, 87}, {71, 89}, {72, 90}, {73, 91}, {74, 92}, {75, 93}, {76, 94}}};
    static constexpr std::array<std::uint8_t, 38> absent{{7, 43, 45, 55, 56, 57, 58, 59, 60, 66, 67, 68, 69, 70, 72, 73, 74, 75, 76, 77, 88, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 112}};
    static constexpr std::array<std::uint8_t, 38> lossy{{77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 112, 113, 114, 115}};
};

template <>
struct Numbering<::bedrock::protocol::MemoryCategory, 844> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 38> encoded{{{5, 6}, {6, 7}, {44, 43}, {45, 44}, {46, 45}, {47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {61, 55}, {62, 56}, {63, 57}, {64, 58}, {65, 59}, {71, 60}, {78, 61}, {79, 62}, {80, 63}, {81, 64}, {82, 65}, {83, 66}, {84, 68}, {85, 69}, {86, 70}, {87, 71}, {89, 72}, {90, 73}, {91, 74}, {92, 75}, {93, 76}, {94, 77}, {113, 54}, {114, 67}, {115, 5}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 38> decoded{{{5, 115}, {6, 5}, {7, 6}, {43, 44}, {44, 45}, {45, 46}, {46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 113}, {55, 61}, {56, 62}, {57, 63}, {58, 64}, {59, 65}, {60, 71}, {61, 78}, {62, 79}, {63, 80}, {64, 81}, {65, 82}, {66, 83}, {67, 114}, {68, 84}, {69, 85}, {70, 86}, {71, 87}, {72, 89}, {73, 90}, {74, 91}, {75, 92}, {76, 93}, {77, 94}}};
    static constexpr std::array<std::uint8_t, 37> absent{{7, 43, 55, 56, 57, 58, 59, 60, 66, 67, 68, 69, 70, 72, 73, 74, 75, 76, 77, 88, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 112}};
    static constexpr std::array<std::uint8_t, 37> lossy{{78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 112, 113, 114, 115}};
};

template <>
struct Numbering<::bedrock::protocol::MemoryCategory, 898> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 41> encoded{{{5, 6}, {6, 7}, {44, 43}, {45, 44}, {46, 45}, {47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {61, 55}, {62, 56}, {63, 57}, {64, 58}, {65, 59}, {71, 60}, {77, 61}, {78, 62}, {79, 63}, {80, 64}, {81, 65}, {82, 66}, {83, 67}, {84, 69}, {85, 70}, {86, 71}, {87, 72}, {89, 73}, {90, 74}, {91, 75}, {92, 76}, {93, 77}, {94, 78}, {95, 79}, {96, 80}, {113, 54}, {114, 68}, {115, 5}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 41> decoded{{{5, 115}, {6, 5}, {7, 6}, {43, 44}, {44, 45}, {45, 46}, {46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 113}, {55, 61}, {56, 62}, {57, 63}, {58, 64}, {59, 65}, {60, 71}, {61, 77}, {62, 78}, {63, 79}, {64, 80}, {65, 81}, {66, 82}, {67, 83}, {68, 114}, {69, 84}, {70, 85}, {71, 86}, {72, 87}, {73, 89}, {74, 90}, {75, 91}, {76, 92}, {77, 93}, {78, 94}, {79, 95}, {80, 96}}};
    static constexpr std::array<std::uint8_t, 34> absent{{7, 43, 55, 56, 57, 58, 59, 60, 66, 67, 68, 69, 70, 72, 73, 74, 75, 76, 88, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 112}};
    static constexpr std::array<std::uint8_t, 34> lossy{{81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 112, 113, 114, 115}};
};

template <>
struct Numbering<::bedrock::protocol::MemoryCategory, 944> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 85> encoded{{{8, 7}, {9, 8}, {10, 9}, {11, 10}, {12, 11}, {13, 12}, {14, 13}, {15, 14}, {16, 15}, {17, 16}, {18, 17}, {19, 18}, {20, 19}, {21, 20}, {22, 21}, {23, 22}, {24, 23}, {25, 24}, {26, 25}, {27, 26}, {28, 27}, {29, 28}, {30, 29}, {31, 30}, {32, 31}, {33, 32}, {34, 33}, {35, 34}, {36, 35}, {37, 36}, {38, 37}, {39, 38}, {40, 39}, {41, 40}, {42, 41}, {43, 42}, {44, 43}, {45, 44}, {46, 45}, {47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {61, 55}, {62, 56}, {63, 57}, {64, 58}, {65, 59}, {71, 60}, {77, 61}, {78, 62}, {79, 63}, {80, 64}, {81, 65}, {82, 66}, {83, 67}, {84, 69}, {85, 70}, {86, 71}, {87, 72}, {89, 73}, {90, 74}, {91, 75}, {92, 76}, {93, 77}, {94, 78}, {95, 79}, {96, 80}, {97, 81}, {98, 82}, {99, 83}, {100, 84}, {101, 85}, {102, 86}, {103, 87}, {104, 88}, {105, 89}, {106, 90}, {107, 91}, {113, 54}, {114, 68}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 85> decoded{{{7, 8}, {8, 9}, {9, 10}, {10, 11}, {11, 12}, {12, 13}, {13, 14}, {14, 15}, {15, 16}, {16, 17}, {17, 18}, {18, 19}, {19, 20}, {20, 21}, {21, 22}, {22, 23}, {23, 24}, {24, 25}, {25, 26}, {26, 27}, {27, 28}, {28, 29}, {29, 30}, {30, 31}, {31, 32}, {32, 33}, {33, 34}, {34, 35}, {35, 36}, {36, 37}, {37, 38}, {38, 39}, {39, 40}, {40, 41}, {41, 42}, {42, 43}, {43, 44}, {44, 45}, {45, 46}, {46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 113}, {55, 61}, {56, 62}, {57, 63}, {58, 64}, {59, 65}, {60, 71}, {61, 77}, {62, 78}, {63, 79}, {64, 80}, {65, 81}, {66, 82}, {67, 83}, {68, 114}, {69, 84}, {70, 85}, {71, 86}, {72, 87}, {73, 89}, {74, 90}, {75, 91}, {76, 92}, {77, 93}, {78, 94}, {79, 95}, {80, 96}, {81, 97}, {82, 98}, {83, 99}, {84, 100}, {85, 101}, {86, 102}, {87, 103}, {88, 104}, {89, 105}, {90, 106}, {91, 107}}};
    static constexpr std::array<std::uint8_t, 23> absent{{7, 55, 56, 57, 58, 59, 60, 66, 67, 68, 69, 70, 72, 73, 74, 75, 76, 88, 108, 109, 110, 112, 115}};
    static constexpr std::array<std::uint8_t, 23> lossy{{92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 112, 113, 114, 115}};
};

template <>
struct Numbering<::bedrock::protocol::MemoryCategory, 975> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 85> encoded{{{8, 7}, {9, 8}, {10, 9}, {11, 10}, {12, 11}, {13, 12}, {14, 13}, {15, 14}, {16, 15}, {17, 16}, {18, 17}, {19, 18}, {20, 19}, {21, 20}, {22, 21}, {23, 22}, {24, 23}, {25, 24}, {26, 25}, {27, 26}, {28, 27}, {29, 28}, {30, 29}, {31, 30}, {32, 31}, {33, 32}, {34, 33}, {35, 34}, {36, 35}, {37, 36}, {38, 37}, {39, 38}, {40, 39}, {41, 40}, {42, 41}, {43, 42}, {44, 43}, {45, 44}, {46, 45}, {47, 46}, {48, 47}, {49, 48}, {50, 49}, {51, 50}, {52, 51}, {53, 52}, {54, 53}, {61, 55}, {62, 56}, {63, 57}, {64, 58}, {65, 59}, {71, 61}, {74, 60}, {77, 62}, {78, 63}, {79, 64}, {80, 65}, {81, 66}, {82, 67}, {83, 68}, {84, 69}, {85, 70}, {86, 71}, {87, 72}, {89, 73}, {90, 74}, {91, 75}, {92, 76}, {93, 77}, {94, 78}, {95, 79}, {96, 80}, {97, 81}, {98, 82}, {99, 83}, {100, 84}, {101, 85}, {102, 86}, {103, 87}, {104, 88}, {105, 89}, {106, 90}, {107, 91}, {113, 54}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 85> decoded{{{7, 8}, {8, 9}, {9, 10}, {10, 11}, {11, 12}, {12, 13}, {13, 14}, {14, 15}, {15, 16}, {16, 17}, {17, 18}, {18, 19}, {19, 20}, {20, 21}, {21, 22}, {22, 23}, {23, 24}, {24, 25}, {25, 26}, {26, 27}, {27, 28}, {28, 29}, {29, 30}, {30, 31}, {31, 32}, {32, 33}, {33, 34}, {34, 35}, {35, 36}, {36, 37}, {37, 38}, {38, 39}, {39, 40}, {40, 41}, {41, 42}, {42, 43}, {43, 44}, {44, 45}, {45, 46}, {46, 47}, {47, 48}, {48, 49}, {49, 50}, {50, 51}, {51, 52}, {52, 53}, {53, 54}, {54, 113}, {55, 61}, {56, 62}, {57, 63}, {58, 64}, {59, 65}, {60, 74}, {61, 71}, {62, 77}, {63, 78}, {64, 79}, {65, 80}, {66, 81}, {67, 82}, {68, 83}, {69, 84}, {70, 85}, {71, 86}, {72, 87}, {73, 89}, {74, 90}, {75, 91}, {76, 92}, {77, 93}, {78, 94}, {79, 95}, {80, 96}, {81, 97}, {82, 98}, {83, 99}, {84, 100}, {85, 101}, {86, 102}, {87, 103}, {88, 104}, {89, 105}, {90, 106}, {91, 107}}};
    static constexpr std::array<std::uint8_t, 23> absent{{7, 55, 56, 57, 58, 59, 60, 66, 67, 68, 69, 70, 72, 73, 75, 76, 88, 108, 109, 110, 112, 114, 115}};
    static constexpr std::array<std::uint8_t, 23> lossy{{92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 112, 113, 114, 115}};
};

template <>
struct Numbering<::bedrock::protocol::MemoryCategory, 2168> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 53> encoded{{{58, 59}, {59, 60}, {60, 61}, {61, 62}, {62, 63}, {63, 64}, {64, 65}, {65, 66}, {66, 67}, {67, 68}, {68, 69}, {69, 70}, {70, 71}, {71, 72}, {72, 73}, {73, 74}, {74, 75}, {75, 76}, {76, 77}, {77, 78}, {78, 79}, {79, 80}, {80, 81}, {81, 82}, {82, 83}, {83, 84}, {84, 85}, {85, 86}, {86, 87}, {87, 88}, {88, 89}, {89, 90}, {90, 91}, {91, 92}, {92, 93}, {93, 94}, {94, 95}, {95, 96}, {96, 97}, {97, 98}, {98, 99}, {99, 100}, {100, 101}, {101, 102}, {102, 103}, {103, 104}, {104, 105}, {105, 106}, {106, 107}, {107, 108}, {108, 109}, {109, 110}, {112, 58}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 53> decoded{{{58, 112}, {59, 58}, {60, 59}, {61, 60}, {62, 61}, {63, 62}, {64, 63}, {65, 64}, {66, 65}, {67, 66}, {68, 67}, {69, 68}, {70, 69}, {71, 70}, {72, 71}, {73, 72}, {74, 73}, {75, 74}, {76, 75}, {77, 76}, {78, 77}, {79, 78}, {80, 79}, {81, 80}, {82, 81}, {83, 82}, {84, 83}, {85, 84}, {86, 85}, {87, 86}, {88, 87}, {89, 88}, {90, 89}, {91, 90}, {92, 91}, {93, 92}, {94, 93}, {95, 94}, {96, 95}, {97, 96}, {98, 97}, {99, 98}, {100, 99}, {101, 100}, {102, 101}, {103, 102}, {104, 103}, {105, 104}, {106, 105}, {107, 106}, {108, 107}, {109, 108}, {110, 109}}};
    static constexpr std::array<std::uint8_t, 4> absent{{110, 113, 114, 115}};
    static constexpr std::array<std::uint8_t, 4> lossy{{112, 113, 114, 115}};
};

template <>
struct Numbering<::bedrock::protocol::MemoryCategory, 2193> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 5> absent{{110, 112, 113, 114, 115}};
    static constexpr std::array<std::uint8_t, 5> lossy{{110, 112, 113, 114, 115}};
};

template <>
struct Numbering<::bedrock::protocol::MemoryCategory, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::MemoryCategory>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 4> absent{{112, 113, 114, 115}};
    static constexpr std::array<std::uint8_t, 4> lossy{{112, 113, 114, 115}};
};

template <int V> requires (V >= 407 && V < 844)
struct numbering_of<::bedrock::protocol::MemoryCategory, V> : Numbering<::bedrock::protocol::MemoryCategory, 407> {};

template <int V> requires (V >= 844 && V < 898)
struct numbering_of<::bedrock::protocol::MemoryCategory, V> : Numbering<::bedrock::protocol::MemoryCategory, 844> {};

template <int V> requires (V >= 898 && V < 944)
struct numbering_of<::bedrock::protocol::MemoryCategory, V> : Numbering<::bedrock::protocol::MemoryCategory, 898> {};

template <int V> requires (V >= 944 && V < 975)
struct numbering_of<::bedrock::protocol::MemoryCategory, V> : Numbering<::bedrock::protocol::MemoryCategory, 944> {};

template <int V> requires (V >= 975 && V < 2168)
struct numbering_of<::bedrock::protocol::MemoryCategory, V> : Numbering<::bedrock::protocol::MemoryCategory, 975> {};

template <int V> requires (V >= 2168 && V < 2193)
struct numbering_of<::bedrock::protocol::MemoryCategory, V> : Numbering<::bedrock::protocol::MemoryCategory, 2168> {};

template <int V> requires (V >= 2193 && V < 2225)
struct numbering_of<::bedrock::protocol::MemoryCategory, V> : Numbering<::bedrock::protocol::MemoryCategory, 2193> {};

template <int V> requires (V >= 2225 && V <= 2259)
struct numbering_of<::bedrock::protocol::MemoryCategory, V> : Numbering<::bedrock::protocol::MemoryCategory, 2225> {};

}  // namespace detail

}  // namespace bedrock::protocol
