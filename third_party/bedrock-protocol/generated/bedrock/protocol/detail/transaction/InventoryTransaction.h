#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/transaction/InventoryAction.h>
#include <bedrock/protocol/detail/transaction/InventoryActionWithNetId.h>

namespace bedrock::protocol {

namespace v407 {

struct InventoryTransaction {
    bool has_net_ids{};
    std::vector<::bedrock::protocol::v407::InventoryAction> actions{};
    std::vector<::bedrock::protocol::v407::InventoryActionWithNetId> actions_with_net_ids{};

    friend bool operator==(const InventoryTransaction &, const InventoryTransaction &) = default;
};

}  // namespace v407

namespace v431 {

struct InventoryTransaction {
    std::vector<::bedrock::protocol::v431::InventoryAction> actions{};

    friend bool operator==(const InventoryTransaction &, const InventoryTransaction &) = default;
};

}  // namespace v431

namespace v1001 {

struct InventoryTransaction {
    std::vector<::bedrock::protocol::v1001::CerealizedInventoryAction> actions{};

    friend bool operator==(const InventoryTransaction &, const InventoryTransaction &) = default;
};

}  // namespace v1001

struct InventoryTransaction {
    std::vector<::bedrock::protocol::InventoryAction> actions{};

    friend bool operator==(const InventoryTransaction &, const InventoryTransaction &) = default;
};

namespace detail {

template <int V>
struct InventoryTransaction_;

template <int V> requires (V >= 407 && V < 431)
struct InventoryTransaction_<V> { using type = ::bedrock::protocol::v407::InventoryTransaction; };

template <int V> requires (V >= 431 && V < 1001)
struct InventoryTransaction_<V> { using type = ::bedrock::protocol::v431::InventoryTransaction; };

template <int V> requires (V >= 1001 && V < 2168)
struct InventoryTransaction_<V> { using type = ::bedrock::protocol::v1001::InventoryTransaction; };

template <int V> requires (V >= 2168 && V <= 2259)
struct InventoryTransaction_<V> { using type = ::bedrock::protocol::InventoryTransaction; };

}  // namespace detail

template <int V> using InventoryTransaction_ = typename detail::InventoryTransaction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::InventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::InventoryTransaction>{"InventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::InventoryTransaction>{{
    "has_net_ids",
    "actions",
    "actions_with_net_ids",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::InventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.has_net_ids;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else {
            return value.actions_with_net_ids;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::InventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::InventoryTransaction>{"InventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v431::InventoryTransaction>{{
    "actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::InventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.actions;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::InventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::InventoryTransaction>{"InventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v1001::InventoryTransaction>{{
    "actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::InventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.actions;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::InventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::InventoryTransaction>{"InventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::InventoryTransaction>{{
    "actions",
}};

template <>
struct field_accessor<::bedrock::protocol::InventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.actions;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::InventoryTransaction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryTransaction, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::InventoryTransaction, V> : Serializer<::bedrock::protocol::v407::InventoryTransaction, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::InventoryTransaction, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryTransaction, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::InventoryTransaction, V> : Serializer<::bedrock::protocol::v407::InventoryTransaction, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryTransaction, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransaction, Errc>;
};

template <int V> requires (V >= 431 && V < 729)
struct Serializer<::bedrock::protocol::v431::InventoryTransaction, V> : Serializer<::bedrock::protocol::v431::InventoryTransaction, 431> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryTransaction, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransaction, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v431::InventoryTransaction, V> : Serializer<::bedrock::protocol::v431::InventoryTransaction, 729> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryTransaction, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryTransaction, Errc>;
};

template <int V> requires (V >= 748 && V < 1001)
struct Serializer<::bedrock::protocol::v431::InventoryTransaction, V> : Serializer<::bedrock::protocol::v431::InventoryTransaction, 748> {};

template <>
struct Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::InventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::InventoryTransaction, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::InventoryTransaction, V> : Serializer<::bedrock::protocol::v1001::InventoryTransaction, 1001> {};

template <>
struct Serializer<::bedrock::protocol::InventoryTransaction, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryTransaction, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::InventoryTransaction, V> : Serializer<::bedrock::protocol::InventoryTransaction, 2168> {};

template <>
struct Serializer<::bedrock::protocol::InventoryTransaction, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryTransaction, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::InventoryTransaction, V> : Serializer<::bedrock::protocol::InventoryTransaction, 2193> {};

}  // namespace bedrock::protocol
