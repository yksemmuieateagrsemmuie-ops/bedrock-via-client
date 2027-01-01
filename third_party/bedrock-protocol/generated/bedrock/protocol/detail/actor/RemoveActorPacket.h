#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

struct RemoveActorPacket {
    static constexpr int Id = 14;
    ::bedrock::protocol::ActorUniqueID entity_id{};

    friend bool operator==(const RemoveActorPacket &, const RemoveActorPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct RemoveActorPacket_ { using type = ::bedrock::protocol::RemoveActorPacket; };

}  // namespace detail

template <int V> using RemoveActorPacket_ = typename detail::RemoveActorPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RemoveActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RemoveActorPacket>{"RemoveActorPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::RemoveActorPacket>{{
    "entity_id",
}};

template <>
struct field_accessor<::bedrock::protocol::RemoveActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.entity_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::RemoveActorPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RemoveActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RemoveActorPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::RemoveActorPacket, V> : Serializer<::bedrock::protocol::RemoveActorPacket, 407> {};

}  // namespace bedrock::protocol
