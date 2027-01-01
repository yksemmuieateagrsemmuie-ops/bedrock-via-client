#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/transaction/InventoryTransaction.h>

namespace bedrock::protocol {

namespace v407 {

struct NormalTransactionData {
    ::bedrock::protocol::v407::InventoryTransaction transaction{};

    friend bool operator==(const NormalTransactionData &, const NormalTransactionData &) = default;
};

}  // namespace v407

namespace v431 {

struct NormalTransactionData {
    ::bedrock::protocol::v431::InventoryTransaction transaction{};

    friend bool operator==(const NormalTransactionData &, const NormalTransactionData &) = default;
};

}  // namespace v431

namespace v1001 {

struct NormalTransactionData {
    ::bedrock::protocol::v1001::InventoryTransaction transaction{};

    friend bool operator==(const NormalTransactionData &, const NormalTransactionData &) = default;
};

}  // namespace v1001

struct NormalTransactionData {
    ::bedrock::protocol::InventoryTransaction transaction{};

    friend bool operator==(const NormalTransactionData &, const NormalTransactionData &) = default;
};

namespace detail {

template <int V>
struct NormalTransactionData_;

template <int V> requires (V >= 407 && V < 431)
struct NormalTransactionData_<V> { using type = ::bedrock::protocol::v407::NormalTransactionData; };

template <int V> requires (V >= 431 && V < 1001)
struct NormalTransactionData_<V> { using type = ::bedrock::protocol::v431::NormalTransactionData; };

template <int V> requires (V >= 1001 && V < 2168)
struct NormalTransactionData_<V> { using type = ::bedrock::protocol::v1001::NormalTransactionData; };

template <int V> requires (V >= 2168 && V <= 2259)
struct NormalTransactionData_<V> { using type = ::bedrock::protocol::NormalTransactionData; };

}  // namespace detail

template <int V> using NormalTransactionData_ = typename detail::NormalTransactionData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::NormalTransactionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::NormalTransactionData>{"NormalTransactionData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::NormalTransactionData>{{
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::NormalTransactionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.transaction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::NormalTransactionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::NormalTransactionData>{"NormalTransactionData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v431::NormalTransactionData>{{
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::NormalTransactionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.transaction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::NormalTransactionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::NormalTransactionData>{"NormalTransactionData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v1001::NormalTransactionData>{{
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::NormalTransactionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.transaction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NormalTransactionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NormalTransactionData>{"NormalTransactionData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::NormalTransactionData>{{
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::NormalTransactionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.transaction;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::NormalTransactionData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NormalTransactionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NormalTransactionData, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::NormalTransactionData, V> : Serializer<::bedrock::protocol::v407::NormalTransactionData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::NormalTransactionData, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NormalTransactionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NormalTransactionData, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::NormalTransactionData, V> : Serializer<::bedrock::protocol::v407::NormalTransactionData, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::NormalTransactionData, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::NormalTransactionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::NormalTransactionData, Errc>;
};

template <int V> requires (V >= 431 && V < 729)
struct Serializer<::bedrock::protocol::v431::NormalTransactionData, V> : Serializer<::bedrock::protocol::v431::NormalTransactionData, 431> {};

template <>
struct Serializer<::bedrock::protocol::v431::NormalTransactionData, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::NormalTransactionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::NormalTransactionData, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v431::NormalTransactionData, V> : Serializer<::bedrock::protocol::v431::NormalTransactionData, 729> {};

template <>
struct Serializer<::bedrock::protocol::v431::NormalTransactionData, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::NormalTransactionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::NormalTransactionData, Errc>;
};

template <int V> requires (V >= 748 && V < 1001)
struct Serializer<::bedrock::protocol::v431::NormalTransactionData, V> : Serializer<::bedrock::protocol::v431::NormalTransactionData, 748> {};

template <>
struct Serializer<::bedrock::protocol::v1001::NormalTransactionData, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::NormalTransactionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::NormalTransactionData, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::NormalTransactionData, V> : Serializer<::bedrock::protocol::v1001::NormalTransactionData, 1001> {};

template <>
struct Serializer<::bedrock::protocol::NormalTransactionData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NormalTransactionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NormalTransactionData, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::NormalTransactionData, V> : Serializer<::bedrock::protocol::NormalTransactionData, 2168> {};

template <>
struct Serializer<::bedrock::protocol::NormalTransactionData, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NormalTransactionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NormalTransactionData, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::NormalTransactionData, V> : Serializer<::bedrock::protocol::NormalTransactionData, 2193> {};

}  // namespace bedrock::protocol
