#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemStackNetId.h>
#include <bedrock/protocol/detail/transaction/InventoryAction.h>

namespace bedrock::protocol {

namespace v407 {

struct InventoryActionWithNetId {
    ::bedrock::protocol::v407::InventoryAction action{};
    ::bedrock::protocol::ItemStackNetId net_id{};

    friend bool operator==(const InventoryActionWithNetId &, const InventoryActionWithNetId &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct InventoryActionWithNetId_;

template <int V> requires (V >= 407 && V < 431)
struct InventoryActionWithNetId_<V> { using type = ::bedrock::protocol::v407::InventoryActionWithNetId; };

}  // namespace detail

template <int V> using InventoryActionWithNetId_ = typename detail::InventoryActionWithNetId_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::InventoryActionWithNetId> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::InventoryActionWithNetId>{"InventoryActionWithNetId"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::InventoryActionWithNetId>{{
    "action",
    "net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::InventoryActionWithNetId> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else {
            return value.net_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryActionWithNetId &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryActionWithNetId, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, V> : Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryActionWithNetId &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryActionWithNetId, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, V> : Serializer<::bedrock::protocol::v407::InventoryActionWithNetId, 419> {};

}  // namespace bedrock::protocol
