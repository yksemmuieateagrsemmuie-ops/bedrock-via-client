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

struct ClientboundDataDrivenUIReloadPacket {
    static constexpr int Id = 335;

    friend bool operator==(const ClientboundDataDrivenUIReloadPacket &, const ClientboundDataDrivenUIReloadPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundDataDrivenUIReloadPacket_;

template <int V> requires (V >= 924 && V <= 2259)
struct ClientboundDataDrivenUIReloadPacket_<V> { using type = ::bedrock::protocol::ClientboundDataDrivenUIReloadPacket; };

}  // namespace detail

template <int V> using ClientboundDataDrivenUIReloadPacket_ = typename detail::ClientboundDataDrivenUIReloadPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundDataDrivenUIReloadPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundDataDrivenUIReloadPacket>{"ClientboundDataDrivenUIReloadPacket"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ClientboundDataDrivenUIReloadPacket>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundDataDrivenUIReloadPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundDataDrivenUIReloadPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundDataDrivenUIReloadPacket, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundDataDrivenUIReloadPacket, V> : Serializer<::bedrock::protocol::ClientboundDataDrivenUIReloadPacket, 924> {};

}  // namespace bedrock::protocol
