#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemFrameDropItemPacket {
    static constexpr int Id = 71;
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};

    friend bool operator==(const ItemFrameDropItemPacket &, const ItemFrameDropItemPacket &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct ItemFrameDropItemPacket_;

template <int V> requires (V >= 407 && V < 662)
struct ItemFrameDropItemPacket_<V> { using type = ::bedrock::protocol::v407::ItemFrameDropItemPacket; };

}  // namespace detail

template <int V> using ItemFrameDropItemPacket_ = typename detail::ItemFrameDropItemPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemFrameDropItemPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemFrameDropItemPacket>{"ItemFrameDropItemPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::ItemFrameDropItemPacket>{{
    "pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemFrameDropItemPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.pos;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemFrameDropItemPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemFrameDropItemPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemFrameDropItemPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 662)
struct Serializer<::bedrock::protocol::v407::ItemFrameDropItemPacket, V> : Serializer<::bedrock::protocol::v407::ItemFrameDropItemPacket, 407> {};

}  // namespace bedrock::protocol
