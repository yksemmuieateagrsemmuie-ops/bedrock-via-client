#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/movement/MoveActorAbsoluteData.h>

namespace bedrock::protocol {

struct MoveActorAbsolutePacket {
    static constexpr int Id = 18;
    ::bedrock::protocol::MoveActorAbsoluteData move_data{};

    friend bool operator==(const MoveActorAbsolutePacket &, const MoveActorAbsolutePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MoveActorAbsolutePacket_ { using type = ::bedrock::protocol::MoveActorAbsolutePacket; };

}  // namespace detail

template <int V> using MoveActorAbsolutePacket_ = typename detail::MoveActorAbsolutePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MoveActorAbsolutePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MoveActorAbsolutePacket>{"MoveActorAbsolutePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::MoveActorAbsolutePacket>{{
    "move_data",
}};

template <>
struct field_accessor<::bedrock::protocol::MoveActorAbsolutePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.move_data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MoveActorAbsolutePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MoveActorAbsolutePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MoveActorAbsolutePacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::MoveActorAbsolutePacket, V> : Serializer<::bedrock::protocol::MoveActorAbsolutePacket, 407> {};

}  // namespace bedrock::protocol
