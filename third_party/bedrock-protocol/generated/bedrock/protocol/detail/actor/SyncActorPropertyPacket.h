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

struct SyncActorPropertyPacket {
    static constexpr int Id = 165;
    ::bedrock::protocol::CompoundTag property_data{};

    friend bool operator==(const SyncActorPropertyPacket &, const SyncActorPropertyPacket &) = default;
};

namespace detail {

template <int V>
struct SyncActorPropertyPacket_;

template <int V> requires (V >= 440 && V <= 2259)
struct SyncActorPropertyPacket_<V> { using type = ::bedrock::protocol::SyncActorPropertyPacket; };

}  // namespace detail

template <int V> using SyncActorPropertyPacket_ = typename detail::SyncActorPropertyPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SyncActorPropertyPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SyncActorPropertyPacket>{"SyncActorPropertyPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SyncActorPropertyPacket>{{
    "property_data",
}};

template <>
struct field_accessor<::bedrock::protocol::SyncActorPropertyPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.property_data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SyncActorPropertyPacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncActorPropertyPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncActorPropertyPacket, Errc>;
};

template <int V> requires (V >= 440 && V <= 2259)
struct Serializer<::bedrock::protocol::SyncActorPropertyPacket, V> : Serializer<::bedrock::protocol::SyncActorPropertyPacket, 440> {};

}  // namespace bedrock::protocol
