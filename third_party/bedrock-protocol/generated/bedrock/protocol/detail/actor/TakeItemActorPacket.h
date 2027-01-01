#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>

namespace bedrock::protocol {

struct TakeItemActorPacket {
    static constexpr int Id = 17;
    ::bedrock::protocol::ActorRuntimeID item_id{};
    ::bedrock::protocol::ActorRuntimeID actor_id{};

    friend bool operator==(const TakeItemActorPacket &, const TakeItemActorPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct TakeItemActorPacket_ { using type = ::bedrock::protocol::TakeItemActorPacket; };

}  // namespace detail

template <int V> using TakeItemActorPacket_ = typename detail::TakeItemActorPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TakeItemActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TakeItemActorPacket>{"TakeItemActorPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::TakeItemActorPacket>{{
    "item_id",
    "actor_id",
}};

template <>
struct field_accessor<::bedrock::protocol::TakeItemActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.item_id;
        }
        else {
            return value.actor_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TakeItemActorPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TakeItemActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TakeItemActorPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::TakeItemActorPacket, V> : Serializer<::bedrock::protocol::TakeItemActorPacket, 407> {};

}  // namespace bedrock::protocol
