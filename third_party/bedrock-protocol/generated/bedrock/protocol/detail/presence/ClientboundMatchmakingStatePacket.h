#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/presence/MatchmakingState.h>
#include <bedrock/protocol/detail/presence/MatchmakingStateOptions.h>

namespace bedrock::protocol {

struct ClientboundMatchmakingStatePacket {
    static constexpr int Id = 353;
    ::bedrock::protocol::MatchmakingState state{};
    std::string destination_name{};
    std::optional<::bedrock::protocol::MatchmakingStateOptions> options{};

    friend bool operator==(const ClientboundMatchmakingStatePacket &, const ClientboundMatchmakingStatePacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundMatchmakingStatePacket_;

template <int V> requires (V >= 2225 && V <= 2259)
struct ClientboundMatchmakingStatePacket_<V> { using type = ::bedrock::protocol::ClientboundMatchmakingStatePacket; };

}  // namespace detail

template <int V> using ClientboundMatchmakingStatePacket_ = typename detail::ClientboundMatchmakingStatePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundMatchmakingStatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundMatchmakingStatePacket>{"ClientboundMatchmakingStatePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ClientboundMatchmakingStatePacket>{{
    "state",
    "destination_name",
    "options",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundMatchmakingStatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.state;
        }
        else if constexpr (I == 1) {
            return value.destination_name;
        }
        else {
            return value.options;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundMatchmakingStatePacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundMatchmakingStatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundMatchmakingStatePacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundMatchmakingStatePacket, V> : Serializer<::bedrock::protocol::ClientboundMatchmakingStatePacket, 2225> {};

}  // namespace bedrock::protocol
