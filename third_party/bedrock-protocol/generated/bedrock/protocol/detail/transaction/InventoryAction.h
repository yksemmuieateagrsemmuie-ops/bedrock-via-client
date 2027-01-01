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

#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/transaction/InventorySource.h>

namespace bedrock::protocol {

namespace v407 {

struct InventoryAction {
    ::bedrock::protocol::v407::InventorySource source{};
    std::uint32_t slot{};
    ::bedrock::protocol::v407::ItemInstance from_item_descriptor{};
    ::bedrock::protocol::v407::ItemInstance to_item_descriptor{};

    friend bool operator==(const InventoryAction &, const InventoryAction &) = default;
};

}  // namespace v407

namespace v431 {

struct InventoryAction {
    ::bedrock::protocol::v407::InventorySource source{};
    std::uint32_t slot{};
    ::bedrock::protocol::NetworkItemStackDescriptor from_item_descriptor{};
    ::bedrock::protocol::NetworkItemStackDescriptor to_item_descriptor{};

    friend bool operator==(const InventoryAction &, const InventoryAction &) = default;
};

}  // namespace v431

namespace v1001 {

struct CerealizedInventoryAction {
    ::bedrock::protocol::InventorySource source{};
    std::uint32_t slot{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor from_item_descriptor{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor to_item_descriptor{};

    friend bool operator==(const CerealizedInventoryAction &, const CerealizedInventoryAction &) = default;
};

}  // namespace v1001

struct InventoryAction {
    ::bedrock::protocol::InventorySource source{};
    std::uint32_t slot{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor from_item_descriptor{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor to_item_descriptor{};

    friend bool operator==(const InventoryAction &, const InventoryAction &) = default;
};

namespace detail {

template <int V>
struct InventoryAction_;

template <int V> requires (V >= 407 && V < 431)
struct InventoryAction_<V> { using type = ::bedrock::protocol::v407::InventoryAction; };

template <int V> requires (V >= 431 && V < 2168)
struct InventoryAction_<V> { using type = ::bedrock::protocol::v431::InventoryAction; };

template <int V> requires (V >= 2168 && V <= 2259)
struct InventoryAction_<V> { using type = ::bedrock::protocol::InventoryAction; };

template <int V>
struct CerealizedInventoryAction_;

template <int V> requires (V >= 1001 && V < 2168)
struct CerealizedInventoryAction_<V> { using type = ::bedrock::protocol::v1001::CerealizedInventoryAction; };

}  // namespace detail

template <int V> using InventoryAction_ = typename detail::InventoryAction_<V>::type;
template <int V> using CerealizedInventoryAction_ = typename detail::CerealizedInventoryAction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::InventoryAction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::InventoryAction>{"InventoryAction"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::InventoryAction>{{
    "source",
    "slot",
    "from_item_descriptor",
    "to_item_descriptor",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::InventoryAction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.source;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.from_item_descriptor;
        }
        else {
            return value.to_item_descriptor;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::InventoryAction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::InventoryAction>{"InventoryAction"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v431::InventoryAction>{{
    "source",
    "slot",
    "from_item_descriptor",
    "to_item_descriptor",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::InventoryAction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.source;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.from_item_descriptor;
        }
        else {
            return value.to_item_descriptor;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::CerealizedInventoryAction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::CerealizedInventoryAction>{"CerealizedInventoryAction"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v1001::CerealizedInventoryAction>{{
    "source",
    "slot",
    "from_item_descriptor",
    "to_item_descriptor",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::CerealizedInventoryAction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.source;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.from_item_descriptor;
        }
        else {
            return value.to_item_descriptor;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::InventoryAction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::InventoryAction>{"InventoryAction"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::InventoryAction>{{
    "source",
    "slot",
    "from_item_descriptor",
    "to_item_descriptor",
}};

template <>
struct field_accessor<::bedrock::protocol::InventoryAction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.source;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.from_item_descriptor;
        }
        else {
            return value.to_item_descriptor;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::InventoryAction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryAction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryAction, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::InventoryAction, V> : Serializer<::bedrock::protocol::v407::InventoryAction, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::InventoryAction, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryAction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryAction, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::InventoryAction, V> : Serializer<::bedrock::protocol::v407::InventoryAction, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Cereal> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryAction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryAction, Errc>;
};

template <int V> requires (V >= 431 && V < 729)
struct Serializer<::bedrock::protocol::v431::InventoryAction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Cereal> {};

template <int V> requires (V >= 431 && V < 729)
struct Serializer<::bedrock::protocol::v431::InventoryAction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v431::InventoryAction, 431, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryAction, 729, SerializationMode::Cereal> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryAction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryAction, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v431::InventoryAction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v431::InventoryAction, 729, SerializationMode::Cereal> {};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v431::InventoryAction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v431::InventoryAction, 729, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Cereal> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryAction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryAction, Errc>;
};

template <int V> requires (V >= 748 && V < 1001)
struct Serializer<::bedrock::protocol::v431::InventoryAction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Cereal> {};

template <int V> requires (V >= 748 && V < 2168)
struct Serializer<::bedrock::protocol::v431::InventoryAction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v431::InventoryAction, 748, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v1001::CerealizedInventoryAction, 1001, SerializationMode::Cereal> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::CerealizedInventoryAction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::CerealizedInventoryAction, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::CerealizedInventoryAction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v1001::CerealizedInventoryAction, 1001, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::InventoryAction, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryAction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryAction, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::InventoryAction, V> : Serializer<::bedrock::protocol::InventoryAction, 2168> {};

template <>
struct Serializer<::bedrock::protocol::InventoryAction, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryAction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryAction, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::InventoryAction, V> : Serializer<::bedrock::protocol::InventoryAction, 2193> {};

}  // namespace bedrock::protocol
