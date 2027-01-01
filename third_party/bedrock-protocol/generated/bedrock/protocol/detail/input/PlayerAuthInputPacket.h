#pragma once
// IWYU pragma: private, include <bedrock/protocol/input.h>

#include <array>
#include <bitset>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/actor/PlayerInputTick.h>
#include <bedrock/protocol/detail/common/Vec2.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/input/ClientPlayMode.h>
#include <bedrock/protocol/detail/input/InputMode.h>
#include <bedrock/protocol/detail/input/NewInteractionModel.h>
#include <bedrock/protocol/detail/input/PackedItemUseLegacyInventoryTransaction.h>
#include <bedrock/protocol/detail/input/PlayerAuthInputPacket/InputData.h>
#include <bedrock/protocol/detail/input/PlayerBlockActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/RequestData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestData.h>

namespace bedrock::protocol {

namespace v407 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<25> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::Vec3 gaze_direction{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v407

namespace v419 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<25> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v419

namespace v428 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<37> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v428::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v428

namespace v431 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<37> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v431::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v431

namespace v448 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<37> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v448::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v448

namespace v471 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<37> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v471::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v471

namespace v486 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<37> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v486::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v486

namespace v527 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<37> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v486::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v527

namespace v554 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<37> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v554::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v554

namespace v557 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<37> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v557::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v557

namespace v567 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<38> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v557::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v567

namespace v575 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<39> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v557::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 analog_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v575

namespace v589 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<39> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v589::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 analog_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v589

namespace v594 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<42> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v589::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 analog_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v594

namespace v618 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<44> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v589::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 analog_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v618

namespace v622 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<45> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v589::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 analog_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v622

namespace v649 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<46> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v589::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::ActorUniqueID client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v649

namespace v662 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<48> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v589::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 vehicle_rot{};
    ::bedrock::protocol::ActorUniqueID client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v662

namespace v685 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<49> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v589::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 vehicle_rot{};
    ::bedrock::protocol::ActorUniqueID client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v685

namespace v712 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<49> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v712::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 vehicle_rot{};
    ::bedrock::protocol::ActorUniqueID client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v712

namespace v729 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<53> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec3 gaze_direction{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v729::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 vehicle_rot{};
    ::bedrock::protocol::ActorUniqueID client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v729

namespace v748 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<58> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec2 interact_rotation{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v729::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 vehicle_rot{};
    ::bedrock::protocol::ActorUniqueID client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};
    ::bedrock::protocol::Vec3 camera_orientation{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v748

namespace v766 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<65> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec2 interact_rotation{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v729::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 vehicle_rot{};
    ::bedrock::protocol::ActorUniqueID client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};
    ::bedrock::protocol::Vec3 camera_orientation{};
    ::bedrock::protocol::Vec2 raw_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v766

namespace v944 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::bitset<65> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec2 interact_rotation{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    ::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction item_use_transaction{};
    ::bedrock::protocol::v729::ItemStackRequestData item_stack_request{};
    std::vector<::bedrock::protocol::PlayerBlockActionData> player_block_actions{};
    ::bedrock::protocol::Vec2 vehicle_rot{};
    ::bedrock::protocol::ActorUniqueID client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};
    ::bedrock::protocol::Vec3 camera_orientation{};
    ::bedrock::protocol::Vec2 raw_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v944

namespace v2168 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::vector<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec2 interact_rotation{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    std::optional<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction> item_use_transaction{};
    std::optional<::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData> item_stack_request{};
    std::optional<std::vector<::bedrock::protocol::PlayerBlockActionData>> player_block_actions{};
    std::optional<::bedrock::protocol::Vec2> vehicle_rot{};
    std::optional<::bedrock::protocol::ActorUniqueID> client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};
    ::bedrock::protocol::Vec3 camera_orientation{};
    ::bedrock::protocol::Vec2 raw_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v2168

namespace v2193 {

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::vector<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec2 interact_rotation{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    std::optional<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction> item_use_transaction{};
    std::optional<::bedrock::protocol::v2168::ItemStackRequestCereal_nested::RequestData> item_stack_request{};
    std::optional<std::vector<::bedrock::protocol::PlayerBlockActionData>> player_block_actions{};
    std::optional<::bedrock::protocol::Vec2> vehicle_rot{};
    std::optional<::bedrock::protocol::ActorUniqueID> client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};
    ::bedrock::protocol::Vec3 camera_orientation{};
    ::bedrock::protocol::Vec2 raw_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

}  // namespace v2193

struct PlayerAuthInputPacket {
    using InputData = ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData;

    static constexpr int Id = 144;
    ::bedrock::protocol::Vec2 rot{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 move{};
    float y_head_rot{};
    std::vector<::bedrock::protocol::PlayerAuthInputPacket_nested::InputData> input_data{};
    ::bedrock::protocol::InputMode input_mode{};
    ::bedrock::protocol::ClientPlayMode play_mode{};
    ::bedrock::protocol::NewInteractionModel new_interaction_model{};
    ::bedrock::protocol::Vec2 interact_rotation{};
    ::bedrock::protocol::PlayerInputTick client_tick{};
    ::bedrock::protocol::Vec3 pos_delta{};
    std::optional<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction> item_use_transaction{};
    std::optional<::bedrock::protocol::ItemStackRequestCereal_nested::RequestData> item_stack_request{};
    std::optional<std::vector<::bedrock::protocol::PlayerBlockActionData>> player_block_actions{};
    std::optional<::bedrock::protocol::Vec2> vehicle_rot{};
    std::optional<::bedrock::protocol::ActorUniqueID> client_predicted_vehicle{};
    ::bedrock::protocol::Vec2 analog_move_vector{};
    ::bedrock::protocol::Vec3 camera_orientation{};
    ::bedrock::protocol::Vec2 raw_move_vector{};

    friend bool operator==(const PlayerAuthInputPacket &, const PlayerAuthInputPacket &) = default;
};

namespace detail {

template <int V>
struct PlayerAuthInputPacket_;

template <int V> requires (V >= 407 && V < 419)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v407::PlayerAuthInputPacket; };

template <int V> requires (V >= 419 && V < 428)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v419::PlayerAuthInputPacket; };

template <int V> requires (V >= 428 && V < 431)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v428::PlayerAuthInputPacket; };

template <int V> requires (V >= 431 && V < 448)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v431::PlayerAuthInputPacket; };

template <int V> requires (V >= 448 && V < 471)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v448::PlayerAuthInputPacket; };

template <int V> requires (V >= 471 && V < 486)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v471::PlayerAuthInputPacket; };

template <int V> requires (V >= 486 && V < 527)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v486::PlayerAuthInputPacket; };

template <int V> requires (V >= 527 && V < 554)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v527::PlayerAuthInputPacket; };

template <int V> requires (V >= 554 && V < 557)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v554::PlayerAuthInputPacket; };

template <int V> requires (V >= 557 && V < 567)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v557::PlayerAuthInputPacket; };

template <int V> requires (V >= 567 && V < 575)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v567::PlayerAuthInputPacket; };

template <int V> requires (V >= 575 && V < 589)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v575::PlayerAuthInputPacket; };

template <int V> requires (V >= 589 && V < 594)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v589::PlayerAuthInputPacket; };

template <int V> requires (V >= 594 && V < 618)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v594::PlayerAuthInputPacket; };

template <int V> requires (V >= 618 && V < 622)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v618::PlayerAuthInputPacket; };

template <int V> requires (V >= 622 && V < 649)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v622::PlayerAuthInputPacket; };

template <int V> requires (V >= 649 && V < 662)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v649::PlayerAuthInputPacket; };

template <int V> requires (V >= 662 && V < 685)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v662::PlayerAuthInputPacket; };

template <int V> requires (V >= 685 && V < 712)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v685::PlayerAuthInputPacket; };

template <int V> requires (V >= 712 && V < 729)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v712::PlayerAuthInputPacket; };

template <int V> requires (V >= 729 && V < 748)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v729::PlayerAuthInputPacket; };

template <int V> requires (V >= 748 && V < 766)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v748::PlayerAuthInputPacket; };

template <int V> requires (V >= 766 && V < 944)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v766::PlayerAuthInputPacket; };

template <int V> requires (V >= 944 && V < 2168)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v944::PlayerAuthInputPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v2168::PlayerAuthInputPacket; };

template <int V> requires (V >= 2193 && V < 2225)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::v2193::PlayerAuthInputPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct PlayerAuthInputPacket_<V> { using type = ::bedrock::protocol::PlayerAuthInputPacket; };

}  // namespace detail

template <int V> using PlayerAuthInputPacket_ = typename detail::PlayerAuthInputPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v407::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "gaze_direction",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else {
            return value.gaze_direction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v419::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "gaze_direction",
    "client_tick",
    "pos_delta",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.gaze_direction;
        }
        else if constexpr (I == 8) {
            return value.client_tick;
        }
        else {
            return value.pos_delta;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v428::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.gaze_direction;
        }
        else if constexpr (I == 8) {
            return value.client_tick;
        }
        else if constexpr (I == 9) {
            return value.pos_delta;
        }
        else if constexpr (I == 10) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 11) {
            return value.item_stack_request;
        }
        else {
            return value.player_block_actions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v431::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.gaze_direction;
        }
        else if constexpr (I == 8) {
            return value.client_tick;
        }
        else if constexpr (I == 9) {
            return value.pos_delta;
        }
        else if constexpr (I == 10) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 11) {
            return value.item_stack_request;
        }
        else {
            return value.player_block_actions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v448::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v448::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v448::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v448::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.gaze_direction;
        }
        else if constexpr (I == 8) {
            return value.client_tick;
        }
        else if constexpr (I == 9) {
            return value.pos_delta;
        }
        else if constexpr (I == 10) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 11) {
            return value.item_stack_request;
        }
        else {
            return value.player_block_actions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v471::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v471::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v471::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v471::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.gaze_direction;
        }
        else if constexpr (I == 8) {
            return value.client_tick;
        }
        else if constexpr (I == 9) {
            return value.pos_delta;
        }
        else if constexpr (I == 10) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 11) {
            return value.item_stack_request;
        }
        else {
            return value.player_block_actions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::v486::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.gaze_direction;
        }
        else if constexpr (I == 8) {
            return value.client_tick;
        }
        else if constexpr (I == 9) {
            return value.pos_delta;
        }
        else if constexpr (I == 10) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 11) {
            return value.item_stack_request;
        }
        else {
            return value.player_block_actions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v527::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v527::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::v527::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v527::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else {
            return value.player_block_actions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::v554::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else {
            return value.player_block_actions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v557::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v557::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::v557::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v557::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else {
            return value.player_block_actions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v567::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v567::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::v567::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v567::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else {
            return value.player_block_actions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v575::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v575::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 15> field_names_v<::bedrock::protocol::v575::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "analog_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v575::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else {
            return value.analog_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v589::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v589::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 15> field_names_v<::bedrock::protocol::v589::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "analog_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v589::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else {
            return value.analog_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v594::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v594::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 15> field_names_v<::bedrock::protocol::v594::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "analog_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v594::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else {
            return value.analog_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v618::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v618::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 15> field_names_v<::bedrock::protocol::v618::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "analog_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v618::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else {
            return value.analog_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v622::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v622::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 15> field_names_v<::bedrock::protocol::v622::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "analog_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v622::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else {
            return value.analog_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v649::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v649::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 16> field_names_v<::bedrock::protocol::v649::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "client_predicted_vehicle",
    "analog_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v649::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.client_predicted_vehicle;
        }
        else {
            return value.analog_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v662::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v662::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 17> field_names_v<::bedrock::protocol::v662::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "vehicle_rot",
    "client_predicted_vehicle",
    "analog_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v662::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.vehicle_rot;
        }
        else if constexpr (I == 15) {
            return value.client_predicted_vehicle;
        }
        else {
            return value.analog_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v685::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v685::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 17> field_names_v<::bedrock::protocol::v685::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "vehicle_rot",
    "client_predicted_vehicle",
    "analog_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v685::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.vehicle_rot;
        }
        else if constexpr (I == 15) {
            return value.client_predicted_vehicle;
        }
        else {
            return value.analog_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 17> field_names_v<::bedrock::protocol::v712::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "vehicle_rot",
    "client_predicted_vehicle",
    "analog_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.vehicle_rot;
        }
        else if constexpr (I == 15) {
            return value.client_predicted_vehicle;
        }
        else {
            return value.analog_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 17> field_names_v<::bedrock::protocol::v729::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "gaze_direction",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "vehicle_rot",
    "client_predicted_vehicle",
    "analog_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.gaze_direction;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.vehicle_rot;
        }
        else if constexpr (I == 15) {
            return value.client_predicted_vehicle;
        }
        else {
            return value.analog_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 18> field_names_v<::bedrock::protocol::v748::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "interact_rotation",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "vehicle_rot",
    "client_predicted_vehicle",
    "analog_move_vector",
    "camera_orientation",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.interact_rotation;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.vehicle_rot;
        }
        else if constexpr (I == 15) {
            return value.client_predicted_vehicle;
        }
        else if constexpr (I == 16) {
            return value.analog_move_vector;
        }
        else {
            return value.camera_orientation;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 19> field_names_v<::bedrock::protocol::v766::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "interact_rotation",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "vehicle_rot",
    "client_predicted_vehicle",
    "analog_move_vector",
    "camera_orientation",
    "raw_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.interact_rotation;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.vehicle_rot;
        }
        else if constexpr (I == 15) {
            return value.client_predicted_vehicle;
        }
        else if constexpr (I == 16) {
            return value.analog_move_vector;
        }
        else if constexpr (I == 17) {
            return value.camera_orientation;
        }
        else {
            return value.raw_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 19> field_names_v<::bedrock::protocol::v944::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "interact_rotation",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "vehicle_rot",
    "client_predicted_vehicle",
    "analog_move_vector",
    "camera_orientation",
    "raw_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.interact_rotation;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.vehicle_rot;
        }
        else if constexpr (I == 15) {
            return value.client_predicted_vehicle;
        }
        else if constexpr (I == 16) {
            return value.analog_move_vector;
        }
        else if constexpr (I == 17) {
            return value.camera_orientation;
        }
        else {
            return value.raw_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 19> field_names_v<::bedrock::protocol::v2168::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "interact_rotation",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "vehicle_rot",
    "client_predicted_vehicle",
    "analog_move_vector",
    "camera_orientation",
    "raw_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.interact_rotation;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.vehicle_rot;
        }
        else if constexpr (I == 15) {
            return value.client_predicted_vehicle;
        }
        else if constexpr (I == 16) {
            return value.analog_move_vector;
        }
        else if constexpr (I == 17) {
            return value.camera_orientation;
        }
        else {
            return value.raw_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2193::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2193::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 19> field_names_v<::bedrock::protocol::v2193::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "interact_rotation",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "vehicle_rot",
    "client_predicted_vehicle",
    "analog_move_vector",
    "camera_orientation",
    "raw_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::v2193::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.interact_rotation;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.vehicle_rot;
        }
        else if constexpr (I == 15) {
            return value.client_predicted_vehicle;
        }
        else if constexpr (I == 16) {
            return value.analog_move_vector;
        }
        else if constexpr (I == 17) {
            return value.camera_orientation;
        }
        else {
            return value.raw_move_vector;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerAuthInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerAuthInputPacket>{"PlayerAuthInputPacket"};

template <>
inline constexpr std::array<std::string_view, 19> field_names_v<::bedrock::protocol::PlayerAuthInputPacket>{{
    "rot",
    "pos",
    "move",
    "y_head_rot",
    "input_data",
    "input_mode",
    "play_mode",
    "new_interaction_model",
    "interact_rotation",
    "client_tick",
    "pos_delta",
    "item_use_transaction",
    "item_stack_request",
    "player_block_actions",
    "vehicle_rot",
    "client_predicted_vehicle",
    "analog_move_vector",
    "camera_orientation",
    "raw_move_vector",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerAuthInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rot;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.move;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.input_data;
        }
        else if constexpr (I == 5) {
            return value.input_mode;
        }
        else if constexpr (I == 6) {
            return value.play_mode;
        }
        else if constexpr (I == 7) {
            return value.new_interaction_model;
        }
        else if constexpr (I == 8) {
            return value.interact_rotation;
        }
        else if constexpr (I == 9) {
            return value.client_tick;
        }
        else if constexpr (I == 10) {
            return value.pos_delta;
        }
        else if constexpr (I == 11) {
            return value.item_use_transaction;
        }
        else if constexpr (I == 12) {
            return value.item_stack_request;
        }
        else if constexpr (I == 13) {
            return value.player_block_actions;
        }
        else if constexpr (I == 14) {
            return value.vehicle_rot;
        }
        else if constexpr (I == 15) {
            return value.client_predicted_vehicle;
        }
        else if constexpr (I == 16) {
            return value.analog_move_vector;
        }
        else if constexpr (I == 17) {
            return value.camera_orientation;
        }
        else {
            return value.raw_move_vector;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PlayerAuthInputPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v407::PlayerAuthInputPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::PlayerAuthInputPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 428)
struct Serializer<::bedrock::protocol::v419::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v419::PlayerAuthInputPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v428::PlayerAuthInputPacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 428 && V < 431)
struct Serializer<::bedrock::protocol::v428::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v428::PlayerAuthInputPacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::v431::PlayerAuthInputPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 448)
struct Serializer<::bedrock::protocol::v431::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v431::PlayerAuthInputPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v448::PlayerAuthInputPacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 448 && V < 471)
struct Serializer<::bedrock::protocol::v448::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v448::PlayerAuthInputPacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::v471::PlayerAuthInputPacket, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 471 && V < 486)
struct Serializer<::bedrock::protocol::v471::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v471::PlayerAuthInputPacket, 471> {};

template <>
struct Serializer<::bedrock::protocol::v486::PlayerAuthInputPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 527)
struct Serializer<::bedrock::protocol::v486::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v486::PlayerAuthInputPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::v527::PlayerAuthInputPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 554)
struct Serializer<::bedrock::protocol::v527::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v527::PlayerAuthInputPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::v554::PlayerAuthInputPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 554 && V < 557)
struct Serializer<::bedrock::protocol::v554::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v554::PlayerAuthInputPacket, 554> {};

template <>
struct Serializer<::bedrock::protocol::v557::PlayerAuthInputPacket, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 557 && V < 560)
struct Serializer<::bedrock::protocol::v557::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v557::PlayerAuthInputPacket, 557> {};

template <>
struct Serializer<::bedrock::protocol::v557::PlayerAuthInputPacket, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 560 && V < 567)
struct Serializer<::bedrock::protocol::v557::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v557::PlayerAuthInputPacket, 560> {};

template <>
struct Serializer<::bedrock::protocol::v567::PlayerAuthInputPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::v567::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v567::PlayerAuthInputPacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::v575::PlayerAuthInputPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v575::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v575::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 582)
struct Serializer<::bedrock::protocol::v575::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v575::PlayerAuthInputPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::v575::PlayerAuthInputPacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v575::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v575::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 582 && V < 589)
struct Serializer<::bedrock::protocol::v575::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v575::PlayerAuthInputPacket, 582> {};

template <>
struct Serializer<::bedrock::protocol::v589::PlayerAuthInputPacket, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 589 && V < 594)
struct Serializer<::bedrock::protocol::v589::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v589::PlayerAuthInputPacket, 589> {};

template <>
struct Serializer<::bedrock::protocol::v594::PlayerAuthInputPacket, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v594::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v594::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 594 && V < 618)
struct Serializer<::bedrock::protocol::v594::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v594::PlayerAuthInputPacket, 594> {};

template <>
struct Serializer<::bedrock::protocol::v618::PlayerAuthInputPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 618 && V < 622)
struct Serializer<::bedrock::protocol::v618::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v618::PlayerAuthInputPacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::v622::PlayerAuthInputPacket, 622> {
    static constexpr int since = 622;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 622 && V < 630)
struct Serializer<::bedrock::protocol::v622::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v622::PlayerAuthInputPacket, 622> {};

template <>
struct Serializer<::bedrock::protocol::v622::PlayerAuthInputPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v622::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v622::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 649)
struct Serializer<::bedrock::protocol::v622::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v622::PlayerAuthInputPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::v649::PlayerAuthInputPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 662)
struct Serializer<::bedrock::protocol::v649::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v649::PlayerAuthInputPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::v662::PlayerAuthInputPacket, 662> {
    static constexpr int since = 662;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v662::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v662::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 662 && V < 685)
struct Serializer<::bedrock::protocol::v662::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v662::PlayerAuthInputPacket, 662> {};

template <>
struct Serializer<::bedrock::protocol::v685::PlayerAuthInputPacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 685 && V < 712)
struct Serializer<::bedrock::protocol::v685::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v685::PlayerAuthInputPacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::v712::PlayerAuthInputPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v712::PlayerAuthInputPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::PlayerAuthInputPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v729::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v729::PlayerAuthInputPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v748::PlayerAuthInputPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 766)
struct Serializer<::bedrock::protocol::v748::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v748::PlayerAuthInputPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 766 && V < 776)
struct Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 766> {};

template <>
struct Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 844)
struct Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 844 && V < 924)
struct Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 844> {};

template <>
struct Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v766::PlayerAuthInputPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::v944::PlayerAuthInputPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 975)
struct Serializer<::bedrock::protocol::v944::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v944::PlayerAuthInputPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::v944::PlayerAuthInputPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v944::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v944::PlayerAuthInputPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::v2168::PlayerAuthInputPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v2168::PlayerAuthInputPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::v2193::PlayerAuthInputPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2193::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::v2193::PlayerAuthInputPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::PlayerAuthInputPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::PlayerAuthInputPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::PlayerAuthInputPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerAuthInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerAuthInputPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::PlayerAuthInputPacket, V> : Serializer<::bedrock::protocol::PlayerAuthInputPacket, 2259> {};

}  // namespace bedrock::protocol
