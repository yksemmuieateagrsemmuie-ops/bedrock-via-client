#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/block/BlockEntry.h>
#include <bedrock/protocol/detail/block/ServerBlockProperty.h>
#include <bedrock/protocol/detail/common/Vec2.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/game/StartGameItemEntry.h>
#include <bedrock/protocol/detail/level/GameType.h>
#include <bedrock/protocol/detail/level/LevelSettings.h>
#include <bedrock/protocol/detail/network/NetworkPermissions.h>
#include <bedrock/protocol/detail/player/SyncedPlayerMovementSettings.h>
#include <bedrock/protocol/detail/presence/ServerConfigurationJoinInfo.h>
#include <bedrock/protocol/detail/telemetry/ServerTelemetryData.h>

namespace bedrock::protocol {

namespace v407 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v407::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v407::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    ::bedrock::protocol::ListTag block_palette{};
    std::vector<::bedrock::protocol::v407::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v407

namespace v419 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v419::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v419::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v419

namespace v428 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v419::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v428

namespace v440 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v440::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v440

namespace v465 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v465::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v465

namespace v475 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v465::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    std::uint64_t server_block_type_registry_checksum{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v475

namespace v503 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v503::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    std::uint64_t server_block_type_registry_checksum{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v503

namespace v527 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v503::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v527

namespace v534 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v534::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v534

namespace v544 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v544::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v544

namespace v567 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v567::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v567

namespace v582 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v582::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v582

namespace v589 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v582::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v589

namespace v618 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v618::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v618

namespace v671 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v671::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v671

namespace v685 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v685::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::vector<::bedrock::protocol::v419::StartGameItemEntry> items{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v685

namespace v776 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v685::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v776

namespace v818 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v818::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v818

namespace v827 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v818::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    bool tick_death_systems_enabled{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v827

namespace v924 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v671::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};
    std::optional<::bedrock::protocol::v407::ServerConfigurationJoinInfo> server_configuration_join_info{};
    ::bedrock::protocol::ServerTelemetryData server_telemetry_data{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v924

namespace v944 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v944::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};
    std::optional<::bedrock::protocol::v944::ServerConfigurationJoinInfo> server_configuration_join_info{};
    ::bedrock::protocol::ServerTelemetryData server_telemetry_data{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v944

namespace v1001 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v1001::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::BlockEntry> block_properties{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};
    bool is_logging_chat{};
    std::optional<::bedrock::protocol::v1001::ServerConfigurationJoinInfo> server_configuration_join_info{};
    ::bedrock::protocol::ServerTelemetryData server_telemetry_data{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v1001

namespace v2168 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::v2168::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::ServerBlockProperty> block_properties{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};
    std::optional<::bedrock::protocol::v2168::ServerConfigurationJoinInfo> server_configuration_join_info{};
    ::bedrock::protocol::ServerTelemetryData server_telemetry_data{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v2168

namespace v2225 {

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::ServerBlockProperty> block_properties{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};
    std::optional<::bedrock::protocol::v2168::ServerConfigurationJoinInfo> server_configuration_join_info{};
    ::bedrock::protocol::ServerTelemetryData server_telemetry_data{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

}  // namespace v2225

struct StartGamePacket {
    static constexpr int Id = 11;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::GameType entity_game_type{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::LevelSettings settings{};
    std::string level_id{};
    std::string level_name{};
    std::string template_content_identity{};
    bool is_trial{};
    ::bedrock::protocol::SyncedPlayerMovementSettings movement_settings{};
    std::uint64_t level_current_time{};
    std::int32_t enchantment_seed{};
    std::vector<::bedrock::protocol::ServerBlockProperty> block_properties{};
    std::string multiplayer_correlation_id{};
    bool enable_item_stack_net_manager{};
    std::string server_version{};
    ::bedrock::protocol::CompoundTag player_property_data{};
    std::uint64_t server_block_type_registry_checksum{};
    ::bedrock::protocol::UUID world_template_id{};
    bool server_enabled_client_side_generation{};
    bool block_network_ids_are_hashes{};
    ::bedrock::protocol::NetworkPermissions network_permissions{};
    std::optional<::bedrock::protocol::ServerConfigurationJoinInfo> server_configuration_join_info{};
    ::bedrock::protocol::ServerTelemetryData server_telemetry_data{};

    friend bool operator==(const StartGamePacket &, const StartGamePacket &) = default;
};

namespace detail {

template <int V>
struct StartGamePacket_;

template <int V> requires (V >= 407 && V < 419)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v407::StartGamePacket; };

template <int V> requires (V >= 419 && V < 428)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v419::StartGamePacket; };

template <int V> requires (V >= 428 && V < 440)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v428::StartGamePacket; };

template <int V> requires (V >= 440 && V < 465)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v440::StartGamePacket; };

template <int V> requires (V >= 465 && V < 475)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v465::StartGamePacket; };

template <int V> requires (V >= 475 && V < 503)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v475::StartGamePacket; };

template <int V> requires (V >= 503 && V < 527)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v503::StartGamePacket; };

template <int V> requires (V >= 527 && V < 534)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v527::StartGamePacket; };

template <int V> requires (V >= 534 && V < 544)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v534::StartGamePacket; };

template <int V> requires (V >= 544 && V < 567)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v544::StartGamePacket; };

template <int V> requires (V >= 567 && V < 582)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v567::StartGamePacket; };

template <int V> requires (V >= 582 && V < 589)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v582::StartGamePacket; };

template <int V> requires (V >= 589 && V < 618)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v589::StartGamePacket; };

template <int V> requires (V >= 618 && V < 671)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v618::StartGamePacket; };

template <int V> requires (V >= 671 && V < 685)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v671::StartGamePacket; };

template <int V> requires (V >= 685 && V < 776)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v685::StartGamePacket; };

template <int V> requires (V >= 776 && V < 818)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v776::StartGamePacket; };

template <int V> requires (V >= 818 && V < 827)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v818::StartGamePacket; };

template <int V> requires (V >= 827 && V < 898)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v827::StartGamePacket; };

template <int V> requires (V >= 898 && V < 924)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v818::StartGamePacket; };

template <int V> requires (V >= 924 && V < 944)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v924::StartGamePacket; };

template <int V> requires (V >= 944 && V < 1001)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v944::StartGamePacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v1001::StartGamePacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v2168::StartGamePacket; };

template <int V> requires (V >= 2225 && V < 2259)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::v2225::StartGamePacket; };

template <int V> requires (V == 2259)
struct StartGamePacket_<V> { using type = ::bedrock::protocol::StartGamePacket; };

}  // namespace detail

template <int V> using StartGamePacket_ = typename detail::StartGamePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 17> field_names_v<::bedrock::protocol::v407::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_palette",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_palette;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else {
            return value.enable_item_stack_net_manager;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 17> field_names_v<::bedrock::protocol::v419::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else {
            return value.enable_item_stack_net_manager;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 17> field_names_v<::bedrock::protocol::v428::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else {
            return value.enable_item_stack_net_manager;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v440::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v440::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 18> field_names_v<::bedrock::protocol::v440::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
}};

template <>
struct field_accessor<::bedrock::protocol::v440::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else {
            return value.server_version;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 18> field_names_v<::bedrock::protocol::v465::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else {
            return value.server_version;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v475::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v475::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 19> field_names_v<::bedrock::protocol::v475::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "server_block_type_registry_checksum",
}};

template <>
struct field_accessor<::bedrock::protocol::v475::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else {
            return value.server_block_type_registry_checksum;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 19> field_names_v<::bedrock::protocol::v503::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "server_block_type_registry_checksum",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else {
            return value.server_block_type_registry_checksum;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v527::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v527::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 21> field_names_v<::bedrock::protocol::v527::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v527::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else if constexpr (I == 18) {
            return value.player_property_data;
        }
        else if constexpr (I == 19) {
            return value.server_block_type_registry_checksum;
        }
        else {
            return value.world_template_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v534::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v534::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 21> field_names_v<::bedrock::protocol::v534::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v534::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else if constexpr (I == 18) {
            return value.player_property_data;
        }
        else if constexpr (I == 19) {
            return value.server_block_type_registry_checksum;
        }
        else {
            return value.world_template_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v544::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v544::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 22> field_names_v<::bedrock::protocol::v544::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
}};

template <>
struct field_accessor<::bedrock::protocol::v544::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else if constexpr (I == 18) {
            return value.player_property_data;
        }
        else if constexpr (I == 19) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 20) {
            return value.world_template_id;
        }
        else {
            return value.server_enabled_client_side_generation;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v567::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v567::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 22> field_names_v<::bedrock::protocol::v567::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
}};

template <>
struct field_accessor<::bedrock::protocol::v567::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else if constexpr (I == 18) {
            return value.player_property_data;
        }
        else if constexpr (I == 19) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 20) {
            return value.world_template_id;
        }
        else {
            return value.server_enabled_client_side_generation;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v582::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v582::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 23> field_names_v<::bedrock::protocol::v582::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
}};

template <>
struct field_accessor<::bedrock::protocol::v582::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else if constexpr (I == 18) {
            return value.player_property_data;
        }
        else if constexpr (I == 19) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 20) {
            return value.world_template_id;
        }
        else if constexpr (I == 21) {
            return value.server_enabled_client_side_generation;
        }
        else {
            return value.block_network_ids_are_hashes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v589::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v589::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 24> field_names_v<::bedrock::protocol::v589::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
}};

template <>
struct field_accessor<::bedrock::protocol::v589::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else if constexpr (I == 18) {
            return value.player_property_data;
        }
        else if constexpr (I == 19) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 20) {
            return value.world_template_id;
        }
        else if constexpr (I == 21) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 22) {
            return value.block_network_ids_are_hashes;
        }
        else {
            return value.network_permissions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v618::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v618::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 24> field_names_v<::bedrock::protocol::v618::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
}};

template <>
struct field_accessor<::bedrock::protocol::v618::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else if constexpr (I == 18) {
            return value.player_property_data;
        }
        else if constexpr (I == 19) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 20) {
            return value.world_template_id;
        }
        else if constexpr (I == 21) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 22) {
            return value.block_network_ids_are_hashes;
        }
        else {
            return value.network_permissions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v671::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v671::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 24> field_names_v<::bedrock::protocol::v671::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
}};

template <>
struct field_accessor<::bedrock::protocol::v671::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else if constexpr (I == 18) {
            return value.player_property_data;
        }
        else if constexpr (I == 19) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 20) {
            return value.world_template_id;
        }
        else if constexpr (I == 21) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 22) {
            return value.block_network_ids_are_hashes;
        }
        else {
            return value.network_permissions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v685::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v685::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 24> field_names_v<::bedrock::protocol::v685::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "items",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
}};

template <>
struct field_accessor<::bedrock::protocol::v685::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.items;
        }
        else if constexpr (I == 15) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 16) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 17) {
            return value.server_version;
        }
        else if constexpr (I == 18) {
            return value.player_property_data;
        }
        else if constexpr (I == 19) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 20) {
            return value.world_template_id;
        }
        else if constexpr (I == 21) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 22) {
            return value.block_network_ids_are_hashes;
        }
        else {
            return value.network_permissions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 23> field_names_v<::bedrock::protocol::v776::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 15) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 16) {
            return value.server_version;
        }
        else if constexpr (I == 17) {
            return value.player_property_data;
        }
        else if constexpr (I == 18) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 19) {
            return value.world_template_id;
        }
        else if constexpr (I == 20) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 21) {
            return value.block_network_ids_are_hashes;
        }
        else {
            return value.network_permissions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 23> field_names_v<::bedrock::protocol::v818::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 15) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 16) {
            return value.server_version;
        }
        else if constexpr (I == 17) {
            return value.player_property_data;
        }
        else if constexpr (I == 18) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 19) {
            return value.world_template_id;
        }
        else if constexpr (I == 20) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 21) {
            return value.block_network_ids_are_hashes;
        }
        else {
            return value.network_permissions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v827::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v827::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 24> field_names_v<::bedrock::protocol::v827::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "tick_death_systems_enabled",
    "network_permissions",
}};

template <>
struct field_accessor<::bedrock::protocol::v827::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 15) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 16) {
            return value.server_version;
        }
        else if constexpr (I == 17) {
            return value.player_property_data;
        }
        else if constexpr (I == 18) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 19) {
            return value.world_template_id;
        }
        else if constexpr (I == 20) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 21) {
            return value.block_network_ids_are_hashes;
        }
        else if constexpr (I == 22) {
            return value.tick_death_systems_enabled;
        }
        else {
            return value.network_permissions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 25> field_names_v<::bedrock::protocol::v924::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
    "server_configuration_join_info",
    "server_telemetry_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 15) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 16) {
            return value.server_version;
        }
        else if constexpr (I == 17) {
            return value.player_property_data;
        }
        else if constexpr (I == 18) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 19) {
            return value.world_template_id;
        }
        else if constexpr (I == 20) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 21) {
            return value.block_network_ids_are_hashes;
        }
        else if constexpr (I == 22) {
            return value.network_permissions;
        }
        else if constexpr (I == 23) {
            return value.server_configuration_join_info;
        }
        else {
            return value.server_telemetry_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 25> field_names_v<::bedrock::protocol::v944::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
    "server_configuration_join_info",
    "server_telemetry_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 15) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 16) {
            return value.server_version;
        }
        else if constexpr (I == 17) {
            return value.player_property_data;
        }
        else if constexpr (I == 18) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 19) {
            return value.world_template_id;
        }
        else if constexpr (I == 20) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 21) {
            return value.block_network_ids_are_hashes;
        }
        else if constexpr (I == 22) {
            return value.network_permissions;
        }
        else if constexpr (I == 23) {
            return value.server_configuration_join_info;
        }
        else {
            return value.server_telemetry_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 26> field_names_v<::bedrock::protocol::v1001::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
    "is_logging_chat",
    "server_configuration_join_info",
    "server_telemetry_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 15) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 16) {
            return value.server_version;
        }
        else if constexpr (I == 17) {
            return value.player_property_data;
        }
        else if constexpr (I == 18) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 19) {
            return value.world_template_id;
        }
        else if constexpr (I == 20) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 21) {
            return value.block_network_ids_are_hashes;
        }
        else if constexpr (I == 22) {
            return value.network_permissions;
        }
        else if constexpr (I == 23) {
            return value.is_logging_chat;
        }
        else if constexpr (I == 24) {
            return value.server_configuration_join_info;
        }
        else {
            return value.server_telemetry_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 25> field_names_v<::bedrock::protocol::v2168::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
    "server_configuration_join_info",
    "server_telemetry_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 15) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 16) {
            return value.server_version;
        }
        else if constexpr (I == 17) {
            return value.player_property_data;
        }
        else if constexpr (I == 18) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 19) {
            return value.world_template_id;
        }
        else if constexpr (I == 20) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 21) {
            return value.block_network_ids_are_hashes;
        }
        else if constexpr (I == 22) {
            return value.network_permissions;
        }
        else if constexpr (I == 23) {
            return value.server_configuration_join_info;
        }
        else {
            return value.server_telemetry_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 25> field_names_v<::bedrock::protocol::v2225::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
    "server_configuration_join_info",
    "server_telemetry_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 15) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 16) {
            return value.server_version;
        }
        else if constexpr (I == 17) {
            return value.player_property_data;
        }
        else if constexpr (I == 18) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 19) {
            return value.world_template_id;
        }
        else if constexpr (I == 20) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 21) {
            return value.block_network_ids_are_hashes;
        }
        else if constexpr (I == 22) {
            return value.network_permissions;
        }
        else if constexpr (I == 23) {
            return value.server_configuration_join_info;
        }
        else {
            return value.server_telemetry_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::StartGamePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::StartGamePacket>{"StartGamePacket"};

template <>
inline constexpr std::array<std::string_view, 25> field_names_v<::bedrock::protocol::StartGamePacket>{{
    "entity_id",
    "runtime_id",
    "entity_game_type",
    "pos",
    "rot",
    "settings",
    "level_id",
    "level_name",
    "template_content_identity",
    "is_trial",
    "movement_settings",
    "level_current_time",
    "enchantment_seed",
    "block_properties",
    "multiplayer_correlation_id",
    "enable_item_stack_net_manager",
    "server_version",
    "player_property_data",
    "server_block_type_registry_checksum",
    "world_template_id",
    "server_enabled_client_side_generation",
    "block_network_ids_are_hashes",
    "network_permissions",
    "server_configuration_join_info",
    "server_telemetry_data",
}};

template <>
struct field_accessor<::bedrock::protocol::StartGamePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.entity_game_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.rot;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else if constexpr (I == 6) {
            return value.level_id;
        }
        else if constexpr (I == 7) {
            return value.level_name;
        }
        else if constexpr (I == 8) {
            return value.template_content_identity;
        }
        else if constexpr (I == 9) {
            return value.is_trial;
        }
        else if constexpr (I == 10) {
            return value.movement_settings;
        }
        else if constexpr (I == 11) {
            return value.level_current_time;
        }
        else if constexpr (I == 12) {
            return value.enchantment_seed;
        }
        else if constexpr (I == 13) {
            return value.block_properties;
        }
        else if constexpr (I == 14) {
            return value.multiplayer_correlation_id;
        }
        else if constexpr (I == 15) {
            return value.enable_item_stack_net_manager;
        }
        else if constexpr (I == 16) {
            return value.server_version;
        }
        else if constexpr (I == 17) {
            return value.player_property_data;
        }
        else if constexpr (I == 18) {
            return value.server_block_type_registry_checksum;
        }
        else if constexpr (I == 19) {
            return value.world_template_id;
        }
        else if constexpr (I == 20) {
            return value.server_enabled_client_side_generation;
        }
        else if constexpr (I == 21) {
            return value.block_network_ids_are_hashes;
        }
        else if constexpr (I == 22) {
            return value.network_permissions;
        }
        else if constexpr (I == 23) {
            return value.server_configuration_join_info;
        }
        else {
            return value.server_telemetry_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::StartGamePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StartGamePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::StartGamePacket, V> : Serializer<::bedrock::protocol::v407::StartGamePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::StartGamePacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::StartGamePacket, Errc>;
};

template <int V> requires (V >= 419 && V < 428)
struct Serializer<::bedrock::protocol::v419::StartGamePacket, V> : Serializer<::bedrock::protocol::v419::StartGamePacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v428::StartGamePacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::StartGamePacket, Errc>;
};

template <int V> requires (V >= 428 && V < 440)
struct Serializer<::bedrock::protocol::v428::StartGamePacket, V> : Serializer<::bedrock::protocol::v428::StartGamePacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::v440::StartGamePacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StartGamePacket, Errc>;
};

template <int V> requires (V >= 440 && V < 448)
struct Serializer<::bedrock::protocol::v440::StartGamePacket, V> : Serializer<::bedrock::protocol::v440::StartGamePacket, 440> {};

template <>
struct Serializer<::bedrock::protocol::v440::StartGamePacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StartGamePacket, Errc>;
};

template <int V> requires (V >= 448 && V < 465)
struct Serializer<::bedrock::protocol::v440::StartGamePacket, V> : Serializer<::bedrock::protocol::v440::StartGamePacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::v465::StartGamePacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::StartGamePacket, Errc>;
};

template <int V> requires (V >= 465 && V < 475)
struct Serializer<::bedrock::protocol::v465::StartGamePacket, V> : Serializer<::bedrock::protocol::v465::StartGamePacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::v475::StartGamePacket, 475> {
    static constexpr int since = 475;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v475::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v475::StartGamePacket, Errc>;
};

template <int V> requires (V >= 475 && V < 503)
struct Serializer<::bedrock::protocol::v475::StartGamePacket, V> : Serializer<::bedrock::protocol::v475::StartGamePacket, 475> {};

template <>
struct Serializer<::bedrock::protocol::v503::StartGamePacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StartGamePacket, Errc>;
};

template <int V> requires (V >= 503 && V < 527)
struct Serializer<::bedrock::protocol::v503::StartGamePacket, V> : Serializer<::bedrock::protocol::v503::StartGamePacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::v527::StartGamePacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::StartGamePacket, Errc>;
};

template <int V> requires (V >= 527 && V < 534)
struct Serializer<::bedrock::protocol::v527::StartGamePacket, V> : Serializer<::bedrock::protocol::v527::StartGamePacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::v534::StartGamePacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::StartGamePacket, Errc>;
};

template <int V> requires (V >= 534 && V < 544)
struct Serializer<::bedrock::protocol::v534::StartGamePacket, V> : Serializer<::bedrock::protocol::v534::StartGamePacket, 534> {};

template <>
struct Serializer<::bedrock::protocol::v544::StartGamePacket, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::StartGamePacket, Errc>;
};

template <int V> requires (V >= 544 && V < 567)
struct Serializer<::bedrock::protocol::v544::StartGamePacket, V> : Serializer<::bedrock::protocol::v544::StartGamePacket, 544> {};

template <>
struct Serializer<::bedrock::protocol::v567::StartGamePacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::StartGamePacket, Errc>;
};

template <int V> requires (V >= 567 && V < 582)
struct Serializer<::bedrock::protocol::v567::StartGamePacket, V> : Serializer<::bedrock::protocol::v567::StartGamePacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::v582::StartGamePacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::StartGamePacket, Errc>;
};

template <int V> requires (V >= 582 && V < 589)
struct Serializer<::bedrock::protocol::v582::StartGamePacket, V> : Serializer<::bedrock::protocol::v582::StartGamePacket, 582> {};

template <>
struct Serializer<::bedrock::protocol::v589::StartGamePacket, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::StartGamePacket, Errc>;
};

template <int V> requires (V >= 589 && V < 618)
struct Serializer<::bedrock::protocol::v589::StartGamePacket, V> : Serializer<::bedrock::protocol::v589::StartGamePacket, 589> {};

template <>
struct Serializer<::bedrock::protocol::v618::StartGamePacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::StartGamePacket, Errc>;
};

template <int V> requires (V >= 618 && V < 671)
struct Serializer<::bedrock::protocol::v618::StartGamePacket, V> : Serializer<::bedrock::protocol::v618::StartGamePacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::v671::StartGamePacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::StartGamePacket, Errc>;
};

template <int V> requires (V >= 671 && V < 685)
struct Serializer<::bedrock::protocol::v671::StartGamePacket, V> : Serializer<::bedrock::protocol::v671::StartGamePacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::v685::StartGamePacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::StartGamePacket, Errc>;
};

template <int V> requires (V >= 685 && V < 776)
struct Serializer<::bedrock::protocol::v685::StartGamePacket, V> : Serializer<::bedrock::protocol::v685::StartGamePacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::v776::StartGamePacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::StartGamePacket, Errc>;
};

template <int V> requires (V >= 776 && V < 800)
struct Serializer<::bedrock::protocol::v776::StartGamePacket, V> : Serializer<::bedrock::protocol::v776::StartGamePacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v776::StartGamePacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::StartGamePacket, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::v776::StartGamePacket, V> : Serializer<::bedrock::protocol::v776::StartGamePacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::v818::StartGamePacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::StartGamePacket, Errc>;
};

template <int V> requires (V >= 818 && V < 827)
struct Serializer<::bedrock::protocol::v818::StartGamePacket, V> : Serializer<::bedrock::protocol::v818::StartGamePacket, 818> {};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v818::StartGamePacket, V> : Serializer<::bedrock::protocol::v818::StartGamePacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::v827::StartGamePacket, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v827::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v827::StartGamePacket, Errc>;
};

template <int V> requires (V >= 827 && V < 898)
struct Serializer<::bedrock::protocol::v827::StartGamePacket, V> : Serializer<::bedrock::protocol::v827::StartGamePacket, 827> {};

template <>
struct Serializer<::bedrock::protocol::v924::StartGamePacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::StartGamePacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v924::StartGamePacket, V> : Serializer<::bedrock::protocol::v924::StartGamePacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::v944::StartGamePacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::StartGamePacket, Errc>;
};

template <int V> requires (V >= 944 && V < 1001)
struct Serializer<::bedrock::protocol::v944::StartGamePacket, V> : Serializer<::bedrock::protocol::v944::StartGamePacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::v1001::StartGamePacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::StartGamePacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::StartGamePacket, V> : Serializer<::bedrock::protocol::v1001::StartGamePacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2168::StartGamePacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::StartGamePacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::StartGamePacket, V> : Serializer<::bedrock::protocol::v2168::StartGamePacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::v2225::StartGamePacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::StartGamePacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::StartGamePacket, V> : Serializer<::bedrock::protocol::v2225::StartGamePacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::StartGamePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::StartGamePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StartGamePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::StartGamePacket, V> : Serializer<::bedrock::protocol::StartGamePacket, 2259> {};

}  // namespace bedrock::protocol
