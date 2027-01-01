#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/GameType.h>

namespace bedrock::protocol {

struct SetDefaultGameTypePacket {
    static constexpr int Id = 105;
    ::bedrock::protocol::GameType default_game_type{};

    friend bool operator==(const SetDefaultGameTypePacket &, const SetDefaultGameTypePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SetDefaultGameTypePacket_ { using type = ::bedrock::protocol::SetDefaultGameTypePacket; };

}  // namespace detail

template <int V> using SetDefaultGameTypePacket_ = typename detail::SetDefaultGameTypePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetDefaultGameTypePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetDefaultGameTypePacket>{"SetDefaultGameTypePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetDefaultGameTypePacket>{{
    "default_game_type",
}};

template <>
struct field_accessor<::bedrock::protocol::SetDefaultGameTypePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.default_game_type;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetDefaultGameTypePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetDefaultGameTypePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 448)
struct Serializer<::bedrock::protocol::SetDefaultGameTypePacket, V> : Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetDefaultGameTypePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetDefaultGameTypePacket, Errc>;
};

template <int V> requires (V >= 448 && V < 503)
struct Serializer<::bedrock::protocol::SetDefaultGameTypePacket, V> : Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetDefaultGameTypePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetDefaultGameTypePacket, Errc>;
};

template <int V> requires (V >= 503 && V <= 2259)
struct Serializer<::bedrock::protocol::SetDefaultGameTypePacket, V> : Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 503> {};

}  // namespace bedrock::protocol
