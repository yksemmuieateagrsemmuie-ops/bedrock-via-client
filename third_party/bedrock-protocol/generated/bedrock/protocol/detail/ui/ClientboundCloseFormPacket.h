#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ClientboundCloseFormPacket {
    static constexpr int Id = 310;

    friend bool operator==(const ClientboundCloseFormPacket &, const ClientboundCloseFormPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundCloseFormPacket_;

template <int V> requires (V >= 686 && V <= 2259)
struct ClientboundCloseFormPacket_<V> { using type = ::bedrock::protocol::ClientboundCloseFormPacket; };

}  // namespace detail

template <int V> using ClientboundCloseFormPacket_ = typename detail::ClientboundCloseFormPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundCloseFormPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundCloseFormPacket>{"ClientboundCloseFormPacket"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ClientboundCloseFormPacket>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundCloseFormPacket, 686> {
    static constexpr int since = 686;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundCloseFormPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundCloseFormPacket, Errc>;
};

template <int V> requires (V >= 686 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundCloseFormPacket, V> : Serializer<::bedrock::protocol::ClientboundCloseFormPacket, 686> {};

}  // namespace bedrock::protocol
