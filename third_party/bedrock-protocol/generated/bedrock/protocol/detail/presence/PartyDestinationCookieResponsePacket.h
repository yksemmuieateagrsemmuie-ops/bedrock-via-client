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

namespace bedrock::protocol {

struct PartyDestinationCookieResponsePacket {
    static constexpr int Id = 350;
    std::string cookie{};
    bool accepted{};

    friend bool operator==(const PartyDestinationCookieResponsePacket &, const PartyDestinationCookieResponsePacket &) = default;
};

namespace detail {

template <int V>
struct PartyDestinationCookieResponsePacket_;

template <int V> requires (V >= 1001 && V <= 2259)
struct PartyDestinationCookieResponsePacket_<V> { using type = ::bedrock::protocol::PartyDestinationCookieResponsePacket; };

}  // namespace detail

template <int V> using PartyDestinationCookieResponsePacket_ = typename detail::PartyDestinationCookieResponsePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PartyDestinationCookieResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PartyDestinationCookieResponsePacket>{"PartyDestinationCookieResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PartyDestinationCookieResponsePacket>{{
    "cookie",
    "accepted",
}};

template <>
struct field_accessor<::bedrock::protocol::PartyDestinationCookieResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cookie;
        }
        else {
            return value.accepted;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PartyDestinationCookieResponsePacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PartyDestinationCookieResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PartyDestinationCookieResponsePacket, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::PartyDestinationCookieResponsePacket, V> : Serializer<::bedrock::protocol::PartyDestinationCookieResponsePacket, 1001> {};

}  // namespace bedrock::protocol
