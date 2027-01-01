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

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/item/HandSlot.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/transaction/InventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/ItemUseOnActorInventoryTransaction/ActionType.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemUseOnActorInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType;

    ::bedrock::protocol::v407::InventoryTransaction transaction{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType action_type{};
    std::int32_t slot{};
    ::bedrock::protocol::v407::ItemInstance item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 hit_pos{};

    friend bool operator==(const ItemUseOnActorInventoryTransaction &, const ItemUseOnActorInventoryTransaction &) = default;
};

}  // namespace v407

namespace v431 {

struct ItemUseOnActorInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType;

    ::bedrock::protocol::v431::InventoryTransaction transaction{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType action_type{};
    std::int32_t slot{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 hit_pos{};

    friend bool operator==(const ItemUseOnActorInventoryTransaction &, const ItemUseOnActorInventoryTransaction &) = default;
};

}  // namespace v431

namespace v1001 {

struct ItemUseOnActorInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType;

    ::bedrock::protocol::v1001::InventoryTransaction transaction{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType action_type{};
    std::int32_t slot{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 hit_pos{};

    friend bool operator==(const ItemUseOnActorInventoryTransaction &, const ItemUseOnActorInventoryTransaction &) = default;
};

}  // namespace v1001

namespace v2168 {

struct ItemUseOnActorInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType;

    ::bedrock::protocol::InventoryTransaction transaction{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType action_type{};
    std::int32_t slot{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 hit_pos{};

    friend bool operator==(const ItemUseOnActorInventoryTransaction &, const ItemUseOnActorInventoryTransaction &) = default;
};

}  // namespace v2168

struct ItemUseOnActorInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType;

    ::bedrock::protocol::InventoryTransaction transaction{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType action_type{};
    std::int32_t slot{};
    ::bedrock::protocol::HandSlot hand{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 hit_pos{};

    friend bool operator==(const ItemUseOnActorInventoryTransaction &, const ItemUseOnActorInventoryTransaction &) = default;
};

namespace detail {

template <int V>
struct ItemUseOnActorInventoryTransaction_;

template <int V> requires (V >= 407 && V < 431)
struct ItemUseOnActorInventoryTransaction_<V> { using type = ::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction; };

template <int V> requires (V >= 431 && V < 1001)
struct ItemUseOnActorInventoryTransaction_<V> { using type = ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction; };

template <int V> requires (V >= 1001 && V < 2168)
struct ItemUseOnActorInventoryTransaction_<V> { using type = ::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction; };

template <int V> requires (V >= 2168 && V < 2225)
struct ItemUseOnActorInventoryTransaction_<V> { using type = ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction; };

template <int V> requires (V >= 2225 && V <= 2259)
struct ItemUseOnActorInventoryTransaction_<V> { using type = ::bedrock::protocol::ItemUseOnActorInventoryTransaction; };

}  // namespace detail

template <int V> using ItemUseOnActorInventoryTransaction_ = typename detail::ItemUseOnActorInventoryTransaction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction>{"ItemUseOnActorInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction>{{
    "transaction",
    "runtime_id",
    "action_type",
    "slot",
    "item",
    "from_pos",
    "hit_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.action_type;
        }
        else if constexpr (I == 3) {
            return value.slot;
        }
        else if constexpr (I == 4) {
            return value.item;
        }
        else if constexpr (I == 5) {
            return value.from_pos;
        }
        else {
            return value.hit_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction>{"ItemUseOnActorInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction>{{
    "transaction",
    "runtime_id",
    "action_type",
    "slot",
    "item",
    "from_pos",
    "hit_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.action_type;
        }
        else if constexpr (I == 3) {
            return value.slot;
        }
        else if constexpr (I == 4) {
            return value.item;
        }
        else if constexpr (I == 5) {
            return value.from_pos;
        }
        else {
            return value.hit_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction>{"ItemUseOnActorInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction>{{
    "transaction",
    "runtime_id",
    "action_type",
    "slot",
    "item",
    "from_pos",
    "hit_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.action_type;
        }
        else if constexpr (I == 3) {
            return value.slot;
        }
        else if constexpr (I == 4) {
            return value.item;
        }
        else if constexpr (I == 5) {
            return value.from_pos;
        }
        else {
            return value.hit_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction>{"ItemUseOnActorInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction>{{
    "transaction",
    "runtime_id",
    "action_type",
    "slot",
    "item",
    "from_pos",
    "hit_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.action_type;
        }
        else if constexpr (I == 3) {
            return value.slot;
        }
        else if constexpr (I == 4) {
            return value.item;
        }
        else if constexpr (I == 5) {
            return value.from_pos;
        }
        else {
            return value.hit_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemUseOnActorInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemUseOnActorInventoryTransaction>{"ItemUseOnActorInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::ItemUseOnActorInventoryTransaction>{{
    "transaction",
    "runtime_id",
    "action_type",
    "slot",
    "hand",
    "item",
    "from_pos",
    "hit_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemUseOnActorInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.action_type;
        }
        else if constexpr (I == 3) {
            return value.slot;
        }
        else if constexpr (I == 4) {
            return value.hand;
        }
        else if constexpr (I == 5) {
            return value.item;
        }
        else if constexpr (I == 6) {
            return value.from_pos;
        }
        else {
            return value.hit_pos;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, V> : Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, V> : Serializer<::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, Errc>;
};

template <int V> requires (V >= 431 && V < 729)
struct Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, V> : Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 431> {};

template <>
struct Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, V> : Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 729> {};

template <>
struct Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, Errc>;
};

template <int V> requires (V >= 748 && V < 1001)
struct Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, V> : Serializer<::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, 748> {};

template <>
struct Serializer<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction, V> : Serializer<::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, V> : Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2168> {};

template <>
struct Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, V> : Serializer<::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, 2193> {};

template <>
struct Serializer<::bedrock::protocol::ItemUseOnActorInventoryTransaction, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemUseOnActorInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemUseOnActorInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemUseOnActorInventoryTransaction, V> : Serializer<::bedrock::protocol::ItemUseOnActorInventoryTransaction, 2225> {};

}  // namespace bedrock::protocol
