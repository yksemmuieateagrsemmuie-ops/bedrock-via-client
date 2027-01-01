#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorLink.h>

namespace bedrock::protocol {

namespace v407 {

struct SetActorLinkPacket {
    static constexpr int Id = 41;
    ::bedrock::protocol::v407::ActorLink link{};

    friend bool operator==(const SetActorLinkPacket &, const SetActorLinkPacket &) = default;
};

}  // namespace v407

struct SetActorLinkPacket {
    static constexpr int Id = 41;
    ::bedrock::protocol::ActorLink link{};

    friend bool operator==(const SetActorLinkPacket &, const SetActorLinkPacket &) = default;
};

namespace detail {

template <int V>
struct SetActorLinkPacket_;

template <int V> requires (V >= 407 && V < 712)
struct SetActorLinkPacket_<V> { using type = ::bedrock::protocol::v407::SetActorLinkPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct SetActorLinkPacket_<V> { using type = ::bedrock::protocol::SetActorLinkPacket; };

}  // namespace detail

template <int V> using SetActorLinkPacket_ = typename detail::SetActorLinkPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SetActorLinkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SetActorLinkPacket>{"SetActorLinkPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::SetActorLinkPacket>{{
    "link",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SetActorLinkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.link;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetActorLinkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetActorLinkPacket>{"SetActorLinkPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetActorLinkPacket>{{
    "link",
}};

template <>
struct field_accessor<::bedrock::protocol::SetActorLinkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.link;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SetActorLinkPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetActorLinkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetActorLinkPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::SetActorLinkPacket, V> : Serializer<::bedrock::protocol::v407::SetActorLinkPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::SetActorLinkPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetActorLinkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetActorLinkPacket, Errc>;
};

template <int V> requires (V >= 712 && V <= 2259)
struct Serializer<::bedrock::protocol::SetActorLinkPacket, V> : Serializer<::bedrock::protocol::SetActorLinkPacket, 712> {};

}  // namespace bedrock::protocol
