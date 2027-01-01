#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/inventory/FullContainerName.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/ItemStackNetId.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct InventorySlotPacket {
    static constexpr int Id = 50;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::uint32_t slot{};
    ::bedrock::protocol::ItemStackNetId net_id{};
    ::bedrock::protocol::v407::ItemInstance item{};

    friend bool operator==(const InventorySlotPacket &, const InventorySlotPacket &) = default;
};

}  // namespace v407

namespace v431 {

struct InventorySlotPacket {
    static constexpr int Id = 50;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::uint32_t slot{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};

    friend bool operator==(const InventorySlotPacket &, const InventorySlotPacket &) = default;
};

}  // namespace v431

namespace v712 {

struct InventorySlotPacket {
    static constexpr int Id = 50;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::uint32_t slot{};
    std::uint32_t dynamic_container_id{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};

    friend bool operator==(const InventorySlotPacket &, const InventorySlotPacket &) = default;
};

}  // namespace v712

namespace v729 {

struct InventorySlotPacket {
    static constexpr int Id = 50;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::uint32_t slot{};
    ::bedrock::protocol::FullContainerName full_container_name{};
    std::uint32_t dynamic_container_size{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};

    friend bool operator==(const InventorySlotPacket &, const InventorySlotPacket &) = default;
};

}  // namespace v729

namespace v748 {

struct InventorySlotPacket {
    static constexpr int Id = 50;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::uint32_t slot{};
    ::bedrock::protocol::FullContainerName full_container_name{};
    ::bedrock::protocol::NetworkItemStackDescriptor storage_item{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};

    friend bool operator==(const InventorySlotPacket &, const InventorySlotPacket &) = default;
};

}  // namespace v748

namespace v975 {

struct InventorySlotPacket {
    static constexpr int Id = 50;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::uint32_t slot{};
    std::optional<::bedrock::protocol::FullContainerName> full_container_name{};
    std::optional<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor> storage_item{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor item{};

    friend bool operator==(const InventorySlotPacket &, const InventorySlotPacket &) = default;
};

}  // namespace v975

struct InventorySlotPacket {
    static constexpr int Id = 50;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::uint32_t slot{};
    std::optional<::bedrock::protocol::FullContainerName> full_container_name{};
    std::optional<::bedrock::protocol::SerializedNetworkItemStackDescriptor> storage_item{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor item{};

    friend bool operator==(const InventorySlotPacket &, const InventorySlotPacket &) = default;
};

namespace detail {

template <int V>
struct InventorySlotPacket_;

template <int V> requires (V >= 407 && V < 431)
struct InventorySlotPacket_<V> { using type = ::bedrock::protocol::v407::InventorySlotPacket; };

template <int V> requires (V >= 431 && V < 712)
struct InventorySlotPacket_<V> { using type = ::bedrock::protocol::v431::InventorySlotPacket; };

template <int V> requires (V >= 712 && V < 729)
struct InventorySlotPacket_<V> { using type = ::bedrock::protocol::v712::InventorySlotPacket; };

template <int V> requires (V >= 729 && V < 748)
struct InventorySlotPacket_<V> { using type = ::bedrock::protocol::v729::InventorySlotPacket; };

template <int V> requires (V >= 748 && V < 975)
struct InventorySlotPacket_<V> { using type = ::bedrock::protocol::v748::InventorySlotPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct InventorySlotPacket_<V> { using type = ::bedrock::protocol::v975::InventorySlotPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct InventorySlotPacket_<V> { using type = ::bedrock::protocol::InventorySlotPacket; };

}  // namespace detail

template <int V> using InventorySlotPacket_ = typename detail::InventorySlotPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::InventorySlotPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::InventorySlotPacket>{"InventorySlotPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::InventorySlotPacket>{{
    "inventory_id",
    "slot",
    "net_id",
    "item",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::InventorySlotPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.net_id;
        }
        else {
            return value.item;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::InventorySlotPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::InventorySlotPacket>{"InventorySlotPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v431::InventorySlotPacket>{{
    "inventory_id",
    "slot",
    "item",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::InventorySlotPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else {
            return value.item;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::InventorySlotPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::InventorySlotPacket>{"InventorySlotPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v712::InventorySlotPacket>{{
    "inventory_id",
    "slot",
    "dynamic_container_id",
    "item",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::InventorySlotPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.dynamic_container_id;
        }
        else {
            return value.item;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::InventorySlotPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::InventorySlotPacket>{"InventorySlotPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v729::InventorySlotPacket>{{
    "inventory_id",
    "slot",
    "full_container_name",
    "dynamic_container_size",
    "item",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::InventorySlotPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.full_container_name;
        }
        else if constexpr (I == 3) {
            return value.dynamic_container_size;
        }
        else {
            return value.item;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::InventorySlotPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::InventorySlotPacket>{"InventorySlotPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v748::InventorySlotPacket>{{
    "inventory_id",
    "slot",
    "full_container_name",
    "storage_item",
    "item",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::InventorySlotPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.full_container_name;
        }
        else if constexpr (I == 3) {
            return value.storage_item;
        }
        else {
            return value.item;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::InventorySlotPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::InventorySlotPacket>{"InventorySlotPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v975::InventorySlotPacket>{{
    "inventory_id",
    "slot",
    "full_container_name",
    "storage_item",
    "item",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::InventorySlotPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.full_container_name;
        }
        else if constexpr (I == 3) {
            return value.storage_item;
        }
        else {
            return value.item;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::InventorySlotPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::InventorySlotPacket>{"InventorySlotPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::InventorySlotPacket>{{
    "inventory_id",
    "slot",
    "full_container_name",
    "storage_item",
    "item",
}};

template <>
struct field_accessor<::bedrock::protocol::InventorySlotPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slot;
        }
        else if constexpr (I == 2) {
            return value.full_container_name;
        }
        else if constexpr (I == 3) {
            return value.storage_item;
        }
        else {
            return value.item;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::InventorySlotPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventorySlotPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::InventorySlotPacket, V> : Serializer<::bedrock::protocol::v407::InventorySlotPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::InventorySlotPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventorySlotPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::InventorySlotPacket, V> : Serializer<::bedrock::protocol::v407::InventorySlotPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventorySlotPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventorySlotPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 712)
struct Serializer<::bedrock::protocol::v431::InventorySlotPacket, V> : Serializer<::bedrock::protocol::v431::InventorySlotPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v712::InventorySlotPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventorySlotPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::InventorySlotPacket, V> : Serializer<::bedrock::protocol::v712::InventorySlotPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::InventorySlotPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::InventorySlotPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v729::InventorySlotPacket, V> : Serializer<::bedrock::protocol::v729::InventorySlotPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v748::InventorySlotPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::InventorySlotPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 924)
struct Serializer<::bedrock::protocol::v748::InventorySlotPacket, V> : Serializer<::bedrock::protocol::v748::InventorySlotPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::v748::InventorySlotPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::InventorySlotPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::v748::InventorySlotPacket, V> : Serializer<::bedrock::protocol::v748::InventorySlotPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::v975::InventorySlotPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::InventorySlotPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v975::InventorySlotPacket, V> : Serializer<::bedrock::protocol::v975::InventorySlotPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::InventorySlotPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventorySlotPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::InventorySlotPacket, V> : Serializer<::bedrock::protocol::InventorySlotPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::InventorySlotPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventorySlotPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::InventorySlotPacket, V> : Serializer<::bedrock::protocol::InventorySlotPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::InventorySlotPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventorySlotPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventorySlotPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::InventorySlotPacket, V> : Serializer<::bedrock::protocol::InventorySlotPacket, 2259> {};

}  // namespace bedrock::protocol
