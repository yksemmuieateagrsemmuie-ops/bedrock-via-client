#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/ItemStackNetId.h>

namespace bedrock::protocol {

namespace v407 {

struct InventoryContentItem {
    ::bedrock::protocol::ItemStackNetId net_id{};
    ::bedrock::protocol::v407::ItemInstance item{};

    friend bool operator==(const InventoryContentItem &, const InventoryContentItem &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct InventoryContentItem_;

template <int V> requires (V >= 407 && V < 431)
struct InventoryContentItem_<V> { using type = ::bedrock::protocol::v407::InventoryContentItem; };

}  // namespace detail

template <int V> using InventoryContentItem_ = typename detail::InventoryContentItem_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::InventoryContentItem> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::InventoryContentItem>{"InventoryContentItem"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::InventoryContentItem>{{
    "net_id",
    "item",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::InventoryContentItem> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.net_id;
        }
        else {
            return value.item;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::InventoryContentItem, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryContentItem &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryContentItem, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::InventoryContentItem, V> : Serializer<::bedrock::protocol::v407::InventoryContentItem, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::InventoryContentItem, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryContentItem &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryContentItem, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::InventoryContentItem, V> : Serializer<::bedrock::protocol::v407::InventoryContentItem, 419> {};

}  // namespace bedrock::protocol
