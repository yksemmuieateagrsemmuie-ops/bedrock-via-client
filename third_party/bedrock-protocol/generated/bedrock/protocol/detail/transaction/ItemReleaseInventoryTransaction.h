#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/item/HandSlot.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/transaction/InventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/ItemReleaseInventoryTransaction/ActionType.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemReleaseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType;

    ::bedrock::protocol::v407::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType action_type{};
    std::int32_t slot{};
    ::bedrock::protocol::v407::ItemInstance item{};
    ::bedrock::protocol::Vec3 from_pos{};

    friend bool operator==(const ItemReleaseInventoryTransaction &, const ItemReleaseInventoryTransaction &) = default;
};

}  // namespace v407

namespace v431 {

struct ItemReleaseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType;

    ::bedrock::protocol::v431::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType action_type{};
    std::int32_t slot{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};

    friend bool operator==(const ItemReleaseInventoryTransaction &, const ItemReleaseInventoryTransaction &) = default;
};

}  // namespace v431

namespace v1001 {

struct ItemReleaseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType;

    ::bedrock::protocol::v1001::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType action_type{};
    std::int32_t slot{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};

    friend bool operator==(const ItemReleaseInventoryTransaction &, const ItemReleaseInventoryTransaction &) = default;
};

}  // namespace v1001

namespace v2168 {

struct ItemReleaseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType;

    ::bedrock::protocol::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType action_type{};
    std::int32_t slot{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};

    friend bool operator==(const ItemReleaseInventoryTransaction &, const ItemReleaseInventoryTransaction &) = default;
};

}  // namespace v2168

struct ItemReleaseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType;

    ::bedrock::protocol::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType action_type{};
    std::int32_t slot{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::HandSlot hand{};

    friend bool operator==(const ItemReleaseInventoryTransaction &, const ItemReleaseInventoryTransaction &) = default;
};

namespace detail {

template <int V>
struct ItemReleaseInventoryTransaction_;

template <int V> requires (V >= 407 && V < 431)
struct ItemReleaseInventoryTransaction_<V> { using type = ::bedrock::protocol::v407::ItemReleaseInventoryTransaction; };

template <int V> requires (V >= 431 && V < 1001)
struct ItemReleaseInventoryTransaction_<V> { using type = ::bedrock::protocol::v431::ItemReleaseInventoryTransaction; };

template <int V> requires (V >= 1001 && V < 2168)
struct ItemReleaseInventoryTransaction_<V> { using type = ::bedrock::protocol::v1001::ItemReleaseInventoryTransaction; };

template <int V> requires (V >= 2168 && V < 2225)
struct ItemReleaseInventoryTransaction_<V> { using type = ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction; };

template <int V> requires (V >= 2225 && V <= 2259)
struct ItemReleaseInventoryTransaction_<V> { using type = ::bedrock::protocol::ItemReleaseInventoryTransaction; };

}  // namespace detail

template <int V> using ItemReleaseInventoryTransaction_ = typename detail::ItemReleaseInventoryTransaction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemReleaseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemReleaseInventoryTransaction>{"ItemReleaseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::ItemReleaseInventoryTransaction>{{
    "transaction",
    "action_type",
    "slot",
    "item",
    "from_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemReleaseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.slot;
        }
        else if constexpr (I == 3) {
            return value.item;
        }
        else {
            return value.from_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::ItemReleaseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::ItemReleaseInventoryTransaction>{"ItemReleaseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v431::ItemReleaseInventoryTransaction>{{
    "transaction",
    "action_type",
    "slot",
    "item",
    "from_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::ItemReleaseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.slot;
        }
        else if constexpr (I == 3) {
            return value.item;
        }
        else {
            return value.from_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction>{"ItemReleaseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction>{{
    "transaction",
    "action_type",
    "slot",
    "item",
    "from_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.slot;
        }
        else if constexpr (I == 3) {
            return value.item;
        }
        else {
            return value.from_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction>{"ItemReleaseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction>{{
    "transaction",
    "action_type",
    "slot",
    "item",
    "from_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.slot;
        }
        else if constexpr (I == 3) {
            return value.item;
        }
        else {
            return value.from_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemReleaseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemReleaseInventoryTransaction>{"ItemReleaseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::ItemReleaseInventoryTransaction>{{
    "transaction",
    "action_type",
    "slot",
    "item",
    "from_pos",
    "hand",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemReleaseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.slot;
        }
        else if constexpr (I == 3) {
            return value.item;
        }
        else if constexpr (I == 4) {
            return value.from_pos;
        }
        else {
            return value.hand;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, V> : Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, V> : Serializer<::bedrock::protocol::v407::ItemReleaseInventoryTransaction, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 431 && V < 729)
struct Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, V> : Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 431> {};

template <>
struct Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, V> : Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 729> {};

template <>
struct Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 748 && V < 1001)
struct Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, V> : Serializer<::bedrock::protocol::v431::ItemReleaseInventoryTransaction, 748> {};

template <>
struct Serializer<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction, V> : Serializer<::bedrock::protocol::v1001::ItemReleaseInventoryTransaction, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, V> : Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2168> {};

template <>
struct Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, V> : Serializer<::bedrock::protocol::v2168::ItemReleaseInventoryTransaction, 2193> {};

template <>
struct Serializer<::bedrock::protocol::ItemReleaseInventoryTransaction, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemReleaseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemReleaseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemReleaseInventoryTransaction, V> : Serializer<::bedrock::protocol::ItemReleaseInventoryTransaction, 2225> {};

}  // namespace bedrock::protocol
