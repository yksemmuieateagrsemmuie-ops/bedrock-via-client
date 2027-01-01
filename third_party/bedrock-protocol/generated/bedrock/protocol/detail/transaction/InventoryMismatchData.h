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

struct InventoryMismatchData {
    ::bedrock::protocol::v407::InventoryTransaction transaction{};

    friend bool operator==(const InventoryMismatchData &, const InventoryMismatchData &) = default;
};

}  // namespace v407

namespace v431 {

struct InventoryMismatchData {
    ::bedrock::protocol::v431::InventoryTransaction transaction{};

    friend bool operator==(const InventoryMismatchData &, const InventoryMismatchData &) = default;
};

}  // namespace v431

namespace v1001 {

struct InventoryMismatchData {
    ::bedrock::protocol::v1001::InventoryTransaction transaction{};

    friend bool operator==(const InventoryMismatchData &, const InventoryMismatchData &) = default;
};

}  // namespace v1001

struct InventoryMismatchData {
    ::bedrock::protocol::InventoryTransaction transaction{};

    friend bool operator==(const InventoryMismatchData &, const InventoryMismatchData &) = default;
};

namespace detail {

template <int V>
struct InventoryMismatchData_;

template <int V> requires (V >= 407 && V < 431)
struct InventoryMismatchData_<V> { using type = ::bedrock::protocol::v407::InventoryMismatchData; };

template <int V> requires (V >= 431 && V < 1001)
struct InventoryMismatchData_<V> { using type = ::bedrock::protocol::v431::InventoryMismatchData; };

template <int V> requires (V >= 1001 && V < 2168)
struct InventoryMismatchData_<V> { using type = ::bedrock::protocol::v1001::InventoryMismatchData; };

template <int V> requires (V >= 2168 && V <= 2259)
struct InventoryMismatchData_<V> { using type = ::bedrock::protocol::InventoryMismatchData; };

}  // namespace detail

template <int V> using InventoryMismatchData_ = typename detail::InventoryMismatchData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::InventoryMismatchData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::InventoryMismatchData>{"InventoryMismatchData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::InventoryMismatchData>{{
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::InventoryMismatchData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.transaction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::InventoryMismatchData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::InventoryMismatchData>{"InventoryMismatchData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v431::InventoryMismatchData>{{
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::InventoryMismatchData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.transaction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::InventoryMismatchData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::InventoryMismatchData>{"InventoryMismatchData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v1001::InventoryMismatchData>{{
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::InventoryMismatchData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.transaction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::InventoryMismatchData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::InventoryMismatchData>{"InventoryMismatchData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::InventoryMismatchData>{{
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::InventoryMismatchData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.transaction;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::InventoryMismatchData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryMismatchData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryMismatchData, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::InventoryMismatchData, V> : Serializer<::bedrock::protocol::v407::InventoryMismatchData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::InventoryMismatchData, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryMismatchData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryMismatchData, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::InventoryMismatchData, V> : Serializer<::bedrock::protocol::v407::InventoryMismatchData, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryMismatchData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryMismatchData, Errc>;
};

template <int V> requires (V >= 431 && V < 729)
struct Serializer<::bedrock::protocol::v431::InventoryMismatchData, V> : Serializer<::bedrock::protocol::v431::InventoryMismatchData, 431> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryMismatchData, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryMismatchData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryMismatchData, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v431::InventoryMismatchData, V> : Serializer<::bedrock::protocol::v431::InventoryMismatchData, 729> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryMismatchData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryMismatchData, Errc>;
};

template <int V> requires (V >= 748 && V < 1001)
struct Serializer<::bedrock::protocol::v431::InventoryMismatchData, V> : Serializer<::bedrock::protocol::v431::InventoryMismatchData, 748> {};

template <>
struct Serializer<::bedrock::protocol::v1001::InventoryMismatchData, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::InventoryMismatchData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::InventoryMismatchData, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::InventoryMismatchData, V> : Serializer<::bedrock::protocol::v1001::InventoryMismatchData, 1001> {};

template <>
struct Serializer<::bedrock::protocol::InventoryMismatchData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryMismatchData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryMismatchData, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::InventoryMismatchData, V> : Serializer<::bedrock::protocol::InventoryMismatchData, 2168> {};

template <>
struct Serializer<::bedrock::protocol::InventoryMismatchData, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryMismatchData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryMismatchData, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::InventoryMismatchData, V> : Serializer<::bedrock::protocol::InventoryMismatchData, 2193> {};

}  // namespace bedrock::protocol
