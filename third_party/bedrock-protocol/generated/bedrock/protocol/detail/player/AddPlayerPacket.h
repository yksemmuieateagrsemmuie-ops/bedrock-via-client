#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/ability/AdventureSettingsPacket.h>
#include <bedrock/protocol/detail/ability/SerializedAbilitiesData.h>
#include <bedrock/protocol/detail/actor/ActorLink.h>
#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/actor/PassengerOfBlockArguments.h>
#include <bedrock/protocol/detail/actor/PropertySyncData.h>
#include <bedrock/protocol/detail/actor/SynchedActorData/CopyableDataList.h>
#include <bedrock/protocol/detail/common/Vec2.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/level/GameType.h>
#include <bedrock/protocol/detail/player/BuildPlatform.h>

namespace bedrock::protocol {

namespace v407 {

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::v407::ItemInstance carried_item{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::v407::AdventureSettingsPacket adventure_settings{};
    std::vector<::bedrock::protocol::v407::ActorLink> links{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

}  // namespace v407

namespace v431 {

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::NetworkItemStackDescriptor carried_item{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::v407::AdventureSettingsPacket adventure_settings{};
    std::vector<::bedrock::protocol::v407::ActorLink> links{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

}  // namespace v431

namespace v503 {

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::NetworkItemStackDescriptor carried_item{};
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::v407::AdventureSettingsPacket adventure_settings{};
    std::vector<::bedrock::protocol::v407::ActorLink> links{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

}  // namespace v503

namespace v534 {

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::NetworkItemStackDescriptor carried_item{};
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::v534::SerializedAbilitiesData abilities_data{};
    std::vector<::bedrock::protocol::v407::ActorLink> links{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

}  // namespace v534

namespace v554 {

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::NetworkItemStackDescriptor carried_item{};
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::v554::SerializedAbilitiesData abilities_data{};
    std::vector<::bedrock::protocol::v407::ActorLink> links{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

}  // namespace v554

namespace v557 {

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::NetworkItemStackDescriptor carried_item{};
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    ::bedrock::protocol::v554::SerializedAbilitiesData abilities_data{};
    std::vector<::bedrock::protocol::v407::ActorLink> links{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

}  // namespace v557

namespace v712 {

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::NetworkItemStackDescriptor carried_item{};
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    ::bedrock::protocol::v554::SerializedAbilitiesData abilities_data{};
    std::vector<::bedrock::protocol::ActorLink> links{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

}  // namespace v712

namespace v776 {

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::NetworkItemStackDescriptor carried_item{};
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    ::bedrock::protocol::SerializedAbilitiesData abilities_data{};
    std::vector<::bedrock::protocol::ActorLink> links{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

}  // namespace v776

namespace v2168 {

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor carried_item{};
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    ::bedrock::protocol::SerializedAbilitiesData abilities_data{};
    std::vector<::bedrock::protocol::ActorLink> links{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

}  // namespace v2168

namespace v2225 {

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor carried_item{};
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    ::bedrock::protocol::SerializedAbilitiesData abilities_data{};
    std::vector<::bedrock::protocol::ActorLink> links{};
    std::optional<::bedrock::protocol::v407::PassengerOfBlockArguments> passenger_of_block_data{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

}  // namespace v2225

struct AddPlayerPacket {
    static constexpr int Id = 12;
    ::bedrock::protocol::UUID uuid{};
    std::string name{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor carried_item{};
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList unpack{};
    ::bedrock::protocol::PropertySyncData synched_properties{};
    ::bedrock::protocol::SerializedAbilitiesData abilities_data{};
    std::vector<::bedrock::protocol::ActorLink> links{};
    std::optional<::bedrock::protocol::PassengerOfBlockArguments> passenger_of_block_data{};
    std::string device_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};

    friend bool operator==(const AddPlayerPacket &, const AddPlayerPacket &) = default;
};

namespace detail {

template <int V>
struct AddPlayerPacket_;

template <int V> requires (V >= 407 && V < 431)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::v407::AddPlayerPacket; };

template <int V> requires (V >= 431 && V < 503)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::v431::AddPlayerPacket; };

template <int V> requires (V >= 503 && V < 534)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::v503::AddPlayerPacket; };

template <int V> requires (V >= 534 && V < 554)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::v534::AddPlayerPacket; };

template <int V> requires (V >= 554 && V < 557)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::v554::AddPlayerPacket; };

template <int V> requires (V >= 557 && V < 712)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::v557::AddPlayerPacket; };

template <int V> requires (V >= 712 && V < 776)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::v712::AddPlayerPacket; };

template <int V> requires (V >= 776 && V < 2168)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::v776::AddPlayerPacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::v2168::AddPlayerPacket; };

template <int V> requires (V >= 2225 && V < 2259)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::v2225::AddPlayerPacket; };

template <int V> requires (V == 2259)
struct AddPlayerPacket_<V> { using type = ::bedrock::protocol::AddPlayerPacket; };

}  // namespace detail

template <int V> using AddPlayerPacket_ = typename detail::AddPlayerPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 15> field_names_v<::bedrock::protocol::v407::AddPlayerPacket>{{
    "uuid",
    "name",
    "entity_id",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "unpack",
    "adventure_settings",
    "links",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.entity_id;
        }
        else if constexpr (I == 3) {
            return value.runtime_id;
        }
        else if constexpr (I == 4) {
            return value.platform_online_id;
        }
        else if constexpr (I == 5) {
            return value.pos;
        }
        else if constexpr (I == 6) {
            return value.velocity;
        }
        else if constexpr (I == 7) {
            return value.rot;
        }
        else if constexpr (I == 8) {
            return value.y_head_rot;
        }
        else if constexpr (I == 9) {
            return value.carried_item;
        }
        else if constexpr (I == 10) {
            return value.unpack;
        }
        else if constexpr (I == 11) {
            return value.adventure_settings;
        }
        else if constexpr (I == 12) {
            return value.links;
        }
        else if constexpr (I == 13) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 15> field_names_v<::bedrock::protocol::v431::AddPlayerPacket>{{
    "uuid",
    "name",
    "entity_id",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "unpack",
    "adventure_settings",
    "links",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.entity_id;
        }
        else if constexpr (I == 3) {
            return value.runtime_id;
        }
        else if constexpr (I == 4) {
            return value.platform_online_id;
        }
        else if constexpr (I == 5) {
            return value.pos;
        }
        else if constexpr (I == 6) {
            return value.velocity;
        }
        else if constexpr (I == 7) {
            return value.rot;
        }
        else if constexpr (I == 8) {
            return value.y_head_rot;
        }
        else if constexpr (I == 9) {
            return value.carried_item;
        }
        else if constexpr (I == 10) {
            return value.unpack;
        }
        else if constexpr (I == 11) {
            return value.adventure_settings;
        }
        else if constexpr (I == 12) {
            return value.links;
        }
        else if constexpr (I == 13) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 16> field_names_v<::bedrock::protocol::v503::AddPlayerPacket>{{
    "uuid",
    "name",
    "entity_id",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "player_game_type",
    "unpack",
    "adventure_settings",
    "links",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.entity_id;
        }
        else if constexpr (I == 3) {
            return value.runtime_id;
        }
        else if constexpr (I == 4) {
            return value.platform_online_id;
        }
        else if constexpr (I == 5) {
            return value.pos;
        }
        else if constexpr (I == 6) {
            return value.velocity;
        }
        else if constexpr (I == 7) {
            return value.rot;
        }
        else if constexpr (I == 8) {
            return value.y_head_rot;
        }
        else if constexpr (I == 9) {
            return value.carried_item;
        }
        else if constexpr (I == 10) {
            return value.player_game_type;
        }
        else if constexpr (I == 11) {
            return value.unpack;
        }
        else if constexpr (I == 12) {
            return value.adventure_settings;
        }
        else if constexpr (I == 13) {
            return value.links;
        }
        else if constexpr (I == 14) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v534::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v534::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 15> field_names_v<::bedrock::protocol::v534::AddPlayerPacket>{{
    "uuid",
    "name",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "player_game_type",
    "unpack",
    "abilities_data",
    "links",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::v534::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.runtime_id;
        }
        else if constexpr (I == 3) {
            return value.platform_online_id;
        }
        else if constexpr (I == 4) {
            return value.pos;
        }
        else if constexpr (I == 5) {
            return value.velocity;
        }
        else if constexpr (I == 6) {
            return value.rot;
        }
        else if constexpr (I == 7) {
            return value.y_head_rot;
        }
        else if constexpr (I == 8) {
            return value.carried_item;
        }
        else if constexpr (I == 9) {
            return value.player_game_type;
        }
        else if constexpr (I == 10) {
            return value.unpack;
        }
        else if constexpr (I == 11) {
            return value.abilities_data;
        }
        else if constexpr (I == 12) {
            return value.links;
        }
        else if constexpr (I == 13) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 15> field_names_v<::bedrock::protocol::v554::AddPlayerPacket>{{
    "uuid",
    "name",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "player_game_type",
    "unpack",
    "abilities_data",
    "links",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.runtime_id;
        }
        else if constexpr (I == 3) {
            return value.platform_online_id;
        }
        else if constexpr (I == 4) {
            return value.pos;
        }
        else if constexpr (I == 5) {
            return value.velocity;
        }
        else if constexpr (I == 6) {
            return value.rot;
        }
        else if constexpr (I == 7) {
            return value.y_head_rot;
        }
        else if constexpr (I == 8) {
            return value.carried_item;
        }
        else if constexpr (I == 9) {
            return value.player_game_type;
        }
        else if constexpr (I == 10) {
            return value.unpack;
        }
        else if constexpr (I == 11) {
            return value.abilities_data;
        }
        else if constexpr (I == 12) {
            return value.links;
        }
        else if constexpr (I == 13) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v557::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v557::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 16> field_names_v<::bedrock::protocol::v557::AddPlayerPacket>{{
    "uuid",
    "name",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "player_game_type",
    "unpack",
    "synched_properties",
    "abilities_data",
    "links",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::v557::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.runtime_id;
        }
        else if constexpr (I == 3) {
            return value.platform_online_id;
        }
        else if constexpr (I == 4) {
            return value.pos;
        }
        else if constexpr (I == 5) {
            return value.velocity;
        }
        else if constexpr (I == 6) {
            return value.rot;
        }
        else if constexpr (I == 7) {
            return value.y_head_rot;
        }
        else if constexpr (I == 8) {
            return value.carried_item;
        }
        else if constexpr (I == 9) {
            return value.player_game_type;
        }
        else if constexpr (I == 10) {
            return value.unpack;
        }
        else if constexpr (I == 11) {
            return value.synched_properties;
        }
        else if constexpr (I == 12) {
            return value.abilities_data;
        }
        else if constexpr (I == 13) {
            return value.links;
        }
        else if constexpr (I == 14) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 16> field_names_v<::bedrock::protocol::v712::AddPlayerPacket>{{
    "uuid",
    "name",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "player_game_type",
    "unpack",
    "synched_properties",
    "abilities_data",
    "links",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.runtime_id;
        }
        else if constexpr (I == 3) {
            return value.platform_online_id;
        }
        else if constexpr (I == 4) {
            return value.pos;
        }
        else if constexpr (I == 5) {
            return value.velocity;
        }
        else if constexpr (I == 6) {
            return value.rot;
        }
        else if constexpr (I == 7) {
            return value.y_head_rot;
        }
        else if constexpr (I == 8) {
            return value.carried_item;
        }
        else if constexpr (I == 9) {
            return value.player_game_type;
        }
        else if constexpr (I == 10) {
            return value.unpack;
        }
        else if constexpr (I == 11) {
            return value.synched_properties;
        }
        else if constexpr (I == 12) {
            return value.abilities_data;
        }
        else if constexpr (I == 13) {
            return value.links;
        }
        else if constexpr (I == 14) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 16> field_names_v<::bedrock::protocol::v776::AddPlayerPacket>{{
    "uuid",
    "name",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "player_game_type",
    "unpack",
    "synched_properties",
    "abilities_data",
    "links",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.runtime_id;
        }
        else if constexpr (I == 3) {
            return value.platform_online_id;
        }
        else if constexpr (I == 4) {
            return value.pos;
        }
        else if constexpr (I == 5) {
            return value.velocity;
        }
        else if constexpr (I == 6) {
            return value.rot;
        }
        else if constexpr (I == 7) {
            return value.y_head_rot;
        }
        else if constexpr (I == 8) {
            return value.carried_item;
        }
        else if constexpr (I == 9) {
            return value.player_game_type;
        }
        else if constexpr (I == 10) {
            return value.unpack;
        }
        else if constexpr (I == 11) {
            return value.synched_properties;
        }
        else if constexpr (I == 12) {
            return value.abilities_data;
        }
        else if constexpr (I == 13) {
            return value.links;
        }
        else if constexpr (I == 14) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 16> field_names_v<::bedrock::protocol::v2168::AddPlayerPacket>{{
    "uuid",
    "name",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "player_game_type",
    "unpack",
    "synched_properties",
    "abilities_data",
    "links",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.runtime_id;
        }
        else if constexpr (I == 3) {
            return value.platform_online_id;
        }
        else if constexpr (I == 4) {
            return value.pos;
        }
        else if constexpr (I == 5) {
            return value.velocity;
        }
        else if constexpr (I == 6) {
            return value.rot;
        }
        else if constexpr (I == 7) {
            return value.y_head_rot;
        }
        else if constexpr (I == 8) {
            return value.carried_item;
        }
        else if constexpr (I == 9) {
            return value.player_game_type;
        }
        else if constexpr (I == 10) {
            return value.unpack;
        }
        else if constexpr (I == 11) {
            return value.synched_properties;
        }
        else if constexpr (I == 12) {
            return value.abilities_data;
        }
        else if constexpr (I == 13) {
            return value.links;
        }
        else if constexpr (I == 14) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 17> field_names_v<::bedrock::protocol::v2225::AddPlayerPacket>{{
    "uuid",
    "name",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "player_game_type",
    "unpack",
    "synched_properties",
    "abilities_data",
    "links",
    "passenger_of_block_data",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.runtime_id;
        }
        else if constexpr (I == 3) {
            return value.platform_online_id;
        }
        else if constexpr (I == 4) {
            return value.pos;
        }
        else if constexpr (I == 5) {
            return value.velocity;
        }
        else if constexpr (I == 6) {
            return value.rot;
        }
        else if constexpr (I == 7) {
            return value.y_head_rot;
        }
        else if constexpr (I == 8) {
            return value.carried_item;
        }
        else if constexpr (I == 9) {
            return value.player_game_type;
        }
        else if constexpr (I == 10) {
            return value.unpack;
        }
        else if constexpr (I == 11) {
            return value.synched_properties;
        }
        else if constexpr (I == 12) {
            return value.abilities_data;
        }
        else if constexpr (I == 13) {
            return value.links;
        }
        else if constexpr (I == 14) {
            return value.passenger_of_block_data;
        }
        else if constexpr (I == 15) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AddPlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AddPlayerPacket>{"AddPlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 17> field_names_v<::bedrock::protocol::AddPlayerPacket>{{
    "uuid",
    "name",
    "runtime_id",
    "platform_online_id",
    "pos",
    "velocity",
    "rot",
    "y_head_rot",
    "carried_item",
    "player_game_type",
    "unpack",
    "synched_properties",
    "abilities_data",
    "links",
    "passenger_of_block_data",
    "device_id",
    "build_platform",
}};

template <>
struct field_accessor<::bedrock::protocol::AddPlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.name;
        }
        else if constexpr (I == 2) {
            return value.runtime_id;
        }
        else if constexpr (I == 3) {
            return value.platform_online_id;
        }
        else if constexpr (I == 4) {
            return value.pos;
        }
        else if constexpr (I == 5) {
            return value.velocity;
        }
        else if constexpr (I == 6) {
            return value.rot;
        }
        else if constexpr (I == 7) {
            return value.y_head_rot;
        }
        else if constexpr (I == 8) {
            return value.carried_item;
        }
        else if constexpr (I == 9) {
            return value.player_game_type;
        }
        else if constexpr (I == 10) {
            return value.unpack;
        }
        else if constexpr (I == 11) {
            return value.synched_properties;
        }
        else if constexpr (I == 12) {
            return value.abilities_data;
        }
        else if constexpr (I == 13) {
            return value.links;
        }
        else if constexpr (I == 14) {
            return value.passenger_of_block_data;
        }
        else if constexpr (I == 15) {
            return value.device_id;
        }
        else {
            return value.build_platform;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AddPlayerPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v407::AddPlayerPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::AddPlayerPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v407::AddPlayerPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::AddPlayerPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 503)
struct Serializer<::bedrock::protocol::v431::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v431::AddPlayerPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v503::AddPlayerPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 527)
struct Serializer<::bedrock::protocol::v503::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v503::AddPlayerPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::v503::AddPlayerPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 534)
struct Serializer<::bedrock::protocol::v503::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v503::AddPlayerPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::v534::AddPlayerPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 534 && V < 554)
struct Serializer<::bedrock::protocol::v534::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v534::AddPlayerPacket, 534> {};

template <>
struct Serializer<::bedrock::protocol::v554::AddPlayerPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 554 && V < 557)
struct Serializer<::bedrock::protocol::v554::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v554::AddPlayerPacket, 554> {};

template <>
struct Serializer<::bedrock::protocol::v557::AddPlayerPacket, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 557 && V < 712)
struct Serializer<::bedrock::protocol::v557::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v557::AddPlayerPacket, 557> {};

template <>
struct Serializer<::bedrock::protocol::v712::AddPlayerPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 776)
struct Serializer<::bedrock::protocol::v712::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v712::AddPlayerPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v776::AddPlayerPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 2168)
struct Serializer<::bedrock::protocol::v776::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v776::AddPlayerPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v2168::AddPlayerPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v2168::AddPlayerPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::v2225::AddPlayerPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::AddPlayerPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::AddPlayerPacket, V> : Serializer<::bedrock::protocol::v2225::AddPlayerPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::AddPlayerPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AddPlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddPlayerPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::AddPlayerPacket, V> : Serializer<::bedrock::protocol::AddPlayerPacket, 2259> {};

}  // namespace bedrock::protocol
