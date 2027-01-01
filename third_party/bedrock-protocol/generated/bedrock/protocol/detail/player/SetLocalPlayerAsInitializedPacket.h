#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>

namespace bedrock::protocol {

struct SetLocalPlayerAsInitializedPacket {
    static constexpr int Id = 113;
    ::bedrock::protocol::ActorRuntimeID player_id{};

    friend bool operator==(const SetLocalPlayerAsInitializedPacket &, const SetLocalPlayerAsInitializedPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SetLocalPlayerAsInitializedPacket_ { using type = ::bedrock::protocol::SetLocalPlayerAsInitializedPacket; };

}  // namespace detail

template <int V> using SetLocalPlayerAsInitializedPacket_ = typename detail::SetLocalPlayerAsInitializedPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetLocalPlayerAsInitializedPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetLocalPlayerAsInitializedPacket>{"SetLocalPlayerAsInitializedPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetLocalPlayerAsInitializedPacket>{{
    "player_id",
}};

template <>
struct field_accessor<::bedrock::protocol::SetLocalPlayerAsInitializedPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.player_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetLocalPlayerAsInitializedPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLocalPlayerAsInitializedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLocalPlayerAsInitializedPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SetLocalPlayerAsInitializedPacket, V> : Serializer<::bedrock::protocol::SetLocalPlayerAsInitializedPacket, 407> {};

}  // namespace bedrock::protocol
