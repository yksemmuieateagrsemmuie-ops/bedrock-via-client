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

#include <bedrock/protocol/detail/ability/RequestPermissionsPacket/CustomPermissions.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/command/PlayerPermissionLevel.h>

namespace bedrock::protocol {

struct RequestPermissionsPacket {
    using CustomPermissions = ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions;

    static constexpr int Id = 185;
    ::bedrock::protocol::ActorUniqueID target_player_id{};
    ::bedrock::protocol::PlayerPermissionLevel player_permissions{};
    std::uint16_t custom_permission_flags{};

    friend bool operator==(const RequestPermissionsPacket &, const RequestPermissionsPacket &) = default;
};

namespace detail {

template <int V>
struct RequestPermissionsPacket_;

template <int V> requires (V >= 527 && V <= 2259)
struct RequestPermissionsPacket_<V> { using type = ::bedrock::protocol::RequestPermissionsPacket; };

}  // namespace detail

template <int V> using RequestPermissionsPacket_ = typename detail::RequestPermissionsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RequestPermissionsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RequestPermissionsPacket>{"RequestPermissionsPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::RequestPermissionsPacket>{{
    "target_player_id",
    "player_permissions",
    "custom_permission_flags",
}};

template <>
struct field_accessor<::bedrock::protocol::RequestPermissionsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.target_player_id;
        }
        else if constexpr (I == 1) {
            return value.player_permissions;
        }
        else {
            return value.custom_permission_flags;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::RequestPermissionsPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestPermissionsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestPermissionsPacket, Errc>;
};

template <int V> requires (V >= 527 && V <= 2259)
struct Serializer<::bedrock::protocol::RequestPermissionsPacket, V> : Serializer<::bedrock::protocol::RequestPermissionsPacket, 527> {};

}  // namespace bedrock::protocol
