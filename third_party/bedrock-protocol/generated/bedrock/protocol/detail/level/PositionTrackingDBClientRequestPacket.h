#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/PositionTrackingDBClientRequestPacket/Action.h>
#include <bedrock/protocol/detail/level/PositionTrackingId.h>

namespace bedrock::protocol {

struct PositionTrackingDBClientRequestPacket {
    using Action = ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action;

    static constexpr int Id = 154;
    ::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action action{};
    ::bedrock::protocol::PositionTrackingId id{};

    friend bool operator==(const PositionTrackingDBClientRequestPacket &, const PositionTrackingDBClientRequestPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PositionTrackingDBClientRequestPacket_ { using type = ::bedrock::protocol::PositionTrackingDBClientRequestPacket; };

}  // namespace detail

template <int V> using PositionTrackingDBClientRequestPacket_ = typename detail::PositionTrackingDBClientRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PositionTrackingDBClientRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PositionTrackingDBClientRequestPacket>{"PositionTrackingDBClientRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PositionTrackingDBClientRequestPacket>{{
    "action",
    "id",
}};

template <>
struct field_accessor<::bedrock::protocol::PositionTrackingDBClientRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else {
            return value.id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PositionTrackingDBClientRequestPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PositionTrackingDBClientRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PositionTrackingDBClientRequestPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::PositionTrackingDBClientRequestPacket, V> : Serializer<::bedrock::protocol::PositionTrackingDBClientRequestPacket, 407> {};

}  // namespace bedrock::protocol
