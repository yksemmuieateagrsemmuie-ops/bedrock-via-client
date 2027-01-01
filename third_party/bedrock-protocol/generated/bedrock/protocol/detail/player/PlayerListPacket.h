#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <variant>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/player/PlayerListEntry.h>
#include <bedrock/protocol/detail/player/PlayerListPacket/AddEntry.h>
#include <bedrock/protocol/detail/player/PlayerListPacket/RemoveEntry.h>
#include <bedrock/protocol/detail/player/PlayerListPacketType.h>

namespace bedrock::protocol {

namespace v407 {

struct PlayerListPacket {
    static constexpr int Id = 63;
    ::bedrock::protocol::PlayerListPacketType action{};
    std::vector<::bedrock::protocol::v407::PlayerListEntry> entries{};
    std::vector<::bedrock::protocol::UUID> removed_entries{};
    std::vector<bool> trusted_skins{};

    friend bool operator==(const PlayerListPacket &, const PlayerListPacket &) = default;
};

}  // namespace v407

namespace v419 {

struct PlayerListPacket {
    static constexpr int Id = 63;
    ::bedrock::protocol::PlayerListPacketType action{};
    std::vector<::bedrock::protocol::v419::PlayerListEntry> entries{};
    std::vector<::bedrock::protocol::UUID> removed_entries{};
    std::vector<bool> trusted_skins{};

    friend bool operator==(const PlayerListPacket &, const PlayerListPacket &) = default;
};

}  // namespace v419

namespace v428 {

struct PlayerListPacket {
    static constexpr int Id = 63;
    ::bedrock::protocol::PlayerListPacketType action{};
    std::vector<::bedrock::protocol::v428::PlayerListEntry> entries{};
    std::vector<::bedrock::protocol::UUID> removed_entries{};
    std::vector<bool> trusted_skins{};

    friend bool operator==(const PlayerListPacket &, const PlayerListPacket &) = default;
};

}  // namespace v428

namespace v465 {

struct PlayerListPacket {
    static constexpr int Id = 63;
    ::bedrock::protocol::PlayerListPacketType action{};
    std::vector<::bedrock::protocol::v465::PlayerListEntry> entries{};
    std::vector<::bedrock::protocol::UUID> removed_entries{};
    std::vector<bool> trusted_skins{};

    friend bool operator==(const PlayerListPacket &, const PlayerListPacket &) = default;
};

}  // namespace v465

namespace v568 {

struct PlayerListPacket {
    static constexpr int Id = 63;
    ::bedrock::protocol::PlayerListPacketType action{};
    std::vector<::bedrock::protocol::v568::PlayerListEntry> entries{};
    std::vector<::bedrock::protocol::UUID> removed_entries{};
    std::vector<bool> trusted_skins{};

    friend bool operator==(const PlayerListPacket &, const PlayerListPacket &) = default;
};

}  // namespace v568

namespace v649 {

struct PlayerListPacket {
    static constexpr int Id = 63;
    ::bedrock::protocol::PlayerListPacketType action{};
    std::vector<::bedrock::protocol::v649::PlayerListEntry> entries{};
    std::vector<::bedrock::protocol::UUID> removed_entries{};
    std::vector<bool> trusted_skins{};

    friend bool operator==(const PlayerListPacket &, const PlayerListPacket &) = default;
};

}  // namespace v649

namespace v800 {

struct PlayerListPacket {
    static constexpr int Id = 63;
    ::bedrock::protocol::PlayerListPacketType action{};
    std::vector<::bedrock::protocol::v800::PlayerListEntry> entries{};
    std::vector<::bedrock::protocol::UUID> removed_entries{};
    std::vector<bool> trusted_skins{};

    friend bool operator==(const PlayerListPacket &, const PlayerListPacket &) = default;
};

}  // namespace v800

namespace v2168 {

struct PlayerListPacket {
    using RemoveEntry = ::bedrock::protocol::PlayerListPacket_nested::RemoveEntry;
    using AddEntry = ::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry;

    static constexpr int Id = 63;
    std::vector<std::variant<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, ::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry>> entries{};

    friend bool operator==(const PlayerListPacket &, const PlayerListPacket &) = default;
};

}  // namespace v2168

struct PlayerListPacket {
    using RemoveEntry = ::bedrock::protocol::PlayerListPacket_nested::RemoveEntry;
    using AddEntry = ::bedrock::protocol::PlayerListPacket_nested::AddEntry;

    static constexpr int Id = 63;
    std::vector<std::variant<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, ::bedrock::protocol::PlayerListPacket_nested::AddEntry>> entries{};

    friend bool operator==(const PlayerListPacket &, const PlayerListPacket &) = default;
};

namespace detail {

template <int V>
struct PlayerListPacket_;

template <int V> requires (V >= 407 && V < 419)
struct PlayerListPacket_<V> { using type = ::bedrock::protocol::v407::PlayerListPacket; };

template <int V> requires (V >= 419 && V < 428)
struct PlayerListPacket_<V> { using type = ::bedrock::protocol::v419::PlayerListPacket; };

template <int V> requires (V >= 428 && V < 465)
struct PlayerListPacket_<V> { using type = ::bedrock::protocol::v428::PlayerListPacket; };

template <int V> requires (V >= 465 && V < 568)
struct PlayerListPacket_<V> { using type = ::bedrock::protocol::v465::PlayerListPacket; };

template <int V> requires (V >= 568 && V < 649)
struct PlayerListPacket_<V> { using type = ::bedrock::protocol::v568::PlayerListPacket; };

template <int V> requires (V >= 649 && V < 800)
struct PlayerListPacket_<V> { using type = ::bedrock::protocol::v649::PlayerListPacket; };

template <int V> requires (V >= 800 && V < 2168)
struct PlayerListPacket_<V> { using type = ::bedrock::protocol::v800::PlayerListPacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct PlayerListPacket_<V> { using type = ::bedrock::protocol::v2168::PlayerListPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct PlayerListPacket_<V> { using type = ::bedrock::protocol::PlayerListPacket; };

}  // namespace detail

template <int V> using PlayerListPacket_ = typename detail::PlayerListPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PlayerListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PlayerListPacket>{"PlayerListPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::PlayerListPacket>{{
    "action",
    "entries",
    "removed_entries",
    "trusted_skins",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PlayerListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.entries;
        }
        else if constexpr (I == 2) {
            return value.removed_entries;
        }
        else {
            return value.trusted_skins;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::PlayerListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::PlayerListPacket>{"PlayerListPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v419::PlayerListPacket>{{
    "action",
    "entries",
    "removed_entries",
    "trusted_skins",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::PlayerListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.entries;
        }
        else if constexpr (I == 2) {
            return value.removed_entries;
        }
        else {
            return value.trusted_skins;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::PlayerListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::PlayerListPacket>{"PlayerListPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v428::PlayerListPacket>{{
    "action",
    "entries",
    "removed_entries",
    "trusted_skins",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::PlayerListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.entries;
        }
        else if constexpr (I == 2) {
            return value.removed_entries;
        }
        else {
            return value.trusted_skins;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::PlayerListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::PlayerListPacket>{"PlayerListPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v465::PlayerListPacket>{{
    "action",
    "entries",
    "removed_entries",
    "trusted_skins",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::PlayerListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.entries;
        }
        else if constexpr (I == 2) {
            return value.removed_entries;
        }
        else {
            return value.trusted_skins;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v568::PlayerListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v568::PlayerListPacket>{"PlayerListPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v568::PlayerListPacket>{{
    "action",
    "entries",
    "removed_entries",
    "trusted_skins",
}};

template <>
struct field_accessor<::bedrock::protocol::v568::PlayerListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.entries;
        }
        else if constexpr (I == 2) {
            return value.removed_entries;
        }
        else {
            return value.trusted_skins;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v649::PlayerListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v649::PlayerListPacket>{"PlayerListPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v649::PlayerListPacket>{{
    "action",
    "entries",
    "removed_entries",
    "trusted_skins",
}};

template <>
struct field_accessor<::bedrock::protocol::v649::PlayerListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.entries;
        }
        else if constexpr (I == 2) {
            return value.removed_entries;
        }
        else {
            return value.trusted_skins;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v800::PlayerListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v800::PlayerListPacket>{"PlayerListPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v800::PlayerListPacket>{{
    "action",
    "entries",
    "removed_entries",
    "trusted_skins",
}};

template <>
struct field_accessor<::bedrock::protocol::v800::PlayerListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.entries;
        }
        else if constexpr (I == 2) {
            return value.removed_entries;
        }
        else {
            return value.trusted_skins;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::PlayerListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::PlayerListPacket>{"PlayerListPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2168::PlayerListPacket>{{
    "entries",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::PlayerListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.entries;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerListPacket>{"PlayerListPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PlayerListPacket>{{
    "entries",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.entries;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PlayerListPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerListPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::PlayerListPacket, V> : Serializer<::bedrock::protocol::v407::PlayerListPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::PlayerListPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::PlayerListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::PlayerListPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 428)
struct Serializer<::bedrock::protocol::v419::PlayerListPacket, V> : Serializer<::bedrock::protocol::v419::PlayerListPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v428::PlayerListPacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::PlayerListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::PlayerListPacket, Errc>;
};

template <int V> requires (V >= 428 && V < 465)
struct Serializer<::bedrock::protocol::v428::PlayerListPacket, V> : Serializer<::bedrock::protocol::v428::PlayerListPacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::v465::PlayerListPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::PlayerListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::PlayerListPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 527)
struct Serializer<::bedrock::protocol::v465::PlayerListPacket, V> : Serializer<::bedrock::protocol::v465::PlayerListPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::v465::PlayerListPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::PlayerListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::PlayerListPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 568)
struct Serializer<::bedrock::protocol::v465::PlayerListPacket, V> : Serializer<::bedrock::protocol::v465::PlayerListPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::v568::PlayerListPacket, 568> {
    static constexpr int since = 568;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v568::PlayerListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v568::PlayerListPacket, Errc>;
};

template <int V> requires (V >= 568 && V < 649)
struct Serializer<::bedrock::protocol::v568::PlayerListPacket, V> : Serializer<::bedrock::protocol::v568::PlayerListPacket, 568> {};

template <>
struct Serializer<::bedrock::protocol::v649::PlayerListPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::PlayerListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::PlayerListPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 800)
struct Serializer<::bedrock::protocol::v649::PlayerListPacket, V> : Serializer<::bedrock::protocol::v649::PlayerListPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::v800::PlayerListPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::PlayerListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::PlayerListPacket, Errc>;
};

template <int V> requires (V >= 800 && V < 2168)
struct Serializer<::bedrock::protocol::v800::PlayerListPacket, V> : Serializer<::bedrock::protocol::v800::PlayerListPacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::v2168::PlayerListPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PlayerListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PlayerListPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::PlayerListPacket, V> : Serializer<::bedrock::protocol::v2168::PlayerListPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::PlayerListPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerListPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerListPacket, V> : Serializer<::bedrock::protocol::PlayerListPacket, 2225> {};

}  // namespace bedrock::protocol
