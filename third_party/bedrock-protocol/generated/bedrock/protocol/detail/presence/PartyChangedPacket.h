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

#include <bedrock/protocol/detail/player/PlayerPartyInfo.h>

namespace bedrock::protocol {

namespace v944 {

struct PartyChangedPacket {
    static constexpr int Id = 342;
    std::optional<std::string> party_id{};

    friend bool operator==(const PartyChangedPacket &, const PartyChangedPacket &) = default;
};

}  // namespace v944

struct PartyChangedPacket {
    static constexpr int Id = 342;
    std::optional<::bedrock::protocol::PlayerPartyInfo> party_info{};

    friend bool operator==(const PartyChangedPacket &, const PartyChangedPacket &) = default;
};

namespace detail {

template <int V>
struct PartyChangedPacket_;

template <int V> requires (V >= 944 && V < 975)
struct PartyChangedPacket_<V> { using type = ::bedrock::protocol::v944::PartyChangedPacket; };

template <int V> requires (V >= 975 && V <= 2259)
struct PartyChangedPacket_<V> { using type = ::bedrock::protocol::PartyChangedPacket; };

}  // namespace detail

template <int V> using PartyChangedPacket_ = typename detail::PartyChangedPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::PartyChangedPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::PartyChangedPacket>{"PartyChangedPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v944::PartyChangedPacket>{{
    "party_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::PartyChangedPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.party_id;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PartyChangedPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PartyChangedPacket>{"PartyChangedPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PartyChangedPacket>{{
    "party_info",
}};

template <>
struct field_accessor<::bedrock::protocol::PartyChangedPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.party_info;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v944::PartyChangedPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::PartyChangedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::PartyChangedPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 975)
struct Serializer<::bedrock::protocol::v944::PartyChangedPacket, V> : Serializer<::bedrock::protocol::v944::PartyChangedPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::PartyChangedPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PartyChangedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PartyChangedPacket, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::PartyChangedPacket, V> : Serializer<::bedrock::protocol::PartyChangedPacket, 975> {};

}  // namespace bedrock::protocol
