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

#include <bedrock/protocol/detail/item/ItemData.h>

namespace bedrock::protocol {

struct ItemRegistryPacket {
    static constexpr int Id = 162;
    std::vector<::bedrock::protocol::ItemData> items{};

    friend bool operator==(const ItemRegistryPacket &, const ItemRegistryPacket &) = default;
};

namespace detail {

template <int V>
struct ItemRegistryPacket_;

template <int V> requires (V >= 776 && V <= 2259)
struct ItemRegistryPacket_<V> { using type = ::bedrock::protocol::ItemRegistryPacket; };

}  // namespace detail

template <int V> using ItemRegistryPacket_ = typename detail::ItemRegistryPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemRegistryPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemRegistryPacket>{"ItemRegistryPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ItemRegistryPacket>{{
    "items",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemRegistryPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.items;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemRegistryPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemRegistryPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemRegistryPacket, Errc>;
};

template <int V> requires (V >= 776 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemRegistryPacket, V> : Serializer<::bedrock::protocol::ItemRegistryPacket, 776> {};

}  // namespace bedrock::protocol
