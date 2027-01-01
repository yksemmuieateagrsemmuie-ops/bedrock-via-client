#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/command/PlayerPermissionLevel.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/editor/EditorLevelMigrationVersion.h>
#include <bedrock/protocol/detail/editor/ServerEditorConnectionPolicy.h>
#include <bedrock/protocol/detail/editor/WorldType.h>
#include <bedrock/protocol/detail/level/ChatRestrictionLevel.h>
#include <bedrock/protocol/detail/level/Difficulty.h>
#include <bedrock/protocol/detail/level/EduSharedUriResource.h>
#include <bedrock/protocol/detail/level/EducationEditionOffer.h>
#include <bedrock/protocol/detail/level/ExperimentToggle.h>
#include <bedrock/protocol/detail/level/Experiments.h>
#include <bedrock/protocol/detail/level/GameRule.h>
#include <bedrock/protocol/detail/level/GameRulesChangedPacketData.h>
#include <bedrock/protocol/detail/level/GameType.h>
#include <bedrock/protocol/detail/level/GeneratorType.h>
#include <bedrock/protocol/detail/level/NetherWorldType.h>
#include <bedrock/protocol/detail/level/SpawnSettings.h>
#include <bedrock/protocol/detail/network/GamePublishSetting.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

struct LevelSettings {
    std::int32_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::v407::GameRule> game_rules{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    bool override_force_experimental_gameplay_flag{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v407

namespace v419 {

struct LevelSettings {
    std::int32_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::v407::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    bool override_force_experimental_gameplay_flag{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v419

namespace v440 {

struct LevelSettings {
    std::int32_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    bool override_force_experimental_gameplay_flag{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v440

namespace v465 {

struct LevelSettings {
    std::int32_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v465

namespace v503 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v503

namespace v534 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    bool is_editor_world{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v534

namespace v544 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    bool is_editor_world{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v544

namespace v567 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    bool is_editor_world{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    bool emote_chat_muted{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v567

namespace v582 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    bool is_editor_world{};
    bool is_created_in_editor{};
    bool is_exported_from_editor{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    bool emote_chat_muted{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v582

namespace v618 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    ::bedrock::protocol::WorldType editor_world_type{};
    bool is_created_in_editor{};
    bool is_exported_from_editor{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    bool emote_chat_muted{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v618

namespace v671 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    bool is_hardcore{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    ::bedrock::protocol::WorldType editor_world_type{};
    bool is_created_in_editor{};
    bool is_exported_from_editor{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    bool emote_chat_muted{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v671

namespace v685 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    bool is_hardcore{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    ::bedrock::protocol::WorldType editor_world_type{};
    bool is_created_in_editor{};
    bool is_exported_from_editor{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    bool emote_chat_muted{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};
    std::string server_id{};
    std::string world_id{};
    std::string scenario_id{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v685

namespace v818 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    bool is_hardcore{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::v407::NetworkBlockPosition default_spawn{};
    bool achievements_disabled{};
    ::bedrock::protocol::WorldType editor_world_type{};
    bool is_created_in_editor{};
    bool is_exported_from_editor{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    bool emote_chat_muted{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};
    std::string server_id{};
    std::string world_id{};
    std::string scenario_id{};
    std::string owner_id{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v818

namespace v944 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    bool is_hardcore{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::BlockPos default_spawn{};
    bool achievements_disabled{};
    ::bedrock::protocol::WorldType editor_world_type{};
    bool is_created_in_editor{};
    bool is_exported_from_editor{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    bool emote_chat_muted{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v944

namespace v1001 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    bool is_hardcore{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::BlockPos default_spawn{};
    bool achievements_disabled{};
    ::bedrock::protocol::WorldType editor_world_type{};
    bool is_created_in_editor{};
    bool is_exported_from_editor{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    std::vector<::bedrock::protocol::GameRule> game_rules{};
    std::vector<::bedrock::protocol::ExperimentToggle> experiments{};
    bool experiments_ever_toggled{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    bool emote_chat_muted{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    bool override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};
    ::bedrock::protocol::ServerEditorConnectionPolicy server_editor_connection_policy{};
    bool allow_anonymous_block_drops_in_editor_worlds{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v1001

namespace v2168 {

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    bool is_hardcore{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::BlockPos default_spawn{};
    bool achievements_disabled{};
    ::bedrock::protocol::WorldType editor_world_type{};
    bool is_created_in_editor{};
    bool is_exported_from_editor{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    ::bedrock::protocol::GameRulesChangedPacketData game_rules{};
    ::bedrock::protocol::Experiments experiments{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    bool emote_chat_muted{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    std::optional<bool> override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};
    ::bedrock::protocol::ServerEditorConnectionPolicy server_editor_connection_policy{};
    bool allow_anonymous_block_drops_in_editor_worlds{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

}  // namespace v2168

struct LevelSettings {
    std::uint64_t seed{};
    ::bedrock::protocol::SpawnSettings spawn_settings{};
    ::bedrock::protocol::GeneratorType generator{};
    ::bedrock::protocol::GameType game_type{};
    bool is_hardcore{};
    ::bedrock::protocol::Difficulty game_difficulty{};
    ::bedrock::protocol::BlockPos default_spawn{};
    bool achievements_disabled{};
    ::bedrock::protocol::WorldType editor_world_type{};
    bool is_created_in_editor{};
    bool is_exported_from_editor{};
    ::bedrock::protocol::EditorLevelMigrationVersion editor_level_migration_version{};
    std::int32_t time{};
    ::bedrock::protocol::EducationEditionOffer education_edition_offer{};
    bool education_features_enabled{};
    std::string education_product_id{};
    float rain_level{};
    float lightning_level{};
    bool confirmed_platform_locked_content{};
    bool multiplayer_game_intent{};
    bool lan_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting xbl_broadcast_intent{};
    ::bedrock::protocol::GamePublishSetting platform_broadcast_intent{};
    bool commands_enabled{};
    bool texture_packs_required{};
    ::bedrock::protocol::GameRulesChangedPacketData game_rules{};
    ::bedrock::protocol::Experiments experiments{};
    bool bonus_chest_enabled{};
    bool start_with_map_enabled{};
    ::bedrock::protocol::PlayerPermissionLevel default_permissions{};
    std::int32_t server_chunk_tick_range{};
    bool has_locked_behavior_pack{};
    bool has_locked_resource_pack{};
    bool is_from_locked_template{};
    bool use_msa_gamertags_only{};
    bool is_from_world_template{};
    bool is_world_template_option_locked{};
    bool spawn_v1_villagers{};
    bool persona_disabled{};
    bool custom_skins_disabled{};
    bool emote_chat_muted{};
    std::string base_game_version{};
    std::int32_t limited_world_width{};
    std::int32_t limited_world_depth{};
    ::bedrock::protocol::NetherWorldType nether_type{};
    ::bedrock::protocol::EduSharedUriResource edu_shared_uri_resource{};
    std::optional<bool> override_force_experimental_gameplay_flag{};
    ::bedrock::protocol::ChatRestrictionLevel chat_restriction_level{};
    bool disable_player_interactions{};
    ::bedrock::protocol::ServerEditorConnectionPolicy server_editor_connection_policy{};
    bool allow_anonymous_block_drops_in_editor_worlds{};

    friend bool operator==(const LevelSettings &, const LevelSettings &) = default;
};

namespace detail {

template <int V>
struct LevelSettings_;

template <int V> requires (V >= 407 && V < 419)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v407::LevelSettings; };

template <int V> requires (V >= 419 && V < 440)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v419::LevelSettings; };

template <int V> requires (V >= 440 && V < 465)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v440::LevelSettings; };

template <int V> requires (V >= 465 && V < 503)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v465::LevelSettings; };

template <int V> requires (V >= 503 && V < 534)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v503::LevelSettings; };

template <int V> requires (V >= 534 && V < 544)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v534::LevelSettings; };

template <int V> requires (V >= 544 && V < 567)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v544::LevelSettings; };

template <int V> requires (V >= 567 && V < 582)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v567::LevelSettings; };

template <int V> requires (V >= 582 && V < 618)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v582::LevelSettings; };

template <int V> requires (V >= 618 && V < 671)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v618::LevelSettings; };

template <int V> requires (V >= 671 && V < 685)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v671::LevelSettings; };

template <int V> requires (V >= 685 && V < 818)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v685::LevelSettings; };

template <int V> requires (V >= 818 && V < 924)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v818::LevelSettings; };

template <int V> requires (V >= 924 && V < 944)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v671::LevelSettings; };

template <int V> requires (V >= 944 && V < 1001)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v944::LevelSettings; };

template <int V> requires (V >= 1001 && V < 2168)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v1001::LevelSettings; };

template <int V> requires (V >= 2168 && V < 2225)
struct LevelSettings_<V> { using type = ::bedrock::protocol::v2168::LevelSettings; };

template <int V> requires (V >= 2225 && V <= 2259)
struct LevelSettings_<V> { using type = ::bedrock::protocol::LevelSettings; };

}  // namespace detail

template <int V> using LevelSettings_ = typename detail::LevelSettings_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 37> field_names_v<::bedrock::protocol::v407::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "override_force_experimental_gameplay_flag",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.game_difficulty;
        }
        else if constexpr (I == 5) {
            return value.default_spawn;
        }
        else if constexpr (I == 6) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 7) {
            return value.time;
        }
        else if constexpr (I == 8) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 9) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 10) {
            return value.education_product_id;
        }
        else if constexpr (I == 11) {
            return value.rain_level;
        }
        else if constexpr (I == 12) {
            return value.lightning_level;
        }
        else if constexpr (I == 13) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 15) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 16) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 17) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 18) {
            return value.commands_enabled;
        }
        else if constexpr (I == 19) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 20) {
            return value.game_rules;
        }
        else if constexpr (I == 21) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 22) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 23) {
            return value.default_permissions;
        }
        else if constexpr (I == 24) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 25) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 26) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 27) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 28) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 29) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 30) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 31) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 32) {
            return value.base_game_version;
        }
        else if constexpr (I == 33) {
            return value.limited_world_width;
        }
        else if constexpr (I == 34) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 35) {
            return value.nether_type;
        }
        else {
            return value.override_force_experimental_gameplay_flag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 39> field_names_v<::bedrock::protocol::v419::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "override_force_experimental_gameplay_flag",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.game_difficulty;
        }
        else if constexpr (I == 5) {
            return value.default_spawn;
        }
        else if constexpr (I == 6) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 7) {
            return value.time;
        }
        else if constexpr (I == 8) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 9) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 10) {
            return value.education_product_id;
        }
        else if constexpr (I == 11) {
            return value.rain_level;
        }
        else if constexpr (I == 12) {
            return value.lightning_level;
        }
        else if constexpr (I == 13) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 15) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 16) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 17) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 18) {
            return value.commands_enabled;
        }
        else if constexpr (I == 19) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 20) {
            return value.game_rules;
        }
        else if constexpr (I == 21) {
            return value.experiments;
        }
        else if constexpr (I == 22) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 23) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 24) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 25) {
            return value.default_permissions;
        }
        else if constexpr (I == 26) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 27) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 28) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 29) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 30) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 31) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 32) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 33) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 34) {
            return value.base_game_version;
        }
        else if constexpr (I == 35) {
            return value.limited_world_width;
        }
        else if constexpr (I == 36) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 37) {
            return value.nether_type;
        }
        else {
            return value.override_force_experimental_gameplay_flag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v440::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v440::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 39> field_names_v<::bedrock::protocol::v440::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "override_force_experimental_gameplay_flag",
}};

template <>
struct field_accessor<::bedrock::protocol::v440::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.game_difficulty;
        }
        else if constexpr (I == 5) {
            return value.default_spawn;
        }
        else if constexpr (I == 6) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 7) {
            return value.time;
        }
        else if constexpr (I == 8) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 9) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 10) {
            return value.education_product_id;
        }
        else if constexpr (I == 11) {
            return value.rain_level;
        }
        else if constexpr (I == 12) {
            return value.lightning_level;
        }
        else if constexpr (I == 13) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 15) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 16) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 17) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 18) {
            return value.commands_enabled;
        }
        else if constexpr (I == 19) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 20) {
            return value.game_rules;
        }
        else if constexpr (I == 21) {
            return value.experiments;
        }
        else if constexpr (I == 22) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 23) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 24) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 25) {
            return value.default_permissions;
        }
        else if constexpr (I == 26) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 27) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 28) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 29) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 30) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 31) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 32) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 33) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 34) {
            return value.base_game_version;
        }
        else if constexpr (I == 35) {
            return value.limited_world_width;
        }
        else if constexpr (I == 36) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 37) {
            return value.nether_type;
        }
        else {
            return value.override_force_experimental_gameplay_flag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 40> field_names_v<::bedrock::protocol::v465::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.game_difficulty;
        }
        else if constexpr (I == 5) {
            return value.default_spawn;
        }
        else if constexpr (I == 6) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 7) {
            return value.time;
        }
        else if constexpr (I == 8) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 9) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 10) {
            return value.education_product_id;
        }
        else if constexpr (I == 11) {
            return value.rain_level;
        }
        else if constexpr (I == 12) {
            return value.lightning_level;
        }
        else if constexpr (I == 13) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 15) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 16) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 17) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 18) {
            return value.commands_enabled;
        }
        else if constexpr (I == 19) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 20) {
            return value.game_rules;
        }
        else if constexpr (I == 21) {
            return value.experiments;
        }
        else if constexpr (I == 22) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 23) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 24) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 25) {
            return value.default_permissions;
        }
        else if constexpr (I == 26) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 27) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 28) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 29) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 30) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 31) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 32) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 33) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 34) {
            return value.base_game_version;
        }
        else if constexpr (I == 35) {
            return value.limited_world_width;
        }
        else if constexpr (I == 36) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 37) {
            return value.nether_type;
        }
        else if constexpr (I == 38) {
            return value.edu_shared_uri_resource;
        }
        else {
            return value.override_force_experimental_gameplay_flag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 40> field_names_v<::bedrock::protocol::v503::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.game_difficulty;
        }
        else if constexpr (I == 5) {
            return value.default_spawn;
        }
        else if constexpr (I == 6) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 7) {
            return value.time;
        }
        else if constexpr (I == 8) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 9) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 10) {
            return value.education_product_id;
        }
        else if constexpr (I == 11) {
            return value.rain_level;
        }
        else if constexpr (I == 12) {
            return value.lightning_level;
        }
        else if constexpr (I == 13) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 15) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 16) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 17) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 18) {
            return value.commands_enabled;
        }
        else if constexpr (I == 19) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 20) {
            return value.game_rules;
        }
        else if constexpr (I == 21) {
            return value.experiments;
        }
        else if constexpr (I == 22) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 23) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 24) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 25) {
            return value.default_permissions;
        }
        else if constexpr (I == 26) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 27) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 28) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 29) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 30) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 31) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 32) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 33) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 34) {
            return value.base_game_version;
        }
        else if constexpr (I == 35) {
            return value.limited_world_width;
        }
        else if constexpr (I == 36) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 37) {
            return value.nether_type;
        }
        else if constexpr (I == 38) {
            return value.edu_shared_uri_resource;
        }
        else {
            return value.override_force_experimental_gameplay_flag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v534::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v534::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 41> field_names_v<::bedrock::protocol::v534::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "is_editor_world",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
}};

template <>
struct field_accessor<::bedrock::protocol::v534::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.game_difficulty;
        }
        else if constexpr (I == 5) {
            return value.default_spawn;
        }
        else if constexpr (I == 6) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 7) {
            return value.is_editor_world;
        }
        else if constexpr (I == 8) {
            return value.time;
        }
        else if constexpr (I == 9) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 10) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 11) {
            return value.education_product_id;
        }
        else if constexpr (I == 12) {
            return value.rain_level;
        }
        else if constexpr (I == 13) {
            return value.lightning_level;
        }
        else if constexpr (I == 14) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 16) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 17) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 18) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 19) {
            return value.commands_enabled;
        }
        else if constexpr (I == 20) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 21) {
            return value.game_rules;
        }
        else if constexpr (I == 22) {
            return value.experiments;
        }
        else if constexpr (I == 23) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 24) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 25) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 26) {
            return value.default_permissions;
        }
        else if constexpr (I == 27) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 28) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 29) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 30) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 31) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 32) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 33) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 34) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 35) {
            return value.base_game_version;
        }
        else if constexpr (I == 36) {
            return value.limited_world_width;
        }
        else if constexpr (I == 37) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 38) {
            return value.nether_type;
        }
        else if constexpr (I == 39) {
            return value.edu_shared_uri_resource;
        }
        else {
            return value.override_force_experimental_gameplay_flag;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v544::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v544::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 45> field_names_v<::bedrock::protocol::v544::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "is_editor_world",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
}};

template <>
struct field_accessor<::bedrock::protocol::v544::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.game_difficulty;
        }
        else if constexpr (I == 5) {
            return value.default_spawn;
        }
        else if constexpr (I == 6) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 7) {
            return value.is_editor_world;
        }
        else if constexpr (I == 8) {
            return value.time;
        }
        else if constexpr (I == 9) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 10) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 11) {
            return value.education_product_id;
        }
        else if constexpr (I == 12) {
            return value.rain_level;
        }
        else if constexpr (I == 13) {
            return value.lightning_level;
        }
        else if constexpr (I == 14) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 16) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 17) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 18) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 19) {
            return value.commands_enabled;
        }
        else if constexpr (I == 20) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 21) {
            return value.game_rules;
        }
        else if constexpr (I == 22) {
            return value.experiments;
        }
        else if constexpr (I == 23) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 24) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 25) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 26) {
            return value.default_permissions;
        }
        else if constexpr (I == 27) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 28) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 29) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 30) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 31) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 32) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 33) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 34) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 35) {
            return value.persona_disabled;
        }
        else if constexpr (I == 36) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 37) {
            return value.base_game_version;
        }
        else if constexpr (I == 38) {
            return value.limited_world_width;
        }
        else if constexpr (I == 39) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 40) {
            return value.nether_type;
        }
        else if constexpr (I == 41) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 42) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 43) {
            return value.chat_restriction_level;
        }
        else {
            return value.disable_player_interactions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v567::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v567::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 46> field_names_v<::bedrock::protocol::v567::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "is_editor_world",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "emote_chat_muted",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
}};

template <>
struct field_accessor<::bedrock::protocol::v567::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.game_difficulty;
        }
        else if constexpr (I == 5) {
            return value.default_spawn;
        }
        else if constexpr (I == 6) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 7) {
            return value.is_editor_world;
        }
        else if constexpr (I == 8) {
            return value.time;
        }
        else if constexpr (I == 9) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 10) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 11) {
            return value.education_product_id;
        }
        else if constexpr (I == 12) {
            return value.rain_level;
        }
        else if constexpr (I == 13) {
            return value.lightning_level;
        }
        else if constexpr (I == 14) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 16) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 17) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 18) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 19) {
            return value.commands_enabled;
        }
        else if constexpr (I == 20) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 21) {
            return value.game_rules;
        }
        else if constexpr (I == 22) {
            return value.experiments;
        }
        else if constexpr (I == 23) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 24) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 25) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 26) {
            return value.default_permissions;
        }
        else if constexpr (I == 27) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 28) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 29) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 30) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 31) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 32) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 33) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 34) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 35) {
            return value.persona_disabled;
        }
        else if constexpr (I == 36) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 37) {
            return value.emote_chat_muted;
        }
        else if constexpr (I == 38) {
            return value.base_game_version;
        }
        else if constexpr (I == 39) {
            return value.limited_world_width;
        }
        else if constexpr (I == 40) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 41) {
            return value.nether_type;
        }
        else if constexpr (I == 42) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 43) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 44) {
            return value.chat_restriction_level;
        }
        else {
            return value.disable_player_interactions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v582::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v582::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 48> field_names_v<::bedrock::protocol::v582::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "is_editor_world",
    "is_created_in_editor",
    "is_exported_from_editor",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "emote_chat_muted",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
}};

template <>
struct field_accessor<::bedrock::protocol::v582::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.game_difficulty;
        }
        else if constexpr (I == 5) {
            return value.default_spawn;
        }
        else if constexpr (I == 6) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 7) {
            return value.is_editor_world;
        }
        else if constexpr (I == 8) {
            return value.is_created_in_editor;
        }
        else if constexpr (I == 9) {
            return value.is_exported_from_editor;
        }
        else if constexpr (I == 10) {
            return value.time;
        }
        else if constexpr (I == 11) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 12) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 13) {
            return value.education_product_id;
        }
        else if constexpr (I == 14) {
            return value.rain_level;
        }
        else if constexpr (I == 15) {
            return value.lightning_level;
        }
        else if constexpr (I == 16) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 17) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 18) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 19) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 20) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 21) {
            return value.commands_enabled;
        }
        else if constexpr (I == 22) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 23) {
            return value.game_rules;
        }
        else if constexpr (I == 24) {
            return value.experiments;
        }
        else if constexpr (I == 25) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 26) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 27) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 28) {
            return value.default_permissions;
        }
        else if constexpr (I == 29) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 30) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 31) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 32) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 33) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 34) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 35) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 36) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 37) {
            return value.persona_disabled;
        }
        else if constexpr (I == 38) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 39) {
            return value.emote_chat_muted;
        }
        else if constexpr (I == 40) {
            return value.base_game_version;
        }
        else if constexpr (I == 41) {
            return value.limited_world_width;
        }
        else if constexpr (I == 42) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 43) {
            return value.nether_type;
        }
        else if constexpr (I == 44) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 45) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 46) {
            return value.chat_restriction_level;
        }
        else {
            return value.disable_player_interactions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v618::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v618::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 48> field_names_v<::bedrock::protocol::v618::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "editor_world_type",
    "is_created_in_editor",
    "is_exported_from_editor",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "emote_chat_muted",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
}};

template <>
struct field_accessor<::bedrock::protocol::v618::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.game_difficulty;
        }
        else if constexpr (I == 5) {
            return value.default_spawn;
        }
        else if constexpr (I == 6) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 7) {
            return value.editor_world_type;
        }
        else if constexpr (I == 8) {
            return value.is_created_in_editor;
        }
        else if constexpr (I == 9) {
            return value.is_exported_from_editor;
        }
        else if constexpr (I == 10) {
            return value.time;
        }
        else if constexpr (I == 11) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 12) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 13) {
            return value.education_product_id;
        }
        else if constexpr (I == 14) {
            return value.rain_level;
        }
        else if constexpr (I == 15) {
            return value.lightning_level;
        }
        else if constexpr (I == 16) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 17) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 18) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 19) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 20) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 21) {
            return value.commands_enabled;
        }
        else if constexpr (I == 22) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 23) {
            return value.game_rules;
        }
        else if constexpr (I == 24) {
            return value.experiments;
        }
        else if constexpr (I == 25) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 26) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 27) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 28) {
            return value.default_permissions;
        }
        else if constexpr (I == 29) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 30) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 31) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 32) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 33) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 34) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 35) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 36) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 37) {
            return value.persona_disabled;
        }
        else if constexpr (I == 38) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 39) {
            return value.emote_chat_muted;
        }
        else if constexpr (I == 40) {
            return value.base_game_version;
        }
        else if constexpr (I == 41) {
            return value.limited_world_width;
        }
        else if constexpr (I == 42) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 43) {
            return value.nether_type;
        }
        else if constexpr (I == 44) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 45) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 46) {
            return value.chat_restriction_level;
        }
        else {
            return value.disable_player_interactions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v671::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v671::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 49> field_names_v<::bedrock::protocol::v671::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "is_hardcore",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "editor_world_type",
    "is_created_in_editor",
    "is_exported_from_editor",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "emote_chat_muted",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
}};

template <>
struct field_accessor<::bedrock::protocol::v671::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.is_hardcore;
        }
        else if constexpr (I == 5) {
            return value.game_difficulty;
        }
        else if constexpr (I == 6) {
            return value.default_spawn;
        }
        else if constexpr (I == 7) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 8) {
            return value.editor_world_type;
        }
        else if constexpr (I == 9) {
            return value.is_created_in_editor;
        }
        else if constexpr (I == 10) {
            return value.is_exported_from_editor;
        }
        else if constexpr (I == 11) {
            return value.time;
        }
        else if constexpr (I == 12) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 13) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 14) {
            return value.education_product_id;
        }
        else if constexpr (I == 15) {
            return value.rain_level;
        }
        else if constexpr (I == 16) {
            return value.lightning_level;
        }
        else if constexpr (I == 17) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 18) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 19) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 20) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 21) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 22) {
            return value.commands_enabled;
        }
        else if constexpr (I == 23) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 24) {
            return value.game_rules;
        }
        else if constexpr (I == 25) {
            return value.experiments;
        }
        else if constexpr (I == 26) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 27) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 28) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 29) {
            return value.default_permissions;
        }
        else if constexpr (I == 30) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 31) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 32) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 33) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 34) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 35) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 36) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 37) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 38) {
            return value.persona_disabled;
        }
        else if constexpr (I == 39) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 40) {
            return value.emote_chat_muted;
        }
        else if constexpr (I == 41) {
            return value.base_game_version;
        }
        else if constexpr (I == 42) {
            return value.limited_world_width;
        }
        else if constexpr (I == 43) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 44) {
            return value.nether_type;
        }
        else if constexpr (I == 45) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 46) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 47) {
            return value.chat_restriction_level;
        }
        else {
            return value.disable_player_interactions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v685::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v685::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 52> field_names_v<::bedrock::protocol::v685::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "is_hardcore",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "editor_world_type",
    "is_created_in_editor",
    "is_exported_from_editor",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "emote_chat_muted",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
    "server_id",
    "world_id",
    "scenario_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v685::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.is_hardcore;
        }
        else if constexpr (I == 5) {
            return value.game_difficulty;
        }
        else if constexpr (I == 6) {
            return value.default_spawn;
        }
        else if constexpr (I == 7) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 8) {
            return value.editor_world_type;
        }
        else if constexpr (I == 9) {
            return value.is_created_in_editor;
        }
        else if constexpr (I == 10) {
            return value.is_exported_from_editor;
        }
        else if constexpr (I == 11) {
            return value.time;
        }
        else if constexpr (I == 12) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 13) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 14) {
            return value.education_product_id;
        }
        else if constexpr (I == 15) {
            return value.rain_level;
        }
        else if constexpr (I == 16) {
            return value.lightning_level;
        }
        else if constexpr (I == 17) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 18) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 19) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 20) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 21) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 22) {
            return value.commands_enabled;
        }
        else if constexpr (I == 23) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 24) {
            return value.game_rules;
        }
        else if constexpr (I == 25) {
            return value.experiments;
        }
        else if constexpr (I == 26) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 27) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 28) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 29) {
            return value.default_permissions;
        }
        else if constexpr (I == 30) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 31) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 32) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 33) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 34) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 35) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 36) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 37) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 38) {
            return value.persona_disabled;
        }
        else if constexpr (I == 39) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 40) {
            return value.emote_chat_muted;
        }
        else if constexpr (I == 41) {
            return value.base_game_version;
        }
        else if constexpr (I == 42) {
            return value.limited_world_width;
        }
        else if constexpr (I == 43) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 44) {
            return value.nether_type;
        }
        else if constexpr (I == 45) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 46) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 47) {
            return value.chat_restriction_level;
        }
        else if constexpr (I == 48) {
            return value.disable_player_interactions;
        }
        else if constexpr (I == 49) {
            return value.server_id;
        }
        else if constexpr (I == 50) {
            return value.world_id;
        }
        else {
            return value.scenario_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 53> field_names_v<::bedrock::protocol::v818::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "is_hardcore",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "editor_world_type",
    "is_created_in_editor",
    "is_exported_from_editor",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "emote_chat_muted",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
    "server_id",
    "world_id",
    "scenario_id",
    "owner_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.is_hardcore;
        }
        else if constexpr (I == 5) {
            return value.game_difficulty;
        }
        else if constexpr (I == 6) {
            return value.default_spawn;
        }
        else if constexpr (I == 7) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 8) {
            return value.editor_world_type;
        }
        else if constexpr (I == 9) {
            return value.is_created_in_editor;
        }
        else if constexpr (I == 10) {
            return value.is_exported_from_editor;
        }
        else if constexpr (I == 11) {
            return value.time;
        }
        else if constexpr (I == 12) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 13) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 14) {
            return value.education_product_id;
        }
        else if constexpr (I == 15) {
            return value.rain_level;
        }
        else if constexpr (I == 16) {
            return value.lightning_level;
        }
        else if constexpr (I == 17) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 18) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 19) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 20) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 21) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 22) {
            return value.commands_enabled;
        }
        else if constexpr (I == 23) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 24) {
            return value.game_rules;
        }
        else if constexpr (I == 25) {
            return value.experiments;
        }
        else if constexpr (I == 26) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 27) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 28) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 29) {
            return value.default_permissions;
        }
        else if constexpr (I == 30) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 31) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 32) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 33) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 34) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 35) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 36) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 37) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 38) {
            return value.persona_disabled;
        }
        else if constexpr (I == 39) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 40) {
            return value.emote_chat_muted;
        }
        else if constexpr (I == 41) {
            return value.base_game_version;
        }
        else if constexpr (I == 42) {
            return value.limited_world_width;
        }
        else if constexpr (I == 43) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 44) {
            return value.nether_type;
        }
        else if constexpr (I == 45) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 46) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 47) {
            return value.chat_restriction_level;
        }
        else if constexpr (I == 48) {
            return value.disable_player_interactions;
        }
        else if constexpr (I == 49) {
            return value.server_id;
        }
        else if constexpr (I == 50) {
            return value.world_id;
        }
        else if constexpr (I == 51) {
            return value.scenario_id;
        }
        else {
            return value.owner_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 49> field_names_v<::bedrock::protocol::v944::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "is_hardcore",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "editor_world_type",
    "is_created_in_editor",
    "is_exported_from_editor",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "emote_chat_muted",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.is_hardcore;
        }
        else if constexpr (I == 5) {
            return value.game_difficulty;
        }
        else if constexpr (I == 6) {
            return value.default_spawn;
        }
        else if constexpr (I == 7) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 8) {
            return value.editor_world_type;
        }
        else if constexpr (I == 9) {
            return value.is_created_in_editor;
        }
        else if constexpr (I == 10) {
            return value.is_exported_from_editor;
        }
        else if constexpr (I == 11) {
            return value.time;
        }
        else if constexpr (I == 12) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 13) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 14) {
            return value.education_product_id;
        }
        else if constexpr (I == 15) {
            return value.rain_level;
        }
        else if constexpr (I == 16) {
            return value.lightning_level;
        }
        else if constexpr (I == 17) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 18) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 19) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 20) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 21) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 22) {
            return value.commands_enabled;
        }
        else if constexpr (I == 23) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 24) {
            return value.game_rules;
        }
        else if constexpr (I == 25) {
            return value.experiments;
        }
        else if constexpr (I == 26) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 27) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 28) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 29) {
            return value.default_permissions;
        }
        else if constexpr (I == 30) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 31) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 32) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 33) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 34) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 35) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 36) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 37) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 38) {
            return value.persona_disabled;
        }
        else if constexpr (I == 39) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 40) {
            return value.emote_chat_muted;
        }
        else if constexpr (I == 41) {
            return value.base_game_version;
        }
        else if constexpr (I == 42) {
            return value.limited_world_width;
        }
        else if constexpr (I == 43) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 44) {
            return value.nether_type;
        }
        else if constexpr (I == 45) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 46) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 47) {
            return value.chat_restriction_level;
        }
        else {
            return value.disable_player_interactions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 51> field_names_v<::bedrock::protocol::v1001::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "is_hardcore",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "editor_world_type",
    "is_created_in_editor",
    "is_exported_from_editor",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "experiments_ever_toggled",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "emote_chat_muted",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
    "server_editor_connection_policy",
    "allow_anonymous_block_drops_in_editor_worlds",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.is_hardcore;
        }
        else if constexpr (I == 5) {
            return value.game_difficulty;
        }
        else if constexpr (I == 6) {
            return value.default_spawn;
        }
        else if constexpr (I == 7) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 8) {
            return value.editor_world_type;
        }
        else if constexpr (I == 9) {
            return value.is_created_in_editor;
        }
        else if constexpr (I == 10) {
            return value.is_exported_from_editor;
        }
        else if constexpr (I == 11) {
            return value.time;
        }
        else if constexpr (I == 12) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 13) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 14) {
            return value.education_product_id;
        }
        else if constexpr (I == 15) {
            return value.rain_level;
        }
        else if constexpr (I == 16) {
            return value.lightning_level;
        }
        else if constexpr (I == 17) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 18) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 19) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 20) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 21) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 22) {
            return value.commands_enabled;
        }
        else if constexpr (I == 23) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 24) {
            return value.game_rules;
        }
        else if constexpr (I == 25) {
            return value.experiments;
        }
        else if constexpr (I == 26) {
            return value.experiments_ever_toggled;
        }
        else if constexpr (I == 27) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 28) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 29) {
            return value.default_permissions;
        }
        else if constexpr (I == 30) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 31) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 32) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 33) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 34) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 35) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 36) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 37) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 38) {
            return value.persona_disabled;
        }
        else if constexpr (I == 39) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 40) {
            return value.emote_chat_muted;
        }
        else if constexpr (I == 41) {
            return value.base_game_version;
        }
        else if constexpr (I == 42) {
            return value.limited_world_width;
        }
        else if constexpr (I == 43) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 44) {
            return value.nether_type;
        }
        else if constexpr (I == 45) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 46) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 47) {
            return value.chat_restriction_level;
        }
        else if constexpr (I == 48) {
            return value.disable_player_interactions;
        }
        else if constexpr (I == 49) {
            return value.server_editor_connection_policy;
        }
        else {
            return value.allow_anonymous_block_drops_in_editor_worlds;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 50> field_names_v<::bedrock::protocol::v2168::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "is_hardcore",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "editor_world_type",
    "is_created_in_editor",
    "is_exported_from_editor",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "emote_chat_muted",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
    "server_editor_connection_policy",
    "allow_anonymous_block_drops_in_editor_worlds",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.is_hardcore;
        }
        else if constexpr (I == 5) {
            return value.game_difficulty;
        }
        else if constexpr (I == 6) {
            return value.default_spawn;
        }
        else if constexpr (I == 7) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 8) {
            return value.editor_world_type;
        }
        else if constexpr (I == 9) {
            return value.is_created_in_editor;
        }
        else if constexpr (I == 10) {
            return value.is_exported_from_editor;
        }
        else if constexpr (I == 11) {
            return value.time;
        }
        else if constexpr (I == 12) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 13) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 14) {
            return value.education_product_id;
        }
        else if constexpr (I == 15) {
            return value.rain_level;
        }
        else if constexpr (I == 16) {
            return value.lightning_level;
        }
        else if constexpr (I == 17) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 18) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 19) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 20) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 21) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 22) {
            return value.commands_enabled;
        }
        else if constexpr (I == 23) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 24) {
            return value.game_rules;
        }
        else if constexpr (I == 25) {
            return value.experiments;
        }
        else if constexpr (I == 26) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 27) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 28) {
            return value.default_permissions;
        }
        else if constexpr (I == 29) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 30) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 31) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 32) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 33) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 34) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 35) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 36) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 37) {
            return value.persona_disabled;
        }
        else if constexpr (I == 38) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 39) {
            return value.emote_chat_muted;
        }
        else if constexpr (I == 40) {
            return value.base_game_version;
        }
        else if constexpr (I == 41) {
            return value.limited_world_width;
        }
        else if constexpr (I == 42) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 43) {
            return value.nether_type;
        }
        else if constexpr (I == 44) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 45) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 46) {
            return value.chat_restriction_level;
        }
        else if constexpr (I == 47) {
            return value.disable_player_interactions;
        }
        else if constexpr (I == 48) {
            return value.server_editor_connection_policy;
        }
        else {
            return value.allow_anonymous_block_drops_in_editor_worlds;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LevelSettings>{"LevelSettings"};

template <>
inline constexpr std::array<std::string_view, 51> field_names_v<::bedrock::protocol::LevelSettings>{{
    "seed",
    "spawn_settings",
    "generator",
    "game_type",
    "is_hardcore",
    "game_difficulty",
    "default_spawn",
    "achievements_disabled",
    "editor_world_type",
    "is_created_in_editor",
    "is_exported_from_editor",
    "editor_level_migration_version",
    "time",
    "education_edition_offer",
    "education_features_enabled",
    "education_product_id",
    "rain_level",
    "lightning_level",
    "confirmed_platform_locked_content",
    "multiplayer_game_intent",
    "lan_broadcast_intent",
    "xbl_broadcast_intent",
    "platform_broadcast_intent",
    "commands_enabled",
    "texture_packs_required",
    "game_rules",
    "experiments",
    "bonus_chest_enabled",
    "start_with_map_enabled",
    "default_permissions",
    "server_chunk_tick_range",
    "has_locked_behavior_pack",
    "has_locked_resource_pack",
    "is_from_locked_template",
    "use_msa_gamertags_only",
    "is_from_world_template",
    "is_world_template_option_locked",
    "spawn_v1_villagers",
    "persona_disabled",
    "custom_skins_disabled",
    "emote_chat_muted",
    "base_game_version",
    "limited_world_width",
    "limited_world_depth",
    "nether_type",
    "edu_shared_uri_resource",
    "override_force_experimental_gameplay_flag",
    "chat_restriction_level",
    "disable_player_interactions",
    "server_editor_connection_policy",
    "allow_anonymous_block_drops_in_editor_worlds",
}};

template <>
struct field_accessor<::bedrock::protocol::LevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.seed;
        }
        else if constexpr (I == 1) {
            return value.spawn_settings;
        }
        else if constexpr (I == 2) {
            return value.generator;
        }
        else if constexpr (I == 3) {
            return value.game_type;
        }
        else if constexpr (I == 4) {
            return value.is_hardcore;
        }
        else if constexpr (I == 5) {
            return value.game_difficulty;
        }
        else if constexpr (I == 6) {
            return value.default_spawn;
        }
        else if constexpr (I == 7) {
            return value.achievements_disabled;
        }
        else if constexpr (I == 8) {
            return value.editor_world_type;
        }
        else if constexpr (I == 9) {
            return value.is_created_in_editor;
        }
        else if constexpr (I == 10) {
            return value.is_exported_from_editor;
        }
        else if constexpr (I == 11) {
            return value.editor_level_migration_version;
        }
        else if constexpr (I == 12) {
            return value.time;
        }
        else if constexpr (I == 13) {
            return value.education_edition_offer;
        }
        else if constexpr (I == 14) {
            return value.education_features_enabled;
        }
        else if constexpr (I == 15) {
            return value.education_product_id;
        }
        else if constexpr (I == 16) {
            return value.rain_level;
        }
        else if constexpr (I == 17) {
            return value.lightning_level;
        }
        else if constexpr (I == 18) {
            return value.confirmed_platform_locked_content;
        }
        else if constexpr (I == 19) {
            return value.multiplayer_game_intent;
        }
        else if constexpr (I == 20) {
            return value.lan_broadcast_intent;
        }
        else if constexpr (I == 21) {
            return value.xbl_broadcast_intent;
        }
        else if constexpr (I == 22) {
            return value.platform_broadcast_intent;
        }
        else if constexpr (I == 23) {
            return value.commands_enabled;
        }
        else if constexpr (I == 24) {
            return value.texture_packs_required;
        }
        else if constexpr (I == 25) {
            return value.game_rules;
        }
        else if constexpr (I == 26) {
            return value.experiments;
        }
        else if constexpr (I == 27) {
            return value.bonus_chest_enabled;
        }
        else if constexpr (I == 28) {
            return value.start_with_map_enabled;
        }
        else if constexpr (I == 29) {
            return value.default_permissions;
        }
        else if constexpr (I == 30) {
            return value.server_chunk_tick_range;
        }
        else if constexpr (I == 31) {
            return value.has_locked_behavior_pack;
        }
        else if constexpr (I == 32) {
            return value.has_locked_resource_pack;
        }
        else if constexpr (I == 33) {
            return value.is_from_locked_template;
        }
        else if constexpr (I == 34) {
            return value.use_msa_gamertags_only;
        }
        else if constexpr (I == 35) {
            return value.is_from_world_template;
        }
        else if constexpr (I == 36) {
            return value.is_world_template_option_locked;
        }
        else if constexpr (I == 37) {
            return value.spawn_v1_villagers;
        }
        else if constexpr (I == 38) {
            return value.persona_disabled;
        }
        else if constexpr (I == 39) {
            return value.custom_skins_disabled;
        }
        else if constexpr (I == 40) {
            return value.emote_chat_muted;
        }
        else if constexpr (I == 41) {
            return value.base_game_version;
        }
        else if constexpr (I == 42) {
            return value.limited_world_width;
        }
        else if constexpr (I == 43) {
            return value.limited_world_depth;
        }
        else if constexpr (I == 44) {
            return value.nether_type;
        }
        else if constexpr (I == 45) {
            return value.edu_shared_uri_resource;
        }
        else if constexpr (I == 46) {
            return value.override_force_experimental_gameplay_flag;
        }
        else if constexpr (I == 47) {
            return value.chat_restriction_level;
        }
        else if constexpr (I == 48) {
            return value.disable_player_interactions;
        }
        else if constexpr (I == 49) {
            return value.server_editor_connection_policy;
        }
        else {
            return value.allow_anonymous_block_drops_in_editor_worlds;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::LevelSettings, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSettings, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::LevelSettings, V> : Serializer<::bedrock::protocol::v407::LevelSettings, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::LevelSettings, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::LevelSettings, Errc>;
};

template <int V> requires (V >= 419 && V < 440)
struct Serializer<::bedrock::protocol::v419::LevelSettings, V> : Serializer<::bedrock::protocol::v419::LevelSettings, 419> {};

template <>
struct Serializer<::bedrock::protocol::v440::LevelSettings, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::LevelSettings, Errc>;
};

template <int V> requires (V >= 440 && V < 448)
struct Serializer<::bedrock::protocol::v440::LevelSettings, V> : Serializer<::bedrock::protocol::v440::LevelSettings, 440> {};

template <>
struct Serializer<::bedrock::protocol::v440::LevelSettings, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::LevelSettings, Errc>;
};

template <int V> requires (V >= 448 && V < 465)
struct Serializer<::bedrock::protocol::v440::LevelSettings, V> : Serializer<::bedrock::protocol::v440::LevelSettings, 448> {};

template <>
struct Serializer<::bedrock::protocol::v465::LevelSettings, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::LevelSettings, Errc>;
};

template <int V> requires (V >= 465 && V < 503)
struct Serializer<::bedrock::protocol::v465::LevelSettings, V> : Serializer<::bedrock::protocol::v465::LevelSettings, 465> {};

template <>
struct Serializer<::bedrock::protocol::v503::LevelSettings, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::LevelSettings, Errc>;
};

template <int V> requires (V >= 503 && V < 534)
struct Serializer<::bedrock::protocol::v503::LevelSettings, V> : Serializer<::bedrock::protocol::v503::LevelSettings, 503> {};

template <>
struct Serializer<::bedrock::protocol::v534::LevelSettings, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::LevelSettings, Errc>;
};

template <int V> requires (V >= 534 && V < 544)
struct Serializer<::bedrock::protocol::v534::LevelSettings, V> : Serializer<::bedrock::protocol::v534::LevelSettings, 534> {};

template <>
struct Serializer<::bedrock::protocol::v544::LevelSettings, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::LevelSettings, Errc>;
};

template <int V> requires (V >= 544 && V < 567)
struct Serializer<::bedrock::protocol::v544::LevelSettings, V> : Serializer<::bedrock::protocol::v544::LevelSettings, 544> {};

template <>
struct Serializer<::bedrock::protocol::v567::LevelSettings, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::LevelSettings, Errc>;
};

template <int V> requires (V >= 567 && V < 582)
struct Serializer<::bedrock::protocol::v567::LevelSettings, V> : Serializer<::bedrock::protocol::v567::LevelSettings, 567> {};

template <>
struct Serializer<::bedrock::protocol::v582::LevelSettings, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::LevelSettings, Errc>;
};

template <int V> requires (V >= 582 && V < 618)
struct Serializer<::bedrock::protocol::v582::LevelSettings, V> : Serializer<::bedrock::protocol::v582::LevelSettings, 582> {};

template <>
struct Serializer<::bedrock::protocol::v618::LevelSettings, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::LevelSettings, Errc>;
};

template <int V> requires (V >= 618 && V < 671)
struct Serializer<::bedrock::protocol::v618::LevelSettings, V> : Serializer<::bedrock::protocol::v618::LevelSettings, 618> {};

template <>
struct Serializer<::bedrock::protocol::v671::LevelSettings, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::LevelSettings, Errc>;
};

template <int V> requires (V >= 671 && V < 685)
struct Serializer<::bedrock::protocol::v671::LevelSettings, V> : Serializer<::bedrock::protocol::v671::LevelSettings, 671> {};

template <>
struct Serializer<::bedrock::protocol::v671::LevelSettings, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::LevelSettings, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v671::LevelSettings, V> : Serializer<::bedrock::protocol::v671::LevelSettings, 924> {};

template <>
struct Serializer<::bedrock::protocol::v685::LevelSettings, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LevelSettings, Errc>;
};

template <int V> requires (V >= 685 && V < 800)
struct Serializer<::bedrock::protocol::v685::LevelSettings, V> : Serializer<::bedrock::protocol::v685::LevelSettings, 685> {};

template <>
struct Serializer<::bedrock::protocol::v685::LevelSettings, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LevelSettings, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::v685::LevelSettings, V> : Serializer<::bedrock::protocol::v685::LevelSettings, 800> {};

template <>
struct Serializer<::bedrock::protocol::v818::LevelSettings, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::LevelSettings, Errc>;
};

template <int V> requires (V >= 818 && V < 924)
struct Serializer<::bedrock::protocol::v818::LevelSettings, V> : Serializer<::bedrock::protocol::v818::LevelSettings, 818> {};

template <>
struct Serializer<::bedrock::protocol::v944::LevelSettings, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::LevelSettings, Errc>;
};

template <int V> requires (V >= 944 && V < 1001)
struct Serializer<::bedrock::protocol::v944::LevelSettings, V> : Serializer<::bedrock::protocol::v944::LevelSettings, 944> {};

template <>
struct Serializer<::bedrock::protocol::v1001::LevelSettings, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::LevelSettings, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::LevelSettings, V> : Serializer<::bedrock::protocol::v1001::LevelSettings, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2168::LevelSettings, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::LevelSettings, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::LevelSettings, V> : Serializer<::bedrock::protocol::v2168::LevelSettings, 2168> {};

template <>
struct Serializer<::bedrock::protocol::LevelSettings, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelSettings, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::LevelSettings, V> : Serializer<::bedrock::protocol::LevelSettings, 2225> {};

}  // namespace bedrock::protocol
