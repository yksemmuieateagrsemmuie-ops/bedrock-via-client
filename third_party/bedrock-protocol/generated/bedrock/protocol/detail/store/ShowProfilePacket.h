#pragma once
// IWYU pragma: private, include <bedrock/protocol/store.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ShowProfilePacket {
    static constexpr int Id = 104;
    std::string player_xuid{};

    friend bool operator==(const ShowProfilePacket &, const ShowProfilePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ShowProfilePacket_ { using type = ::bedrock::protocol::ShowProfilePacket; };

}  // namespace detail

template <int V> using ShowProfilePacket_ = typename detail::ShowProfilePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ShowProfilePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ShowProfilePacket>{"ShowProfilePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ShowProfilePacket>{{
    "player_xuid",
}};

template <>
struct field_accessor<::bedrock::protocol::ShowProfilePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.player_xuid;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ShowProfilePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ShowProfilePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ShowProfilePacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ShowProfilePacket, V> : Serializer<::bedrock::protocol::ShowProfilePacket, 407> {};

}  // namespace bedrock::protocol
