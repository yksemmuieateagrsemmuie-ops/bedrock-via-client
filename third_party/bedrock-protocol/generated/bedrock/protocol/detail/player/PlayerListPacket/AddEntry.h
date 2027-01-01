#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/Color.h>
#include <bedrock/protocol/detail/player/BuildPlatform.h>
#include <bedrock/protocol/detail/player/PlayerListPacketType.h>
#include <bedrock/protocol/detail/skin/SerializedSkinRef.h>

namespace bedrock::protocol {

namespace v2168 {

namespace PlayerListPacket_nested {

struct AddEntry {
    ::bedrock::protocol::PlayerListPacketType action{};
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::ActorUniqueID id{};
    std::string name{};
    std::string xuid{};
    std::string platform_online_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};
    ::bedrock::protocol::v2168::SerializedSkinRef skin{};
    bool is_teacher{};
    bool is_host{};
    bool is_sub_client{};
    ::bedrock::protocol::Color color{};

    friend bool operator==(const AddEntry &, const AddEntry &) = default;
};

}  // namespace PlayerListPacket_nested

}  // namespace v2168

namespace PlayerListPacket_nested {

struct AddEntry {
    ::bedrock::protocol::PlayerListPacketType action{};
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::ActorUniqueID id{};
    std::string name{};
    std::string xuid{};
    std::string play_fab_id{};
    std::string platform_online_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};
    ::bedrock::protocol::SerializedSkinRef skin{};
    bool is_teacher{};
    bool is_host{};
    bool is_sub_client{};
    ::bedrock::protocol::Color color{};

    friend bool operator==(const AddEntry &, const AddEntry &) = default;
};

}  // namespace PlayerListPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry>{"PlayerListPacket::AddEntry"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry>{{
    "action",
    "uuid",
    "id",
    "name",
    "xuid",
    "platform_online_id",
    "build_platform",
    "skin",
    "is_teacher",
    "is_host",
    "is_sub_client",
    "color",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.uuid;
        }
        else if constexpr (I == 2) {
            return value.id;
        }
        else if constexpr (I == 3) {
            return value.name;
        }
        else if constexpr (I == 4) {
            return value.xuid;
        }
        else if constexpr (I == 5) {
            return value.platform_online_id;
        }
        else if constexpr (I == 6) {
            return value.build_platform;
        }
        else if constexpr (I == 7) {
            return value.skin;
        }
        else if constexpr (I == 8) {
            return value.is_teacher;
        }
        else if constexpr (I == 9) {
            return value.is_host;
        }
        else if constexpr (I == 10) {
            return value.is_sub_client;
        }
        else {
            return value.color;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerListPacket_nested::AddEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerListPacket_nested::AddEntry>{"PlayerListPacket::AddEntry"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::PlayerListPacket_nested::AddEntry>{{
    "action",
    "uuid",
    "id",
    "name",
    "xuid",
    "play_fab_id",
    "platform_online_id",
    "build_platform",
    "skin",
    "is_teacher",
    "is_host",
    "is_sub_client",
    "color",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerListPacket_nested::AddEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.uuid;
        }
        else if constexpr (I == 2) {
            return value.id;
        }
        else if constexpr (I == 3) {
            return value.name;
        }
        else if constexpr (I == 4) {
            return value.xuid;
        }
        else if constexpr (I == 5) {
            return value.play_fab_id;
        }
        else if constexpr (I == 6) {
            return value.platform_online_id;
        }
        else if constexpr (I == 7) {
            return value.build_platform;
        }
        else if constexpr (I == 8) {
            return value.skin;
        }
        else if constexpr (I == 9) {
            return value.is_teacher;
        }
        else if constexpr (I == 10) {
            return value.is_host;
        }
        else if constexpr (I == 11) {
            return value.is_sub_client;
        }
        else {
            return value.color;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry, V> : Serializer<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry, 2168> {};

template <>
struct Serializer<::bedrock::protocol::PlayerListPacket_nested::AddEntry, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerListPacket_nested::AddEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerListPacket_nested::AddEntry, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerListPacket_nested::AddEntry, V> : Serializer<::bedrock::protocol::PlayerListPacket_nested::AddEntry, 2225> {};

}  // namespace bedrock::protocol
