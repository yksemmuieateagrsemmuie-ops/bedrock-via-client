#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/presence/PartyDestinationCookieIntent.h>

namespace bedrock::protocol {

struct SendPartyDestinationCookiePacket {
    static constexpr int Id = 349;
    std::string cookie{};
    ::bedrock::protocol::PartyDestinationCookieIntent intent{};
    std::string destination_name{};

    friend bool operator==(const SendPartyDestinationCookiePacket &, const SendPartyDestinationCookiePacket &) = default;
};

namespace detail {

template <int V>
struct SendPartyDestinationCookiePacket_;

template <int V> requires (V >= 1001 && V <= 2259)
struct SendPartyDestinationCookiePacket_<V> { using type = ::bedrock::protocol::SendPartyDestinationCookiePacket; };

}  // namespace detail

template <int V> using SendPartyDestinationCookiePacket_ = typename detail::SendPartyDestinationCookiePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SendPartyDestinationCookiePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SendPartyDestinationCookiePacket>{"SendPartyDestinationCookiePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SendPartyDestinationCookiePacket>{{
    "cookie",
    "intent",
    "destination_name",
}};

template <>
struct field_accessor<::bedrock::protocol::SendPartyDestinationCookiePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cookie;
        }
        else if constexpr (I == 1) {
            return value.intent;
        }
        else {
            return value.destination_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SendPartyDestinationCookiePacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SendPartyDestinationCookiePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SendPartyDestinationCookiePacket, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::SendPartyDestinationCookiePacket, V> : Serializer<::bedrock::protocol::SendPartyDestinationCookiePacket, 1001> {};

}  // namespace bedrock::protocol
