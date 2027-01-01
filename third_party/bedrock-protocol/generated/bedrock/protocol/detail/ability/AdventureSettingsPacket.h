#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ability/AdventureSettingsPacket/Flags.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/command/CommandPermissionLevel.h>
#include <bedrock/protocol/detail/command/PlayerPermissionLevel.h>

namespace bedrock::protocol {

namespace v407 {

struct AdventureSettingsPacket {
    using Flags = ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags;

    static constexpr int Id = 55;
    std::uint32_t flags{};
    ::bedrock::protocol::CommandPermissionLevel command_permissions{};
    std::uint32_t action_permissions{};
    ::bedrock::protocol::PlayerPermissionLevel player_permissions{};
    std::uint32_t custom_stored_permissions{};
    ::bedrock::protocol::ActorUniqueID unique_id{};

    friend bool operator==(const AdventureSettingsPacket &, const AdventureSettingsPacket &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct AdventureSettingsPacket_;

template <int V> requires (V >= 407 && V < 554)
struct AdventureSettingsPacket_<V> { using type = ::bedrock::protocol::v407::AdventureSettingsPacket; };

}  // namespace detail

template <int V> using AdventureSettingsPacket_ = typename detail::AdventureSettingsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AdventureSettingsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AdventureSettingsPacket>{"AdventureSettingsPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v407::AdventureSettingsPacket>{{
    "flags",
    "command_permissions",
    "action_permissions",
    "player_permissions",
    "custom_stored_permissions",
    "unique_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AdventureSettingsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.flags;
        }
        else if constexpr (I == 1) {
            return value.command_permissions;
        }
        else if constexpr (I == 2) {
            return value.action_permissions;
        }
        else if constexpr (I == 3) {
            return value.player_permissions;
        }
        else if constexpr (I == 4) {
            return value.custom_stored_permissions;
        }
        else {
            return value.unique_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AdventureSettingsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AdventureSettingsPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 554)
struct Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, V> : Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407> {};

}  // namespace bedrock::protocol
