#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/game/ShowCreditsPacket/CreditsState.h>

namespace bedrock::protocol {

struct ShowCreditsPacket {
    using CreditsState = ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState;

    static constexpr int Id = 75;
    ::bedrock::protocol::ActorRuntimeID player_id{};
    ::bedrock::protocol::ShowCreditsPacket_nested::CreditsState credits_state{};

    friend bool operator==(const ShowCreditsPacket &, const ShowCreditsPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ShowCreditsPacket_ { using type = ::bedrock::protocol::ShowCreditsPacket; };

}  // namespace detail

template <int V> using ShowCreditsPacket_ = typename detail::ShowCreditsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ShowCreditsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ShowCreditsPacket>{"ShowCreditsPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ShowCreditsPacket>{{
    "player_id",
    "credits_state",
}};

template <>
struct field_accessor<::bedrock::protocol::ShowCreditsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_id;
        }
        else {
            return value.credits_state;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ShowCreditsPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ShowCreditsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ShowCreditsPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ShowCreditsPacket, V> : Serializer<::bedrock::protocol::ShowCreditsPacket, 407> {};

}  // namespace bedrock::protocol
