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

namespace v924 {

struct ClientboundDataDrivenUICloseAllScreensPacket {
    static constexpr int Id = 334;

    friend bool operator==(const ClientboundDataDrivenUICloseAllScreensPacket &, const ClientboundDataDrivenUICloseAllScreensPacket &) = default;
};

}  // namespace v924

namespace detail {

template <int V>
struct ClientboundDataDrivenUICloseAllScreensPacket_;

template <int V> requires (V >= 924 && V < 944)
struct ClientboundDataDrivenUICloseAllScreensPacket_<V> { using type = ::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket; };

}  // namespace detail

template <int V> using ClientboundDataDrivenUICloseAllScreensPacket_ = typename detail::ClientboundDataDrivenUICloseAllScreensPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket>{"ClientboundDataDrivenUICloseAllScreensPacket"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket, V> : Serializer<::bedrock::protocol::v924::ClientboundDataDrivenUICloseAllScreensPacket, 924> {};

}  // namespace bedrock::protocol
