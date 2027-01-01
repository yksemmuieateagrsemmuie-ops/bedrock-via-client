#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/player/PlayerListPacketType.h>

namespace bedrock::protocol {

namespace PlayerListPacket_nested {

struct RemoveEntry {
    ::bedrock::protocol::PlayerListPacketType action{};
    ::bedrock::protocol::UUID uuid{};

    friend bool operator==(const RemoveEntry &, const RemoveEntry &) = default;
};

}  // namespace PlayerListPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry>{"PlayerListPacket::RemoveEntry"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry>{{
    "action",
    "uuid",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else {
            return value.uuid;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerListPacket_nested::RemoveEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, V> : Serializer<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, 2168> {};

}  // namespace bedrock::protocol
