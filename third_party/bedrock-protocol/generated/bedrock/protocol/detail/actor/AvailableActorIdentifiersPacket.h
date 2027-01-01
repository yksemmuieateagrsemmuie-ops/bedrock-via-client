#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct AvailableActorIdentifiersPacket {
    static constexpr int Id = 119;
    ::bedrock::protocol::CompoundTag identifier_list{};

    friend bool operator==(const AvailableActorIdentifiersPacket &, const AvailableActorIdentifiersPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct AvailableActorIdentifiersPacket_ { using type = ::bedrock::protocol::AvailableActorIdentifiersPacket; };

}  // namespace detail

template <int V> using AvailableActorIdentifiersPacket_ = typename detail::AvailableActorIdentifiersPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AvailableActorIdentifiersPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AvailableActorIdentifiersPacket>{"AvailableActorIdentifiersPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::AvailableActorIdentifiersPacket>{{
    "identifier_list",
}};

template <>
struct field_accessor<::bedrock::protocol::AvailableActorIdentifiersPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.identifier_list;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AvailableActorIdentifiersPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableActorIdentifiersPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableActorIdentifiersPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::AvailableActorIdentifiersPacket, V> : Serializer<::bedrock::protocol::AvailableActorIdentifiersPacket, 407> {};

}  // namespace bedrock::protocol
