#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>
#include <variant>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemStackLegacyRequestId.h>
#include <bedrock/protocol/detail/transaction/InventoryMismatchData.h>
#include <bedrock/protocol/detail/transaction/ItemReleaseInventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/ItemUseOnActorInventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/LegacySetSlot.h>
#include <bedrock/protocol/detail/transaction/NormalTransactionData.h>

namespace bedrock::protocol {

namespace v407 {

struct InventoryTransactionPacket {
    static constexpr int Id = 30;
    std::int32_t legacy_request_id{};
    std::vector<::bedrock::protocol::LegacySetSlot> legacy_set_item_slots{};
    std::variant<::bedrock::protocol::v407::NormalTransactionData, ::bedrock::protocol::v407::InventoryMismatchData, ::bedrock::protocol::v407::ItemUseInventoryTransaction, ::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction, ::bedrock::protocol::v407::ItemReleaseInventoryTransaction> transaction{};

    friend bool operator==(const InventoryTransactionPacket &, const InventoryTransactionPacket &) = default;
};

}  // namespace v407

namespace v431 {

struct InventoryTransactionPacket {
    static constexpr int Id = 30;
    std::int32_t legacy_request_id{};
    std::vector<::bedrock::protocol::LegacySetSlot> legacy_set_item_slots{};
    std::variant<::bedrock::protocol::v431::NormalTransactionData, ::bedrock::protocol::v431::InventoryMismatchData, ::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, ::bedrock::protocol::v431::ItemReleaseInventoryTransaction> transaction{};

    friend bool operator==(const InventoryTransactionPacket &, const InventoryTransactionPacket &) = default;
};

}  // namespace v431

namespace v712 {

struct InventoryTransactionPacket {
    static constexpr int Id = 30;
    std::int32_t legacy_request_id{};
    std::vector<::bedrock::protocol::LegacySetSlot> legacy_set_item_slots{};
    std::variant<::bedrock::protocol::v431::NormalTransactionData, ::bedrock::protocol::v431::InventoryMismatchData, ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, ::bedrock::protocol::v431::ItemReleaseInventoryTransaction> transaction{};

    friend bool operator==(const InventoryTransactionPacket &, const InventoryTransactionPacket &) = default;
};

}  // namespace v712

namespace v944 {

struct InventoryTransactionPacket {
    static constexpr int Id = 30;
    std::int32_t legacy_request_id{};
    std::vector<::bedrock::protocol::LegacySetSlot> legacy_set_item_slots{};
    std::variant<::bedrock::protocol::v431::NormalTransactionData, ::bedrock::protocol::v431::InventoryMismatchData, ::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction, ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction, ::bedrock::protocol::v431::ItemReleaseInventoryTransaction> transaction{};

    friend bool operator==(const InventoryTransactionPacket &, const InventoryTransactionPacket &) = default;
};

}  // namespace v944

namespace v1001 {

struct InventoryTransactionPacket {
    static constexpr int Id = 30;
    ::bedrock::protocol::ItemStackLegacyRequestId legacy_request_id{};
    std::optional<std::vector<::bedrock::protocol::LegacySetSlot>> legacy_set_item_slots{};
    std::variant<::bedrock::protocol::v1001::NormalTransactionData, ::bedrock::protocol::v1001::InventoryMismatchData, ::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction, ::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction, ::bedrock::protocol::v1001::ItemReleaseInventoryTransaction> variant_transaction{};

    friend bool operator==(const InventoryTransactionPacket &, const InventoryTransactionPacket &) = default;
};

}  // namespace v1001

namespace v2168 {

struct InventoryTransactionPacket {
    static constexpr int Id = 30;
    ::bedrock::protocol::ItemStackLegacyRequestId legacy_request_id{};
    std::optional<std::vector<::bedrock::protocol::LegacySetSlot>> legacy_set_item_slots{};
    std::variant<::bedrock::protocol::NormalTransactionData, ::bedrock::protocol::InventoryMismatchData, ::bedrock::protocol::v2168::ItemUseInventoryTransaction, ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction> variant_transaction{};

    friend bool operator==(const InventoryTransactionPacket &, const InventoryTransactionPacket &) = default;
};

}  // namespace v2168

namespace v2193 {

struct InventoryTransactionPacket {
    static constexpr int Id = 30;
    ::bedrock::protocol::ItemStackLegacyRequestId legacy_request_id{};
    std::optional<std::vector<::bedrock::protocol::LegacySetSlot>> legacy_set_item_slots{};
    std::variant<::bedrock::protocol::NormalTransactionData, ::bedrock::protocol::InventoryMismatchData, ::bedrock::protocol::ItemUseInventoryTransaction, ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction, ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction> variant_transaction{};

    friend bool operator==(const InventoryTransactionPacket &, const InventoryTransactionPacket &) = default;
};

}  // namespace v2193

struct InventoryTransactionPacket {
    static constexpr int Id = 30;
    ::bedrock::protocol::ItemStackLegacyRequestId legacy_request_id{};
    std::optional<std::vector<::bedrock::protocol::LegacySetSlot>> legacy_set_item_slots{};
    std::variant<::bedrock::protocol::NormalTransactionData, ::bedrock::protocol::InventoryMismatchData, ::bedrock::protocol::ItemUseInventoryTransaction, ::bedrock::protocol::ItemUseOnActorInventoryTransaction, ::bedrock::protocol::ItemReleaseInventoryTransaction> variant_transaction{};

    friend bool operator==(const InventoryTransactionPacket &, const InventoryTransactionPacket &) = default;
};

namespace detail {

template <int V>
struct InventoryTransactionPacket_;

template <int V> requires (V >= 407 && V < 431)
struct InventoryTransactionPacket_<V> { using type = ::bedrock::protocol::v407::InventoryTransactionPacket; };

template <int V> requires (V >= 431 && V < 712)
struct InventoryTransactionPacket_<V> { using type = ::bedrock::protocol::v431::InventoryTransactionPacket; };

template <int V> requires (V >= 712 && V < 944)
struct InventoryTransactionPacket_<V> { using type = ::bedrock::protocol::v712::InventoryTransactionPacket; };

template <int V> requires (V >= 944 && V < 1001)
struct InventoryTransactionPacket_<V> { using type = ::bedrock::protocol::v944::InventoryTransactionPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct InventoryTransactionPacket_<V> { using type = ::bedrock::protocol::v1001::InventoryTransactionPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct InventoryTransactionPacket_<V> { using type = ::bedrock::protocol::v2168::InventoryTransactionPacket; };

template <int V> requires (V >= 2193 && V < 2225)
struct InventoryTransactionPacket_<V> { using type = ::bedrock::protocol::v2193::InventoryTransactionPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct InventoryTransactionPacket_<V> { using type = ::bedrock::protocol::InventoryTransactionPacket; };

}  // namespace detail

template <int V> using InventoryTransactionPacket_ = typename detail::InventoryTransactionPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::InventoryTransactionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::InventoryTransactionPacket>{"InventoryTransactionPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::InventoryTransactionPacket>{{
    "legacy_request_id",
    "legacy_set_item_slots",
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::InventoryTransactionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.legacy_request_id;
        }
        else if constexpr (I == 1) {
            return value.legacy_set_item_slots;
        }
        else {
            return value.transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::InventoryTransactionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::InventoryTransactionPacket>{"InventoryTransactionPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v431::InventoryTransactionPacket>{{
    "legacy_request_id",
    "legacy_set_item_slots",
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::InventoryTransactionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.legacy_request_id;
        }
        else if constexpr (I == 1) {
            return value.legacy_set_item_slots;
        }
        else {
            return value.transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::InventoryTransactionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::InventoryTransactionPacket>{"InventoryTransactionPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v712::InventoryTransactionPacket>{{
    "legacy_request_id",
    "legacy_set_item_slots",
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::InventoryTransactionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.legacy_request_id;
        }
        else if constexpr (I == 1) {
            return value.legacy_set_item_slots;
        }
        else {
            return value.transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::InventoryTransactionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::InventoryTransactionPacket>{"InventoryTransactionPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v944::InventoryTransactionPacket>{{
    "legacy_request_id",
    "legacy_set_item_slots",
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::InventoryTransactionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.legacy_request_id;
        }
        else if constexpr (I == 1) {
            return value.legacy_set_item_slots;
        }
        else {
            return value.transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::InventoryTransactionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::InventoryTransactionPacket>{"InventoryTransactionPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v1001::InventoryTransactionPacket>{{
    "legacy_request_id",
    "legacy_set_item_slots",
    "variant_transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::InventoryTransactionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.legacy_request_id;
        }
        else if constexpr (I == 1) {
            return value.legacy_set_item_slots;
        }
        else {
            return value.variant_transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::InventoryTransactionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::InventoryTransactionPacket>{"InventoryTransactionPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v2168::InventoryTransactionPacket>{{
    "legacy_request_id",
    "legacy_set_item_slots",
    "variant_transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::InventoryTransactionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.legacy_request_id;
        }
        else if constexpr (I == 1) {
            return value.legacy_set_item_slots;
        }
        else {
            return value.variant_transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2193::InventoryTransactionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2193::InventoryTransactionPacket>{"InventoryTransactionPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v2193::InventoryTransactionPacket>{{
    "legacy_request_id",
    "legacy_set_item_slots",
    "variant_transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v2193::InventoryTransactionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.legacy_request_id;
        }
        else if constexpr (I == 1) {
            return value.legacy_set_item_slots;
        }
        else {
            return value.variant_transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::InventoryTransactionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::InventoryTransactionPacket>{"InventoryTransactionPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::InventoryTransactionPacket>{{
    "legacy_request_id",
    "legacy_set_item_slots",
    "variant_transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::InventoryTransactionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.legacy_request_id;
        }
        else if constexpr (I == 1) {
            return value.legacy_set_item_slots;
        }
        else {
            return value.variant_transaction;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::InventoryTransactionPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v407::InventoryTransactionPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::InventoryTransactionPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v407::InventoryTransactionPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 560)
struct Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 560> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 582> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v431::InventoryTransactionPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 776)
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 844)
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 844 && V < 924)
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 844> {};

template <>
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v712::InventoryTransactionPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::v944::InventoryTransactionPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 1001)
struct Serializer<::bedrock::protocol::v944::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v944::InventoryTransactionPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::v1001::InventoryTransactionPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v1001::InventoryTransactionPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::v2168::InventoryTransactionPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v2168::InventoryTransactionPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::v2193::InventoryTransactionPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::v2193::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::v2193::InventoryTransactionPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::InventoryTransactionPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::InventoryTransactionPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::InventoryTransactionPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryTransactionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryTransactionPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::InventoryTransactionPacket, V> : Serializer<::bedrock::protocol::InventoryTransactionPacket, 2259> {};

}  // namespace bedrock::protocol
