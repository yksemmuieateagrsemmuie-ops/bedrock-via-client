#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/movement/ServerAuthMovementMode.h>

namespace bedrock::protocol {

namespace v748 {

struct SetMovementAuthorityPacket {
    static constexpr int Id = 319;
    ::bedrock::protocol::v407::ServerAuthMovementMode new_auth_movement_mode{};

    friend bool operator==(const SetMovementAuthorityPacket &, const SetMovementAuthorityPacket &) = default;
};

}  // namespace v748

namespace detail {

template <int V>
struct SetMovementAuthorityPacket_;

template <int V> requires (V >= 748 && V < 818)
struct SetMovementAuthorityPacket_<V> { using type = ::bedrock::protocol::v748::SetMovementAuthorityPacket; };

}  // namespace detail

template <int V> using SetMovementAuthorityPacket_ = typename detail::SetMovementAuthorityPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::SetMovementAuthorityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::SetMovementAuthorityPacket>{"SetMovementAuthorityPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v748::SetMovementAuthorityPacket>{{
    "new_auth_movement_mode",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::SetMovementAuthorityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.new_auth_movement_mode;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v748::SetMovementAuthorityPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::SetMovementAuthorityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::SetMovementAuthorityPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 818)
struct Serializer<::bedrock::protocol::v748::SetMovementAuthorityPacket, V> : Serializer<::bedrock::protocol::v748::SetMovementAuthorityPacket, 748> {};

}  // namespace bedrock::protocol
