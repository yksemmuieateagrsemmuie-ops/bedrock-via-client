#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/PositionTrackingDBServerBroadcastPacket/Action.h>
#include <bedrock/protocol/detail/level/PositionTrackingId.h>

namespace bedrock::protocol {

struct PositionTrackingDBServerBroadcastPacket {
    using Action = ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action;

    static constexpr int Id = 153;
    ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action action{};
    ::bedrock::protocol::PositionTrackingId id{};
    ::bedrock::protocol::CompoundTag data{};

    friend bool operator==(const PositionTrackingDBServerBroadcastPacket &, const PositionTrackingDBServerBroadcastPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PositionTrackingDBServerBroadcastPacket_ { using type = ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket; };

}  // namespace detail

template <int V> using PositionTrackingDBServerBroadcastPacket_ = typename detail::PositionTrackingDBServerBroadcastPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket>{"PositionTrackingDBServerBroadcastPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket>{{
    "action",
    "id",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket, V> : Serializer<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket, 407> {};

}  // namespace bedrock::protocol
