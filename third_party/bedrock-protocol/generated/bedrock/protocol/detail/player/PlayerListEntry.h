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
#include <bedrock/protocol/detail/skin/SerializedSkinRef.h>

namespace bedrock::protocol {

namespace v407 {

struct PlayerListEntry {
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::ActorUniqueID id{};
    std::string name{};
    std::string xuid{};
    std::string platform_online_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};
    ::bedrock::protocol::v407::SerializedSkinRef skin{};
    bool is_teacher{};
    bool is_host{};

    friend bool operator==(const PlayerListEntry &, const PlayerListEntry &) = default;
};

}  // namespace v407

namespace v419 {

struct PlayerListEntry {
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::ActorUniqueID id{};
    std::string name{};
    std::string xuid{};
    std::string platform_online_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};
    ::bedrock::protocol::v419::SerializedSkinRef skin{};
    bool is_teacher{};
    bool is_host{};

    friend bool operator==(const PlayerListEntry &, const PlayerListEntry &) = default;
};

}  // namespace v419

namespace v428 {

struct PlayerListEntry {
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::ActorUniqueID id{};
    std::string name{};
    std::string xuid{};
    std::string platform_online_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};
    ::bedrock::protocol::v428::SerializedSkinRef skin{};
    bool is_teacher{};
    bool is_host{};

    friend bool operator==(const PlayerListEntry &, const PlayerListEntry &) = default;
};

}  // namespace v428

namespace v465 {

struct PlayerListEntry {
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::ActorUniqueID id{};
    std::string name{};
    std::string xuid{};
    std::string platform_online_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};
    ::bedrock::protocol::v465::SerializedSkinRef skin{};
    bool is_teacher{};
    bool is_host{};

    friend bool operator==(const PlayerListEntry &, const PlayerListEntry &) = default;
};

}  // namespace v465

namespace v568 {

struct PlayerListEntry {
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::ActorUniqueID id{};
    std::string name{};
    std::string xuid{};
    std::string platform_online_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};
    ::bedrock::protocol::v568::SerializedSkinRef skin{};
    bool is_teacher{};
    bool is_host{};

    friend bool operator==(const PlayerListEntry &, const PlayerListEntry &) = default;
};

}  // namespace v568

namespace v649 {

struct PlayerListEntry {
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::ActorUniqueID id{};
    std::string name{};
    std::string xuid{};
    std::string platform_online_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};
    ::bedrock::protocol::v568::SerializedSkinRef skin{};
    bool is_teacher{};
    bool is_host{};
    bool is_sub_client{};

    friend bool operator==(const PlayerListEntry &, const PlayerListEntry &) = default;
};

}  // namespace v649

namespace v800 {

struct PlayerListEntry {
    ::bedrock::protocol::UUID uuid{};
    ::bedrock::protocol::ActorUniqueID id{};
    std::string name{};
    std::string xuid{};
    std::string platform_online_id{};
    ::bedrock::protocol::BuildPlatform build_platform{};
    ::bedrock::protocol::v568::SerializedSkinRef skin{};
    bool is_teacher{};
    bool is_host{};
    bool is_sub_client{};
    ::bedrock::protocol::Color color{};

    friend bool operator==(const PlayerListEntry &, const PlayerListEntry &) = default;
};

}  // namespace v800

namespace detail {

template <int V>
struct PlayerListEntry_;

template <int V> requires (V >= 407 && V < 419)
struct PlayerListEntry_<V> { using type = ::bedrock::protocol::v407::PlayerListEntry; };

template <int V> requires (V >= 419 && V < 428)
struct PlayerListEntry_<V> { using type = ::bedrock::protocol::v419::PlayerListEntry; };

template <int V> requires (V >= 428 && V < 465)
struct PlayerListEntry_<V> { using type = ::bedrock::protocol::v428::PlayerListEntry; };

template <int V> requires (V >= 465 && V < 568)
struct PlayerListEntry_<V> { using type = ::bedrock::protocol::v465::PlayerListEntry; };

template <int V> requires (V >= 568 && V < 649)
struct PlayerListEntry_<V> { using type = ::bedrock::protocol::v568::PlayerListEntry; };

template <int V> requires (V >= 649 && V < 800)
struct PlayerListEntry_<V> { using type = ::bedrock::protocol::v649::PlayerListEntry; };

template <int V> requires (V >= 800 && V < 2168)
struct PlayerListEntry_<V> { using type = ::bedrock::protocol::v800::PlayerListEntry; };

}  // namespace detail

template <int V> using PlayerListEntry_ = typename detail::PlayerListEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PlayerListEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PlayerListEntry>{"PlayerListEntry"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v407::PlayerListEntry>{{
    "uuid",
    "id",
    "name",
    "xuid",
    "platform_online_id",
    "build_platform",
    "skin",
    "is_teacher",
    "is_host",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PlayerListEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else if constexpr (I == 2) {
            return value.name;
        }
        else if constexpr (I == 3) {
            return value.xuid;
        }
        else if constexpr (I == 4) {
            return value.platform_online_id;
        }
        else if constexpr (I == 5) {
            return value.build_platform;
        }
        else if constexpr (I == 6) {
            return value.skin;
        }
        else if constexpr (I == 7) {
            return value.is_teacher;
        }
        else {
            return value.is_host;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::PlayerListEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::PlayerListEntry>{"PlayerListEntry"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v419::PlayerListEntry>{{
    "uuid",
    "id",
    "name",
    "xuid",
    "platform_online_id",
    "build_platform",
    "skin",
    "is_teacher",
    "is_host",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::PlayerListEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else if constexpr (I == 2) {
            return value.name;
        }
        else if constexpr (I == 3) {
            return value.xuid;
        }
        else if constexpr (I == 4) {
            return value.platform_online_id;
        }
        else if constexpr (I == 5) {
            return value.build_platform;
        }
        else if constexpr (I == 6) {
            return value.skin;
        }
        else if constexpr (I == 7) {
            return value.is_teacher;
        }
        else {
            return value.is_host;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::PlayerListEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::PlayerListEntry>{"PlayerListEntry"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v428::PlayerListEntry>{{
    "uuid",
    "id",
    "name",
    "xuid",
    "platform_online_id",
    "build_platform",
    "skin",
    "is_teacher",
    "is_host",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::PlayerListEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else if constexpr (I == 2) {
            return value.name;
        }
        else if constexpr (I == 3) {
            return value.xuid;
        }
        else if constexpr (I == 4) {
            return value.platform_online_id;
        }
        else if constexpr (I == 5) {
            return value.build_platform;
        }
        else if constexpr (I == 6) {
            return value.skin;
        }
        else if constexpr (I == 7) {
            return value.is_teacher;
        }
        else {
            return value.is_host;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::PlayerListEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::PlayerListEntry>{"PlayerListEntry"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v465::PlayerListEntry>{{
    "uuid",
    "id",
    "name",
    "xuid",
    "platform_online_id",
    "build_platform",
    "skin",
    "is_teacher",
    "is_host",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::PlayerListEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else if constexpr (I == 2) {
            return value.name;
        }
        else if constexpr (I == 3) {
            return value.xuid;
        }
        else if constexpr (I == 4) {
            return value.platform_online_id;
        }
        else if constexpr (I == 5) {
            return value.build_platform;
        }
        else if constexpr (I == 6) {
            return value.skin;
        }
        else if constexpr (I == 7) {
            return value.is_teacher;
        }
        else {
            return value.is_host;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v568::PlayerListEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v568::PlayerListEntry>{"PlayerListEntry"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v568::PlayerListEntry>{{
    "uuid",
    "id",
    "name",
    "xuid",
    "platform_online_id",
    "build_platform",
    "skin",
    "is_teacher",
    "is_host",
}};

template <>
struct field_accessor<::bedrock::protocol::v568::PlayerListEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else if constexpr (I == 2) {
            return value.name;
        }
        else if constexpr (I == 3) {
            return value.xuid;
        }
        else if constexpr (I == 4) {
            return value.platform_online_id;
        }
        else if constexpr (I == 5) {
            return value.build_platform;
        }
        else if constexpr (I == 6) {
            return value.skin;
        }
        else if constexpr (I == 7) {
            return value.is_teacher;
        }
        else {
            return value.is_host;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v649::PlayerListEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v649::PlayerListEntry>{"PlayerListEntry"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v649::PlayerListEntry>{{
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
}};

template <>
struct field_accessor<::bedrock::protocol::v649::PlayerListEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else if constexpr (I == 2) {
            return value.name;
        }
        else if constexpr (I == 3) {
            return value.xuid;
        }
        else if constexpr (I == 4) {
            return value.platform_online_id;
        }
        else if constexpr (I == 5) {
            return value.build_platform;
        }
        else if constexpr (I == 6) {
            return value.skin;
        }
        else if constexpr (I == 7) {
            return value.is_teacher;
        }
        else if constexpr (I == 8) {
            return value.is_host;
        }
        else {
            return value.is_sub_client;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v800::PlayerListEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v800::PlayerListEntry>{"PlayerListEntry"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v800::PlayerListEntry>{{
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
struct field_accessor<::bedrock::protocol::v800::PlayerListEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.uuid;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else if constexpr (I == 2) {
            return value.name;
        }
        else if constexpr (I == 3) {
            return value.xuid;
        }
        else if constexpr (I == 4) {
            return value.platform_online_id;
        }
        else if constexpr (I == 5) {
            return value.build_platform;
        }
        else if constexpr (I == 6) {
            return value.skin;
        }
        else if constexpr (I == 7) {
            return value.is_teacher;
        }
        else if constexpr (I == 8) {
            return value.is_host;
        }
        else if constexpr (I == 9) {
            return value.is_sub_client;
        }
        else {
            return value.color;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PlayerListEntry, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerListEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerListEntry, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::PlayerListEntry, V> : Serializer<::bedrock::protocol::v407::PlayerListEntry, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::PlayerListEntry, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::PlayerListEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::PlayerListEntry, Errc>;
};

template <int V> requires (V >= 419 && V < 428)
struct Serializer<::bedrock::protocol::v419::PlayerListEntry, V> : Serializer<::bedrock::protocol::v419::PlayerListEntry, 419> {};

template <>
struct Serializer<::bedrock::protocol::v428::PlayerListEntry, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::PlayerListEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::PlayerListEntry, Errc>;
};

template <int V> requires (V >= 428 && V < 465)
struct Serializer<::bedrock::protocol::v428::PlayerListEntry, V> : Serializer<::bedrock::protocol::v428::PlayerListEntry, 428> {};

template <>
struct Serializer<::bedrock::protocol::v465::PlayerListEntry, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::PlayerListEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::PlayerListEntry, Errc>;
};

template <int V> requires (V >= 465 && V < 527)
struct Serializer<::bedrock::protocol::v465::PlayerListEntry, V> : Serializer<::bedrock::protocol::v465::PlayerListEntry, 465> {};

template <>
struct Serializer<::bedrock::protocol::v465::PlayerListEntry, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::PlayerListEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::PlayerListEntry, Errc>;
};

template <int V> requires (V >= 527 && V < 568)
struct Serializer<::bedrock::protocol::v465::PlayerListEntry, V> : Serializer<::bedrock::protocol::v465::PlayerListEntry, 527> {};

template <>
struct Serializer<::bedrock::protocol::v568::PlayerListEntry, 568> {
    static constexpr int since = 568;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v568::PlayerListEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v568::PlayerListEntry, Errc>;
};

template <int V> requires (V >= 568 && V < 649)
struct Serializer<::bedrock::protocol::v568::PlayerListEntry, V> : Serializer<::bedrock::protocol::v568::PlayerListEntry, 568> {};

template <>
struct Serializer<::bedrock::protocol::v649::PlayerListEntry, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::PlayerListEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::PlayerListEntry, Errc>;
};

template <int V> requires (V >= 649 && V < 800)
struct Serializer<::bedrock::protocol::v649::PlayerListEntry, V> : Serializer<::bedrock::protocol::v649::PlayerListEntry, 649> {};

template <>
struct Serializer<::bedrock::protocol::v800::PlayerListEntry, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::PlayerListEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::PlayerListEntry, Errc>;
};

template <int V> requires (V >= 800 && V < 2168)
struct Serializer<::bedrock::protocol::v800::PlayerListEntry, V> : Serializer<::bedrock::protocol::v800::PlayerListEntry, 800> {};

}  // namespace bedrock::protocol
