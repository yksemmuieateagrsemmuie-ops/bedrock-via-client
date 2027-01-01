#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemComponentEntry.h>

namespace bedrock::protocol {

namespace v419 {

struct ItemComponentPacket {
    static constexpr int Id = 162;
    std::vector<::bedrock::protocol::ItemComponentEntry> items{};

    friend bool operator==(const ItemComponentPacket &, const ItemComponentPacket &) = default;
};

}  // namespace v419

namespace detail {

template <int V>
struct ItemComponentPacket_;

template <int V> requires (V >= 419 && V < 776)
struct ItemComponentPacket_<V> { using type = ::bedrock::protocol::v419::ItemComponentPacket; };

}  // namespace detail

template <int V> using ItemComponentPacket_ = typename detail::ItemComponentPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::ItemComponentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::ItemComponentPacket>{"ItemComponentPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v419::ItemComponentPacket>{{
    "items",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::ItemComponentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.items;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v419::ItemComponentPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::ItemComponentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::ItemComponentPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 776)
struct Serializer<::bedrock::protocol::v419::ItemComponentPacket, V> : Serializer<::bedrock::protocol::v419::ItemComponentPacket, 419> {};

}  // namespace bedrock::protocol
