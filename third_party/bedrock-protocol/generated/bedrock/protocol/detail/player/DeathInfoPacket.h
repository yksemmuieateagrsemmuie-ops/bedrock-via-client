#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/player/DeathInfoPacket/DeathCauseMessage.h>

namespace bedrock::protocol {

struct DeathInfoPacket {
    using DeathCauseMessage = ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage;

    static constexpr int Id = 189;
    ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage death_cause_message{};

    friend bool operator==(const DeathInfoPacket &, const DeathInfoPacket &) = default;
};

namespace detail {

template <int V>
struct DeathInfoPacket_;

template <int V> requires (V >= 534 && V <= 2259)
struct DeathInfoPacket_<V> { using type = ::bedrock::protocol::DeathInfoPacket; };

}  // namespace detail

template <int V> using DeathInfoPacket_ = typename detail::DeathInfoPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DeathInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DeathInfoPacket>{"DeathInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::DeathInfoPacket>{{
    "death_cause_message",
}};

template <>
struct field_accessor<::bedrock::protocol::DeathInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.death_cause_message;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DeathInfoPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DeathInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DeathInfoPacket, Errc>;
};

template <int V> requires (V >= 534 && V <= 2259)
struct Serializer<::bedrock::protocol::DeathInfoPacket, V> : Serializer<::bedrock::protocol::DeathInfoPacket, 534> {};

}  // namespace bedrock::protocol
