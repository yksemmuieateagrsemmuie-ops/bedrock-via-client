#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class CurrentCmdVersion : std::int32_t {
    Invalid = -1,
    Initial = 1,
    TpRotationClamping = 2,
    NewBedrockCmdSystem = 3,
    ExecuteUsesVec3 = 4,
    CloneFixes = 5,
    UpdateAquatic = 6,
    EntitySelectorUsesVec3 = 7,
    ContainersDontDropItemsAnymore = 8,
    FiltersObeyDimensions = 9,
    ExecuteAndBlockCommandAndSelfSelectorFixes = 10,
    InstantEffectsUseTicks = 11,
    DontRegisterBrokenFunctionCommands = 12,
    ClearSpawnPointCommand = 13,
    CloneAndTeleportRotationFixes = 14,
    TeleportDimensionFixes = 15,
    CloneUpdateBlockAndTimeFixes = 16,
    CloneIntersectFix = 17,
    FunctionExecuteOrderAndChestSlotFix = 18,
    NonTickingAreasNoLongerConsideredLoaded = 19,
    SpreadplayersHazardAndResolvePlayerByNameFix = 20,
    NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged = 21,
    WaterloggingAddedToStructureCommand = 22,
    SelectorDistanceFilteredAndRelativeRotationFix = 23,
    NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix = 24,
    NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral = 25,
    ExecuteIfScoreFixes = 26,
    ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix = 27,
    ChangesToCommandOriginRotation = 28,
    RemoveAuxValueParameterFromBlockCommands = 29,
    VolumeSelectorFixes = 30,
    EnableSummonRotation = 31,
    SummonCommandDefaultRotation = 32,
    PositionalDimensionFiltering = 33,
    CommandSelectorHasItemFilterNoLongerCallsSameItemFunction = 34,
    AgentSweepingBlockTest = 34,
    BlockStateEquals = 35,
    CommandPositionFix = 35,
    CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems = 36,
    ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks = 37,
    RemoveSuicideKeyword = 38,
    CloneContainerBlockEntityRemovalFix = 39,
    StopSoundMusicFix = 40,
    SpreadPlayersStuckInGroundFixAndMaxHeightParameter = 41,
    LocateStructureOutput = 42,
    PostBlockFlattening = 43,
    TestForBlockCommandDoesNotIgnoreBlockState = 44,
    CloneExtraBlockFilterFix = 45,
    FillCommandUnfillableErrorOutput = 46,
    StopSoundOutputFix = 47,
    PlaySoundOutputFix = 48,
    PlayerWaypointsGamerule = 49,
    ClonePartialBedBlockFix = 50,
    TeleportEntityDimensionPositionFix = 51,
    TimeOfCommandOverloads = 52,
    RedstoneCircuitStateChangeFix = 53,
    TimeCommandPreventNegativeTime = 54,
    TimeCommandClocksRelease = 55,
    GameTestRunSetMultiTag = 56,
    SameActorBlockReplacementRetainsItemsFix = 57,
    Count = 58,
    Latest = Count - 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CurrentCmdVersion_ { using type = ::bedrock::protocol::CurrentCmdVersion; };

}  // namespace detail

template <int V> using CurrentCmdVersion_ = typename detail::CurrentCmdVersion_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CurrentCmdVersion, 62> values_v<::bedrock::protocol::CurrentCmdVersion>{{
    ::bedrock::protocol::CurrentCmdVersion::Invalid,
    ::bedrock::protocol::CurrentCmdVersion::Initial,
    ::bedrock::protocol::CurrentCmdVersion::TpRotationClamping,
    ::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem,
    ::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3,
    ::bedrock::protocol::CurrentCmdVersion::CloneFixes,
    ::bedrock::protocol::CurrentCmdVersion::UpdateAquatic,
    ::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3,
    ::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore,
    ::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions,
    ::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes,
    ::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks,
    ::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands,
    ::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand,
    ::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes,
    ::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes,
    ::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes,
    ::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix,
    ::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix,
    ::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded,
    ::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix,
    ::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged,
    ::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand,
    ::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix,
    ::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix,
    ::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral,
    ::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes,
    ::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix,
    ::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation,
    ::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands,
    ::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes,
    ::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation,
    ::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation,
    ::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering,
    ::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction,
    ::bedrock::protocol::CurrentCmdVersion::AgentSweepingBlockTest,
    ::bedrock::protocol::CurrentCmdVersion::BlockStateEquals,
    ::bedrock::protocol::CurrentCmdVersion::CommandPositionFix,
    ::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems,
    ::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks,
    ::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword,
    ::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix,
    ::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix,
    ::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter,
    ::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput,
    ::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening,
    ::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState,
    ::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix,
    ::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput,
    ::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix,
    ::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix,
    ::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule,
    ::bedrock::protocol::CurrentCmdVersion::ClonePartialBedBlockFix,
    ::bedrock::protocol::CurrentCmdVersion::TeleportEntityDimensionPositionFix,
    ::bedrock::protocol::CurrentCmdVersion::TimeOfCommandOverloads,
    ::bedrock::protocol::CurrentCmdVersion::RedstoneCircuitStateChangeFix,
    ::bedrock::protocol::CurrentCmdVersion::TimeCommandPreventNegativeTime,
    ::bedrock::protocol::CurrentCmdVersion::TimeCommandClocksRelease,
    ::bedrock::protocol::CurrentCmdVersion::GameTestRunSetMultiTag,
    ::bedrock::protocol::CurrentCmdVersion::Latest,
    ::bedrock::protocol::CurrentCmdVersion::SameActorBlockReplacementRetainsItemsFix,
    ::bedrock::protocol::CurrentCmdVersion::Count,
}};

template <>
inline constexpr std::array<std::string_view, 62> names_v<::bedrock::protocol::CurrentCmdVersion>{{
    "invalid",
    "initial",
    "tprotationclamping",
    "newbedrockcmdsystem",
    "executeusesvec3",
    "clonefixes",
    "updateaquatic",
    "entityselectorusesvec3",
    "containersdontdropitemsanymore",
    "filtersobeydimensions",
    "executeandblockcommandandselfselectorfixes",
    "instanteffectsuseticks",
    "dontregisterbrokenfunctioncommands",
    "clearspawnpointcommand",
    "cloneandteleportrotationfixes",
    "teleportdimensionfixes",
    "cloneupdateblockandtimefixes",
    "cloneintersectfix",
    "functionexecuteorderandchestslotfix",
    "nontickingareasnolongerconsideredloaded",
    "spreadplayershazardandresolveplayerbynamefix",
    "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged",
    "waterloggingaddedtostructurecommand",
    "selectordistancefilteredandrelativerotationfix",
    "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix",
    "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral",
    "executeifscorefixes",
    "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix",
    "changestocommandoriginrotation",
    "removeauxvalueparameterfromblockcommands",
    "volumeselectorfixes",
    "enablesummonrotation",
    "summoncommanddefaultrotation",
    "positionaldimensionfiltering",
    "commandselectorhasitemfilternolongercallssameitemfunction",
    "agentsweepingblocktest",
    "blockstateequals",
    "commandpositionfix",
    "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems",
    "executedetectconditionsubcommandnotallownonloadedblocks",
    "removesuicidekeyword",
    "clonecontainerblockentityremovalfix",
    "stopsoundmusicfix",
    "spreadplayersstuckingroundfixandmaxheightparameter",
    "locatestructureoutput",
    "postblockflattening",
    "testforblockcommanddoesnotignoreblockstate",
    "cloneextrablockfilterfix",
    "fillcommandunfillableerroroutput",
    "stopsoundoutputfix",
    "playsoundoutputfix",
    "playerwaypointsgamerule",
    "clonepartialbedblockfix",
    "teleportentitydimensionpositionfix",
    "timeofcommandoverloads",
    "redstonecircuitstatechangefix",
    "timecommandpreventnegativetime",
    "timecommandclocksrelease",
    "gametestrunsetmultitag",
    "latest",
    "sameactorblockreplacementretainsitemsfix",
    "count",
}};

template <>
inline constexpr std::array<std::string_view, 62> schema_names_v<::bedrock::protocol::CurrentCmdVersion>{{
    "INVALID",
    "INITIAL",
    "TP_ROTATION_CLAMPING",
    "NEW_BEDROCK_CMD_SYSTEM",
    "EXECUTE_USES_VEC3",
    "CLONE_FIXES",
    "UPDATE_AQUATIC",
    "ENTITY_SELECTOR_USES_VEC3",
    "CONTAINERS_DONT_DROP_ITEMS_ANYMORE",
    "FILTERS_OBEY_DIMENSIONS",
    "EXECUTE_AND_BLOCK_COMMAND_AND_SELF_SELECTOR_FIXES",
    "INSTANT_EFFECTS_USE_TICKS",
    "DONT_REGISTER_BROKEN_FUNCTION_COMMANDS",
    "CLEAR_SPAWN_POINT_COMMAND",
    "CLONE_AND_TELEPORT_ROTATION_FIXES",
    "TELEPORT_DIMENSION_FIXES",
    "CLONE_UPDATE_BLOCK_AND_TIME_FIXES",
    "CLONE_INTERSECT_FIX",
    "FUNCTION_EXECUTE_ORDER_AND_CHEST_SLOT_FIX",
    "NON_TICKING_AREAS_NO_LONGER_CONSIDERED_LOADED",
    "SPREADPLAYERS_HAZARD_AND_RESOLVE_PLAYER_BY_NAME_FIX",
    "NEW_EXECUTE_COMMAND_SYNTAX_EXPERIMENT_AND_CHEST_LOOT_TABLE_FIX_AND_TELEPORT_FACING_VERTICAL_UNCLAMPED_AND_LOCATE_BIOME_AND_FEATURE_MERGED",
    "WATERLOGGING_ADDED_TO_STRUCTURE_COMMAND",
    "SELECTOR_DISTANCE_FILTERED_AND_RELATIVE_ROTATION_FIX",
    "NEW_SUMMON_COMMAND_ADDED_ROTATION_OPTIONS_AND_BUBBLE_COLUMN_CLONE_FIX_AND_EXECUTE_IN_DIMENSION_TELEPORT_FIX_AND_NEW_EXECUTE_ROTATION_FIX",
    "NEW_EXECUTE_COMMAND_RELEASE_ENCHANT_COMMAND_LEVEL_FIX_AND_HAS_ITEM_DATA_FIX_AND_COMMAND_DEFERRAL",
    "EXECUTE_IF_SCORE_FIXES",
    "REPLACE_ITEM_AND_LOOT_REPLACE_BLOCK_COMMANDS_DO_NOT_PLACE_ITEMS_INTO_CAULDRONS_FIX",
    "CHANGES_TO_COMMAND_ORIGIN_ROTATION",
    "REMOVE_AUX_VALUE_PARAMETER_FROM_BLOCK_COMMANDS",
    "VOLUME_SELECTOR_FIXES",
    "ENABLE_SUMMON_ROTATION",
    "SUMMON_COMMAND_DEFAULT_ROTATION",
    "POSITIONAL_DIMENSION_FILTERING",
    "COMMAND_SELECTOR_HAS_ITEM_FILTER_NO_LONGER_CALLS_SAME_ITEM_FUNCTION",
    "AGENT_SWEEPING_BLOCK_TEST",
    "BLOCK_STATE_EQUALS",
    "COMMAND_POSITION_FIX",
    "COMMAND_SELECTOR_HAS_ITEM_FILTER_USES_DATA_AS_DAMAGE_FOR_SELECTING_DAMAGEABLE_ITEMS",
    "EXECUTE_DETECT_CONDITION_SUBCOMMAND_NOT_ALLOW_NON_LOADED_BLOCKS",
    "REMOVE_SUICIDE_KEYWORD",
    "CLONE_CONTAINER_BLOCK_ENTITY_REMOVAL_FIX",
    "STOP_SOUND_MUSIC_FIX",
    "SPREAD_PLAYERS_STUCK_IN_GROUND_FIX_AND_MAX_HEIGHT_PARAMETER",
    "LOCATE_STRUCTURE_OUTPUT",
    "POST_BLOCK_FLATTENING",
    "TEST_FOR_BLOCK_COMMAND_DOES_NOT_IGNORE_BLOCK_STATE",
    "CLONE_EXTRA_BLOCK_FILTER_FIX",
    "FILL_COMMAND_UNFILLABLE_ERROR_OUTPUT",
    "STOP_SOUND_OUTPUT_FIX",
    "PLAY_SOUND_OUTPUT_FIX",
    "PLAYER_WAYPOINTS_GAMERULE",
    "CLONE_PARTIAL_BED_BLOCK_FIX",
    "TELEPORT_ENTITY_DIMENSION_POSITION_FIX",
    "TIME_OF_COMMAND_OVERLOADS",
    "REDSTONE_CIRCUIT_STATE_CHANGE_FIX",
    "TIME_COMMAND_PREVENT_NEGATIVE_TIME",
    "TIME_COMMAND_CLOCKS_RELEASE",
    "GAME_TEST_RUN_SET_MULTI_TAG",
    "LATEST",
    "SAME_ACTOR_BLOCK_REPLACEMENT_RETAINS_ITEMS_FIX",
    "COUNT",
}};

template <>
inline constexpr std::array<bool, 62> aliased_v<::bedrock::protocol::CurrentCmdVersion>{{
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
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
    true,
    false,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CurrentCmdVersion>{"CurrentCmdVersion"};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 12}, {58, 13}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{12, 57}, {13, 58}}};
    static constexpr std::array<std::int32_t, 44> absent{{13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 45> lossy{{14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 419> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 13}, {58, 14}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{13, 57}, {14, 58}}};
    static constexpr std::array<std::int32_t, 43> absent{{14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 44> lossy{{15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 428> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 14}, {58, 15}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{14, 57}, {15, 58}}};
    static constexpr std::array<std::int32_t, 42> absent{{15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 43> lossy{{16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 431> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 15}, {58, 16}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{15, 57}, {16, 58}}};
    static constexpr std::array<std::int32_t, 41> absent{{16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 42> lossy{{17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 465> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 16}, {58, 17}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{16, 57}, {17, 58}}};
    static constexpr std::array<std::int32_t, 40> absent{{17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 41> lossy{{18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 475> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 17}, {58, 18}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{17, 57}, {18, 58}}};
    static constexpr std::array<std::int32_t, 39> absent{{18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 40> lossy{{19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 486> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 18}, {58, 19}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{18, 57}, {19, 58}}};
    static constexpr std::array<std::int32_t, 38> absent{{19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 39> lossy{{20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 503> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 19}, {58, 20}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{19, 57}, {20, 58}}};
    static constexpr std::array<std::int32_t, 37> absent{{20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 38> lossy{{21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 527> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 20}, {58, 21}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{20, 57}, {21, 58}}};
    static constexpr std::array<std::int32_t, 36> absent{{21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 37> lossy{{22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 534> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 21}, {58, 22}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{21, 57}, {22, 58}}};
    static constexpr std::array<std::int32_t, 35> absent{{22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 36> lossy{{23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 554> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 23}, {58, 24}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{23, 57}, {24, 58}}};
    static constexpr std::array<std::int32_t, 33> absent{{24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 34> lossy{{25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 557> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 24}, {58, 25}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{24, 57}, {25, 58}}};
    static constexpr std::array<std::int32_t, 32> absent{{25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 33> lossy{{26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 560> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 25}, {58, 26}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{25, 57}, {26, 58}}};
    static constexpr std::array<std::int32_t, 31> absent{{26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 32> lossy{{27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 567> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 26}, {58, 27}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{26, 57}, {27, 58}}};
    static constexpr std::array<std::int32_t, 30> absent{{27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 31> lossy{{28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 575> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 32}, {58, 33}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{32, 57}, {33, 58}}};
    static constexpr std::array<std::int32_t, 24> absent{{33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 25> lossy{{34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 582> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 33}, {58, 34}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{33, 57}, {34, 58}}};
    static constexpr std::array<std::int32_t, 23> absent{{34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 24> lossy{{35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 589> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 34}, {58, 35}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{34, 57}, {35, 58}}};
    static constexpr std::array<std::int32_t, 22> absent{{35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 23> lossy{{36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 594> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 35}, {58, 36}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{35, 57}, {36, 58}}};
    static constexpr std::array<std::int32_t, 21> absent{{36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 22> lossy{{37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 618> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 36}, {58, 37}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{36, 57}, {37, 58}}};
    static constexpr std::array<std::int32_t, 20> absent{{37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 21> lossy{{38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 649> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 37}, {58, 38}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{37, 57}, {38, 58}}};
    static constexpr std::array<std::int32_t, 19> absent{{38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 20> lossy{{39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 662> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 38}, {58, 39}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{38, 57}, {39, 58}}};
    static constexpr std::array<std::int32_t, 18> absent{{39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 19> lossy{{40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 685> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 39}, {58, 40}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{39, 57}, {40, 58}}};
    static constexpr std::array<std::int32_t, 17> absent{{40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 18> lossy{{41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 712> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 41}, {58, 42}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{41, 57}, {42, 58}}};
    static constexpr std::array<std::int32_t, 15> absent{{42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 16> lossy{{43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 729> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 42}, {58, 43}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{42, 57}, {43, 58}}};
    static constexpr std::array<std::int32_t, 14> absent{{43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 15> lossy{{44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 786> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 43}, {58, 44}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{43, 57}, {44, 58}}};
    static constexpr std::array<std::int32_t, 13> absent{{44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 14> lossy{{45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 818> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 44}, {58, 45}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{44, 57}, {45, 58}}};
    static constexpr std::array<std::int32_t, 12> absent{{45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 13> lossy{{46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 898> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 45}, {58, 46}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{45, 57}, {46, 58}}};
    static constexpr std::array<std::int32_t, 11> absent{{46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 12> lossy{{47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 975> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 46}, {58, 47}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{46, 57}, {47, 58}}};
    static constexpr std::array<std::int32_t, 10> absent{{47, 48, 49, 50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 11> lossy{{48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 1001> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 49}, {58, 50}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{49, 57}, {50, 58}}};
    static constexpr std::array<std::int32_t, 7> absent{{50, 51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 8> lossy{{51, 52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 2168> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 50}, {58, 51}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{50, 57}, {51, 58}}};
    static constexpr std::array<std::int32_t, 6> absent{{51, 52, 53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 7> lossy{{52, 53, 54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 2193> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 52}, {58, 53}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{52, 57}, {53, 58}}};
    static constexpr std::array<std::int32_t, 4> absent{{53, 54, 55, 56}};
    static constexpr std::array<std::int32_t, 5> lossy{{54, 55, 56, 57, 58}};
};

template <>
struct Numbering<::bedrock::protocol::CurrentCmdVersion, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> encoded{{{57, 55}, {58, 56}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::CurrentCmdVersion>, 2> decoded{{{55, 57}, {56, 58}}};
    static constexpr std::array<std::int32_t, 1> absent{{56}};
    static constexpr std::array<std::int32_t, 2> lossy{{57, 58}};
};

template <int V> requires (V >= 407 && V < 419)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 407> {};

template <int V> requires (V >= 419 && V < 428)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 419> {};

template <int V> requires (V >= 428 && V < 431)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 428> {};

template <int V> requires (V >= 431 && V < 465)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 431> {};

template <int V> requires (V >= 465 && V < 475)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 465> {};

template <int V> requires (V >= 475 && V < 486)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 475> {};

template <int V> requires (V >= 486 && V < 503)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 486> {};

template <int V> requires (V >= 503 && V < 527)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 503> {};

template <int V> requires (V >= 527 && V < 534)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 527> {};

template <int V> requires (V >= 534 && V < 554)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 534> {};

template <int V> requires (V >= 554 && V < 557)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 554> {};

template <int V> requires (V >= 557 && V < 560)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 557> {};

template <int V> requires (V >= 560 && V < 567)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 560> {};

template <int V> requires (V >= 567 && V < 575)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 567> {};

template <int V> requires (V >= 575 && V < 582)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 575> {};

template <int V> requires (V >= 582 && V < 589)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 582> {};

template <int V> requires (V >= 589 && V < 594)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 589> {};

template <int V> requires (V >= 594 && V < 618)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 594> {};

template <int V> requires (V >= 618 && V < 649)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 618> {};

template <int V> requires (V >= 649 && V < 662)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 649> {};

template <int V> requires (V >= 662 && V < 685)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 662> {};

template <int V> requires (V >= 685 && V < 712)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 685> {};

template <int V> requires (V >= 712 && V < 729)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 712> {};

template <int V> requires (V >= 729 && V < 786)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 729> {};

template <int V> requires (V >= 786 && V < 818)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 786> {};

template <int V> requires (V >= 818 && V < 898)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 818> {};

template <int V> requires (V >= 898 && V < 975)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 898> {};

template <int V> requires (V >= 975 && V < 1001)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 975> {};

template <int V> requires (V >= 1001 && V < 2168)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 1001> {};

template <int V> requires (V >= 2168 && V < 2193)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 2168> {};

template <int V> requires (V >= 2193 && V < 2225)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 2193> {};

template <int V> requires (V >= 2225 && V < 2259)
struct numbering_of<::bedrock::protocol::CurrentCmdVersion, V> : Numbering<::bedrock::protocol::CurrentCmdVersion, 2225> {};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::CurrentCmdVersion> = true;

template <>
struct Naming<::bedrock::protocol::CurrentCmdVersion, 898> {
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 48> written{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 50> read{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "agentsweepingblocktest"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "commandpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::string_view, 48> names{{
        "invalid",
        "initial",
        "tprotationclamping",
        "newbedrockcmdsystem",
        "executeusesvec3",
        "clonefixes",
        "updateaquatic",
        "entityselectorusesvec3",
        "containersdontdropitemsanymore",
        "filtersobeydimensions",
        "executeandblockcommandandselfselectorfixes",
        "instanteffectsuseticks",
        "dontregisterbrokenfunctioncommands",
        "clearspawnpointcommand",
        "cloneandteleportrotationfixes",
        "teleportdimensionfixes",
        "cloneupdateblockandtimefixes",
        "cloneintersectfix",
        "functionexecuteorderandchestslotfix",
        "nontickingareasnolongerconsideredloaded",
        "spreadplayershazardandresolveplayerbynamefix",
        "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged",
        "waterloggingaddedtostructurecommand",
        "selectordistancefilteredandrelativerotationfix",
        "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix",
        "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral",
        "executeifscorefixes",
        "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix",
        "changestocommandoriginrotation",
        "removeauxvalueparameterfromblockcommands",
        "volumeselectorfixes",
        "enablesummonrotation",
        "summoncommanddefaultrotation",
        "positionaldimensionfiltering",
        "commandselectorhasitemfilternolongercallssameitemfunction",
        "blockstateequals",
        "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems",
        "executedetectconditionsubcommandnotallownonloadedblocks",
        "removesuicidekeyword",
        "clonecontainerblockentityremovalfix",
        "stopsoundmusicfix",
        "spreadplayersstuckingroundfixandmaxheightparameter",
        "locatestructureoutput",
        "postblockflattening",
        "testforblockcommanddoesnotignoreblockstate",
        "latest",
        "latest",
        "count",
    }};
};

template <int V> requires (V >= 898 && V < 975)
struct Naming<::bedrock::protocol::CurrentCmdVersion, V> : Naming<::bedrock::protocol::CurrentCmdVersion, 898> {};

template <>
struct Naming<::bedrock::protocol::CurrentCmdVersion, 975> {
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 49> written{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 51> read{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "agentsweepingblocktest"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "commandpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::string_view, 49> names{{
        "invalid",
        "initial",
        "tprotationclamping",
        "newbedrockcmdsystem",
        "executeusesvec3",
        "clonefixes",
        "updateaquatic",
        "entityselectorusesvec3",
        "containersdontdropitemsanymore",
        "filtersobeydimensions",
        "executeandblockcommandandselfselectorfixes",
        "instanteffectsuseticks",
        "dontregisterbrokenfunctioncommands",
        "clearspawnpointcommand",
        "cloneandteleportrotationfixes",
        "teleportdimensionfixes",
        "cloneupdateblockandtimefixes",
        "cloneintersectfix",
        "functionexecuteorderandchestslotfix",
        "nontickingareasnolongerconsideredloaded",
        "spreadplayershazardandresolveplayerbynamefix",
        "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged",
        "waterloggingaddedtostructurecommand",
        "selectordistancefilteredandrelativerotationfix",
        "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix",
        "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral",
        "executeifscorefixes",
        "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix",
        "changestocommandoriginrotation",
        "removeauxvalueparameterfromblockcommands",
        "volumeselectorfixes",
        "enablesummonrotation",
        "summoncommanddefaultrotation",
        "positionaldimensionfiltering",
        "commandselectorhasitemfilternolongercallssameitemfunction",
        "blockstateequals",
        "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems",
        "executedetectconditionsubcommandnotallownonloadedblocks",
        "removesuicidekeyword",
        "clonecontainerblockentityremovalfix",
        "stopsoundmusicfix",
        "spreadplayersstuckingroundfixandmaxheightparameter",
        "locatestructureoutput",
        "postblockflattening",
        "testforblockcommanddoesnotignoreblockstate",
        "cloneextrablockfilterfix",
        "latest",
        "latest",
        "count",
    }};
};

template <int V> requires (V >= 975 && V < 1001)
struct Naming<::bedrock::protocol::CurrentCmdVersion, V> : Naming<::bedrock::protocol::CurrentCmdVersion, 975> {};

template <>
struct Naming<::bedrock::protocol::CurrentCmdVersion, 1001> {
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 52> written{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix, "stopsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix, "playsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 54> read{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "agentsweepingblocktest"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "commandpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix, "stopsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix, "playsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule, "playerwaypointsgamerule"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::string_view, 52> names{{
        "invalid",
        "initial",
        "tprotationclamping",
        "newbedrockcmdsystem",
        "executeusesvec3",
        "clonefixes",
        "updateaquatic",
        "entityselectorusesvec3",
        "containersdontdropitemsanymore",
        "filtersobeydimensions",
        "executeandblockcommandandselfselectorfixes",
        "instanteffectsuseticks",
        "dontregisterbrokenfunctioncommands",
        "clearspawnpointcommand",
        "cloneandteleportrotationfixes",
        "teleportdimensionfixes",
        "cloneupdateblockandtimefixes",
        "cloneintersectfix",
        "functionexecuteorderandchestslotfix",
        "nontickingareasnolongerconsideredloaded",
        "spreadplayershazardandresolveplayerbynamefix",
        "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged",
        "waterloggingaddedtostructurecommand",
        "selectordistancefilteredandrelativerotationfix",
        "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix",
        "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral",
        "executeifscorefixes",
        "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix",
        "changestocommandoriginrotation",
        "removeauxvalueparameterfromblockcommands",
        "volumeselectorfixes",
        "enablesummonrotation",
        "summoncommanddefaultrotation",
        "positionaldimensionfiltering",
        "commandselectorhasitemfilternolongercallssameitemfunction",
        "blockstateequals",
        "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems",
        "executedetectconditionsubcommandnotallownonloadedblocks",
        "removesuicidekeyword",
        "clonecontainerblockentityremovalfix",
        "stopsoundmusicfix",
        "spreadplayersstuckingroundfixandmaxheightparameter",
        "locatestructureoutput",
        "postblockflattening",
        "testforblockcommanddoesnotignoreblockstate",
        "cloneextrablockfilterfix",
        "fillcommandunfillableerroroutput",
        "stopsoundoutputfix",
        "playsoundoutputfix",
        "latest",
        "latest",
        "count",
    }};
};

template <int V> requires (V >= 1001 && V < 2168)
struct Naming<::bedrock::protocol::CurrentCmdVersion, V> : Naming<::bedrock::protocol::CurrentCmdVersion, 1001> {};

template <>
struct Naming<::bedrock::protocol::CurrentCmdVersion, 2168> {
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 53> written{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix, "stopsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix, "playsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule, "playerwaypointsgamerule"},
        {::bedrock::protocol::CurrentCmdVersion::ClonePartialBedBlockFix, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 55> read{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "agentsweepingblocktest"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "commandpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix, "stopsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix, "playsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule, "playerwaypointsgamerule"},
        {::bedrock::protocol::CurrentCmdVersion::ClonePartialBedBlockFix, "clonepartialbedblockfix"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::string_view, 53> names{{
        "invalid",
        "initial",
        "tprotationclamping",
        "newbedrockcmdsystem",
        "executeusesvec3",
        "clonefixes",
        "updateaquatic",
        "entityselectorusesvec3",
        "containersdontdropitemsanymore",
        "filtersobeydimensions",
        "executeandblockcommandandselfselectorfixes",
        "instanteffectsuseticks",
        "dontregisterbrokenfunctioncommands",
        "clearspawnpointcommand",
        "cloneandteleportrotationfixes",
        "teleportdimensionfixes",
        "cloneupdateblockandtimefixes",
        "cloneintersectfix",
        "functionexecuteorderandchestslotfix",
        "nontickingareasnolongerconsideredloaded",
        "spreadplayershazardandresolveplayerbynamefix",
        "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged",
        "waterloggingaddedtostructurecommand",
        "selectordistancefilteredandrelativerotationfix",
        "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix",
        "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral",
        "executeifscorefixes",
        "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix",
        "changestocommandoriginrotation",
        "removeauxvalueparameterfromblockcommands",
        "volumeselectorfixes",
        "enablesummonrotation",
        "summoncommanddefaultrotation",
        "positionaldimensionfiltering",
        "commandselectorhasitemfilternolongercallssameitemfunction",
        "blockstateequals",
        "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems",
        "executedetectconditionsubcommandnotallownonloadedblocks",
        "removesuicidekeyword",
        "clonecontainerblockentityremovalfix",
        "stopsoundmusicfix",
        "spreadplayersstuckingroundfixandmaxheightparameter",
        "locatestructureoutput",
        "postblockflattening",
        "testforblockcommanddoesnotignoreblockstate",
        "cloneextrablockfilterfix",
        "fillcommandunfillableerroroutput",
        "stopsoundoutputfix",
        "playsoundoutputfix",
        "playerwaypointsgamerule",
        "latest",
        "latest",
        "count",
    }};
};

template <int V> requires (V >= 2168 && V < 2193)
struct Naming<::bedrock::protocol::CurrentCmdVersion, V> : Naming<::bedrock::protocol::CurrentCmdVersion, 2168> {};

template <>
struct Naming<::bedrock::protocol::CurrentCmdVersion, 2193> {
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 55> written{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix, "stopsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix, "playsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule, "playerwaypointsgamerule"},
        {::bedrock::protocol::CurrentCmdVersion::ClonePartialBedBlockFix, "clonepartialbedblockfix"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportEntityDimensionPositionFix, "teleportentitydimensionpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::TimeOfCommandOverloads, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 57> read{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "agentsweepingblocktest"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "commandpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix, "stopsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix, "playsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule, "playerwaypointsgamerule"},
        {::bedrock::protocol::CurrentCmdVersion::ClonePartialBedBlockFix, "clonepartialbedblockfix"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportEntityDimensionPositionFix, "teleportentitydimensionpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::TimeOfCommandOverloads, "timeofcommandoverloads"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::string_view, 55> names{{
        "invalid",
        "initial",
        "tprotationclamping",
        "newbedrockcmdsystem",
        "executeusesvec3",
        "clonefixes",
        "updateaquatic",
        "entityselectorusesvec3",
        "containersdontdropitemsanymore",
        "filtersobeydimensions",
        "executeandblockcommandandselfselectorfixes",
        "instanteffectsuseticks",
        "dontregisterbrokenfunctioncommands",
        "clearspawnpointcommand",
        "cloneandteleportrotationfixes",
        "teleportdimensionfixes",
        "cloneupdateblockandtimefixes",
        "cloneintersectfix",
        "functionexecuteorderandchestslotfix",
        "nontickingareasnolongerconsideredloaded",
        "spreadplayershazardandresolveplayerbynamefix",
        "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged",
        "waterloggingaddedtostructurecommand",
        "selectordistancefilteredandrelativerotationfix",
        "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix",
        "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral",
        "executeifscorefixes",
        "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix",
        "changestocommandoriginrotation",
        "removeauxvalueparameterfromblockcommands",
        "volumeselectorfixes",
        "enablesummonrotation",
        "summoncommanddefaultrotation",
        "positionaldimensionfiltering",
        "commandselectorhasitemfilternolongercallssameitemfunction",
        "blockstateequals",
        "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems",
        "executedetectconditionsubcommandnotallownonloadedblocks",
        "removesuicidekeyword",
        "clonecontainerblockentityremovalfix",
        "stopsoundmusicfix",
        "spreadplayersstuckingroundfixandmaxheightparameter",
        "locatestructureoutput",
        "postblockflattening",
        "testforblockcommanddoesnotignoreblockstate",
        "cloneextrablockfilterfix",
        "fillcommandunfillableerroroutput",
        "stopsoundoutputfix",
        "playsoundoutputfix",
        "playerwaypointsgamerule",
        "clonepartialbedblockfix",
        "teleportentitydimensionpositionfix",
        "latest",
        "latest",
        "count",
    }};
};

template <int V> requires (V >= 2193 && V < 2225)
struct Naming<::bedrock::protocol::CurrentCmdVersion, V> : Naming<::bedrock::protocol::CurrentCmdVersion, 2193> {};

template <>
struct Naming<::bedrock::protocol::CurrentCmdVersion, 2225> {
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 58> written{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix, "stopsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix, "playsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule, "playerwaypointsgamerule"},
        {::bedrock::protocol::CurrentCmdVersion::ClonePartialBedBlockFix, "clonepartialbedblockfix"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportEntityDimensionPositionFix, "teleportentitydimensionpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::TimeOfCommandOverloads, "timeofcommandoverloads"},
        {::bedrock::protocol::CurrentCmdVersion::RedstoneCircuitStateChangeFix, "redstonecircuitstatechangefix"},
        {::bedrock::protocol::CurrentCmdVersion::TimeCommandPreventNegativeTime, "timecommandpreventnegativetime"},
        {::bedrock::protocol::CurrentCmdVersion::TimeCommandClocksRelease, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 60> read{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "agentsweepingblocktest"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "commandpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix, "stopsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix, "playsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule, "playerwaypointsgamerule"},
        {::bedrock::protocol::CurrentCmdVersion::ClonePartialBedBlockFix, "clonepartialbedblockfix"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportEntityDimensionPositionFix, "teleportentitydimensionpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::TimeOfCommandOverloads, "timeofcommandoverloads"},
        {::bedrock::protocol::CurrentCmdVersion::RedstoneCircuitStateChangeFix, "redstonecircuitstatechangefix"},
        {::bedrock::protocol::CurrentCmdVersion::TimeCommandPreventNegativeTime, "timecommandpreventnegativetime"},
        {::bedrock::protocol::CurrentCmdVersion::TimeCommandClocksRelease, "timecommandclocksrelease"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::string_view, 58> names{{
        "invalid",
        "initial",
        "tprotationclamping",
        "newbedrockcmdsystem",
        "executeusesvec3",
        "clonefixes",
        "updateaquatic",
        "entityselectorusesvec3",
        "containersdontdropitemsanymore",
        "filtersobeydimensions",
        "executeandblockcommandandselfselectorfixes",
        "instanteffectsuseticks",
        "dontregisterbrokenfunctioncommands",
        "clearspawnpointcommand",
        "cloneandteleportrotationfixes",
        "teleportdimensionfixes",
        "cloneupdateblockandtimefixes",
        "cloneintersectfix",
        "functionexecuteorderandchestslotfix",
        "nontickingareasnolongerconsideredloaded",
        "spreadplayershazardandresolveplayerbynamefix",
        "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged",
        "waterloggingaddedtostructurecommand",
        "selectordistancefilteredandrelativerotationfix",
        "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix",
        "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral",
        "executeifscorefixes",
        "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix",
        "changestocommandoriginrotation",
        "removeauxvalueparameterfromblockcommands",
        "volumeselectorfixes",
        "enablesummonrotation",
        "summoncommanddefaultrotation",
        "positionaldimensionfiltering",
        "commandselectorhasitemfilternolongercallssameitemfunction",
        "blockstateequals",
        "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems",
        "executedetectconditionsubcommandnotallownonloadedblocks",
        "removesuicidekeyword",
        "clonecontainerblockentityremovalfix",
        "stopsoundmusicfix",
        "spreadplayersstuckingroundfixandmaxheightparameter",
        "locatestructureoutput",
        "postblockflattening",
        "testforblockcommanddoesnotignoreblockstate",
        "cloneextrablockfilterfix",
        "fillcommandunfillableerroroutput",
        "stopsoundoutputfix",
        "playsoundoutputfix",
        "playerwaypointsgamerule",
        "clonepartialbedblockfix",
        "teleportentitydimensionpositionfix",
        "timeofcommandoverloads",
        "redstonecircuitstatechangefix",
        "timecommandpreventnegativetime",
        "latest",
        "latest",
        "count",
    }};
};

template <int V> requires (V >= 2225 && V < 2259)
struct Naming<::bedrock::protocol::CurrentCmdVersion, V> : Naming<::bedrock::protocol::CurrentCmdVersion, 2225> {};

template <>
struct Naming<::bedrock::protocol::CurrentCmdVersion, 2259> {
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 59> written{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix, "stopsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix, "playsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule, "playerwaypointsgamerule"},
        {::bedrock::protocol::CurrentCmdVersion::ClonePartialBedBlockFix, "clonepartialbedblockfix"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportEntityDimensionPositionFix, "teleportentitydimensionpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::TimeOfCommandOverloads, "timeofcommandoverloads"},
        {::bedrock::protocol::CurrentCmdVersion::RedstoneCircuitStateChangeFix, "redstonecircuitstatechangefix"},
        {::bedrock::protocol::CurrentCmdVersion::TimeCommandPreventNegativeTime, "timecommandpreventnegativetime"},
        {::bedrock::protocol::CurrentCmdVersion::TimeCommandClocksRelease, "timecommandclocksrelease"},
        {::bedrock::protocol::CurrentCmdVersion::GameTestRunSetMultiTag, "gametestrunsetmultitag"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::CurrentCmdVersion, std::string_view>, 62> read{{
        {::bedrock::protocol::CurrentCmdVersion::Invalid, "invalid"},
        {::bedrock::protocol::CurrentCmdVersion::Initial, "initial"},
        {::bedrock::protocol::CurrentCmdVersion::TpRotationClamping, "tprotationclamping"},
        {::bedrock::protocol::CurrentCmdVersion::NewBedrockCmdSystem, "newbedrockcmdsystem"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteUsesVec3, "executeusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::CloneFixes, "clonefixes"},
        {::bedrock::protocol::CurrentCmdVersion::UpdateAquatic, "updateaquatic"},
        {::bedrock::protocol::CurrentCmdVersion::EntitySelectorUsesVec3, "entityselectorusesvec3"},
        {::bedrock::protocol::CurrentCmdVersion::ContainersDontDropItemsAnymore, "containersdontdropitemsanymore"},
        {::bedrock::protocol::CurrentCmdVersion::FiltersObeyDimensions, "filtersobeydimensions"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteAndBlockCommandAndSelfSelectorFixes, "executeandblockcommandandselfselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::InstantEffectsUseTicks, "instanteffectsuseticks"},
        {::bedrock::protocol::CurrentCmdVersion::DontRegisterBrokenFunctionCommands, "dontregisterbrokenfunctioncommands"},
        {::bedrock::protocol::CurrentCmdVersion::ClearSpawnPointCommand, "clearspawnpointcommand"},
        {::bedrock::protocol::CurrentCmdVersion::CloneAndTeleportRotationFixes, "cloneandteleportrotationfixes"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportDimensionFixes, "teleportdimensionfixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneUpdateBlockAndTimeFixes, "cloneupdateblockandtimefixes"},
        {::bedrock::protocol::CurrentCmdVersion::CloneIntersectFix, "cloneintersectfix"},
        {::bedrock::protocol::CurrentCmdVersion::FunctionExecuteOrderAndChestSlotFix, "functionexecuteorderandchestslotfix"},
        {::bedrock::protocol::CurrentCmdVersion::NonTickingAreasNoLongerConsideredLoaded, "nontickingareasnolongerconsideredloaded"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadplayersHazardAndResolvePlayerByNameFix, "spreadplayershazardandresolveplayerbynamefix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandSyntaxExperimentAndChestLootTableFixAndTeleportFacingVerticalUnclampedAndLocateBiomeAndFeatureMerged, "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged"},
        {::bedrock::protocol::CurrentCmdVersion::WaterloggingAddedToStructureCommand, "waterloggingaddedtostructurecommand"},
        {::bedrock::protocol::CurrentCmdVersion::SelectorDistanceFilteredAndRelativeRotationFix, "selectordistancefilteredandrelativerotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewSummonCommandAddedRotationOptionsAndBubbleColumnCloneFixAndExecuteInDimensionTeleportFixAndNewExecuteRotationFix, "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix"},
        {::bedrock::protocol::CurrentCmdVersion::NewExecuteCommandReleaseEnchantCommandLevelFixAndHasItemDataFixAndCommandDeferral, "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteIfScoreFixes, "executeifscorefixes"},
        {::bedrock::protocol::CurrentCmdVersion::ReplaceItemAndLootReplaceBlockCommandsDoNotPlaceItemsIntoCauldronsFix, "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix"},
        {::bedrock::protocol::CurrentCmdVersion::ChangesToCommandOriginRotation, "changestocommandoriginrotation"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveAuxValueParameterFromBlockCommands, "removeauxvalueparameterfromblockcommands"},
        {::bedrock::protocol::CurrentCmdVersion::VolumeSelectorFixes, "volumeselectorfixes"},
        {::bedrock::protocol::CurrentCmdVersion::EnableSummonRotation, "enablesummonrotation"},
        {::bedrock::protocol::CurrentCmdVersion::SummonCommandDefaultRotation, "summoncommanddefaultrotation"},
        {::bedrock::protocol::CurrentCmdVersion::PositionalDimensionFiltering, "positionaldimensionfiltering"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "agentsweepingblocktest"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterNoLongerCallsSameItemFunction, "commandselectorhasitemfilternolongercallssameitemfunction"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "blockstateequals"},
        {::bedrock::protocol::CurrentCmdVersion::BlockStateEquals, "commandpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::CommandSelectorHasItemFilterUsesDataAsDamageForSelectingDamageableItems, "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems"},
        {::bedrock::protocol::CurrentCmdVersion::ExecuteDetectConditionSubcommandNotAllowNonLoadedBlocks, "executedetectconditionsubcommandnotallownonloadedblocks"},
        {::bedrock::protocol::CurrentCmdVersion::RemoveSuicideKeyword, "removesuicidekeyword"},
        {::bedrock::protocol::CurrentCmdVersion::CloneContainerBlockEntityRemovalFix, "clonecontainerblockentityremovalfix"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundMusicFix, "stopsoundmusicfix"},
        {::bedrock::protocol::CurrentCmdVersion::SpreadPlayersStuckInGroundFixAndMaxHeightParameter, "spreadplayersstuckingroundfixandmaxheightparameter"},
        {::bedrock::protocol::CurrentCmdVersion::LocateStructureOutput, "locatestructureoutput"},
        {::bedrock::protocol::CurrentCmdVersion::PostBlockFlattening, "postblockflattening"},
        {::bedrock::protocol::CurrentCmdVersion::TestForBlockCommandDoesNotIgnoreBlockState, "testforblockcommanddoesnotignoreblockstate"},
        {::bedrock::protocol::CurrentCmdVersion::CloneExtraBlockFilterFix, "cloneextrablockfilterfix"},
        {::bedrock::protocol::CurrentCmdVersion::FillCommandUnfillableErrorOutput, "fillcommandunfillableerroroutput"},
        {::bedrock::protocol::CurrentCmdVersion::StopSoundOutputFix, "stopsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlaySoundOutputFix, "playsoundoutputfix"},
        {::bedrock::protocol::CurrentCmdVersion::PlayerWaypointsGamerule, "playerwaypointsgamerule"},
        {::bedrock::protocol::CurrentCmdVersion::ClonePartialBedBlockFix, "clonepartialbedblockfix"},
        {::bedrock::protocol::CurrentCmdVersion::TeleportEntityDimensionPositionFix, "teleportentitydimensionpositionfix"},
        {::bedrock::protocol::CurrentCmdVersion::TimeOfCommandOverloads, "timeofcommandoverloads"},
        {::bedrock::protocol::CurrentCmdVersion::RedstoneCircuitStateChangeFix, "redstonecircuitstatechangefix"},
        {::bedrock::protocol::CurrentCmdVersion::TimeCommandPreventNegativeTime, "timecommandpreventnegativetime"},
        {::bedrock::protocol::CurrentCmdVersion::TimeCommandClocksRelease, "timecommandclocksrelease"},
        {::bedrock::protocol::CurrentCmdVersion::GameTestRunSetMultiTag, "gametestrunsetmultitag"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "latest"},
        {::bedrock::protocol::CurrentCmdVersion::Latest, "sameactorblockreplacementretainsitemsfix"},
        {::bedrock::protocol::CurrentCmdVersion::Count, "count"},
    }};
    static constexpr std::array<std::string_view, 59> names{{
        "invalid",
        "initial",
        "tprotationclamping",
        "newbedrockcmdsystem",
        "executeusesvec3",
        "clonefixes",
        "updateaquatic",
        "entityselectorusesvec3",
        "containersdontdropitemsanymore",
        "filtersobeydimensions",
        "executeandblockcommandandselfselectorfixes",
        "instanteffectsuseticks",
        "dontregisterbrokenfunctioncommands",
        "clearspawnpointcommand",
        "cloneandteleportrotationfixes",
        "teleportdimensionfixes",
        "cloneupdateblockandtimefixes",
        "cloneintersectfix",
        "functionexecuteorderandchestslotfix",
        "nontickingareasnolongerconsideredloaded",
        "spreadplayershazardandresolveplayerbynamefix",
        "newexecutecommandsyntaxexperimentandchestloottablefixandteleportfacingverticalunclampedandlocatebiomeandfeaturemerged",
        "waterloggingaddedtostructurecommand",
        "selectordistancefilteredandrelativerotationfix",
        "newsummoncommandaddedrotationoptionsandbubblecolumnclonefixandexecuteindimensionteleportfixandnewexecuterotationfix",
        "newexecutecommandreleaseenchantcommandlevelfixandhasitemdatafixandcommanddeferral",
        "executeifscorefixes",
        "replaceitemandlootreplaceblockcommandsdonotplaceitemsintocauldronsfix",
        "changestocommandoriginrotation",
        "removeauxvalueparameterfromblockcommands",
        "volumeselectorfixes",
        "enablesummonrotation",
        "summoncommanddefaultrotation",
        "positionaldimensionfiltering",
        "commandselectorhasitemfilternolongercallssameitemfunction",
        "blockstateequals",
        "commandselectorhasitemfilterusesdataasdamageforselectingdamageableitems",
        "executedetectconditionsubcommandnotallownonloadedblocks",
        "removesuicidekeyword",
        "clonecontainerblockentityremovalfix",
        "stopsoundmusicfix",
        "spreadplayersstuckingroundfixandmaxheightparameter",
        "locatestructureoutput",
        "postblockflattening",
        "testforblockcommanddoesnotignoreblockstate",
        "cloneextrablockfilterfix",
        "fillcommandunfillableerroroutput",
        "stopsoundoutputfix",
        "playsoundoutputfix",
        "playerwaypointsgamerule",
        "clonepartialbedblockfix",
        "teleportentitydimensionpositionfix",
        "timeofcommandoverloads",
        "redstonecircuitstatechangefix",
        "timecommandpreventnegativetime",
        "timecommandclocksrelease",
        "gametestrunsetmultitag",
        "latest",
        "count",
    }};
};

template <int V> requires (V == 2259)
struct Naming<::bedrock::protocol::CurrentCmdVersion, V> : Naming<::bedrock::protocol::CurrentCmdVersion, 2259> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 407> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 419> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 419 && V < 428)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 419> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 428> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 428 && V < 431)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 428> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 431> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 431 && V < 465)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 431> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 465> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 465 && V < 475)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 465> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 475> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 475 && V < 486)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 475> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 486> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 486 && V < 503)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 486> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 503> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 503 && V < 527)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 503> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 527> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 527 && V < 534)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 527> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 534> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 534 && V < 554)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 534> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 554> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 554 && V < 557)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 554> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 557> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 557 && V < 560)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 557> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 560> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 560 && V < 567)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 560> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 567> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 567> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 575> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 575 && V < 582)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 575> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 582> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 582 && V < 589)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 582> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 589> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 589 && V < 594)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 589> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 594> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 594 && V < 618)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 594> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 618> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 618 && V < 649)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 618> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 649> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 649 && V < 662)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 649> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 662> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 662 && V < 685)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 662> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 685> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 685 && V < 712)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 685> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 712> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 712> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 729> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 729 && V < 786)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 729> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 786> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 786 && V < 818)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 786> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 818> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 818 && V < 898)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 818> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 898> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 898 && V < 975)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 898> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 975> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 975> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 1001> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 1001> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 2168> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 2168> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 2193> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 2193> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 2225> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 2225> {};

template <>
struct Serializer<::bedrock::protocol::CurrentCmdVersion, 2259> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CurrentCmdVersion value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentCmdVersion, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::CurrentCmdVersion, V> : Serializer<::bedrock::protocol::CurrentCmdVersion, 2259> {};

}  // namespace bedrock::protocol
