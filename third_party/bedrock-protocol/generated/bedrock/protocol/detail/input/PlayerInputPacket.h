#pragma once
// IWYU pragma: private, include <bedrock/protocol/input.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec2.h>

namespace bedrock::protocol {

namespace v407 {

struct PlayerInputPacket {
    static constexpr int Id = 57;
    ::bedrock::protocol::Vec2 mov{};
    bool is_jumping{};
    bool is_sneaking{};

    friend bool operator==(const PlayerInputPacket &, const PlayerInputPacket &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct PlayerInputPacket_;

template <int V> requires (V >= 407 && V < 800)
struct PlayerInputPacket_<V> { using type = ::bedrock::protocol::v407::PlayerInputPacket; };

}  // namespace detail

template <int V> using PlayerInputPacket_ = typename detail::PlayerInputPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PlayerInputPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PlayerInputPacket>{"PlayerInputPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::PlayerInputPacket>{{
    "mov",
    "is_jumping",
    "is_sneaking",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PlayerInputPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.mov;
        }
        else if constexpr (I == 1) {
            return value.is_jumping;
        }
        else {
            return value.is_sneaking;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PlayerInputPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerInputPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerInputPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::v407::PlayerInputPacket, V> : Serializer<::bedrock::protocol::v407::PlayerInputPacket, 407> {};

}  // namespace bedrock::protocol
