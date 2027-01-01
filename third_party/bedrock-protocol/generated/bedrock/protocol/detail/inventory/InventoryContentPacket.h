#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/inventory/FullContainerName.h>
#include <bedrock/protocol/detail/inventory/InventoryContentItem.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct InventoryContentPacket {
    static constexpr int Id = 49;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::vector<::bedrock::protocol::v407::InventoryContentItem> slots{};

    friend bool operator==(const InventoryContentPacket &, const InventoryContentPacket &) = default;
};

}  // namespace v407

namespace v431 {

struct InventoryContentPacket {
    static constexpr int Id = 49;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::vector<::bedrock::protocol::NetworkItemStackDescriptor> slots{};

    friend bool operator==(const InventoryContentPacket &, const InventoryContentPacket &) = default;
};

}  // namespace v431

namespace v712 {

struct InventoryContentPacket {
    static constexpr int Id = 49;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::vector<::bedrock::protocol::NetworkItemStackDescriptor> slots{};
    std::uint32_t dynamic_container_id{};

    friend bool operator==(const InventoryContentPacket &, const InventoryContentPacket &) = default;
};

}  // namespace v712

namespace v729 {

struct InventoryContentPacket {
    static constexpr int Id = 49;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::vector<::bedrock::protocol::NetworkItemStackDescriptor> slots{};
    ::bedrock::protocol::FullContainerName full_container_name{};
    std::uint32_t dynamic_container_size{};

    friend bool operator==(const InventoryContentPacket &, const InventoryContentPacket &) = default;
};

}  // namespace v729

namespace v748 {

struct InventoryContentPacket {
    static constexpr int Id = 49;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::vector<::bedrock::protocol::NetworkItemStackDescriptor> slots{};
    ::bedrock::protocol::FullContainerName full_container_name{};
    ::bedrock::protocol::NetworkItemStackDescriptor storage_item{};

    friend bool operator==(const InventoryContentPacket &, const InventoryContentPacket &) = default;
};

}  // namespace v748

namespace v1001 {

struct InventoryContentPacket {
    static constexpr int Id = 49;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::vector<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor> slots{};
    ::bedrock::protocol::FullContainerName full_container_name{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor storage_item{};

    friend bool operator==(const InventoryContentPacket &, const InventoryContentPacket &) = default;
};

}  // namespace v1001

struct InventoryContentPacket {
    static constexpr int Id = 49;
    ::bedrock::protocol::ContainerID inventory_id{};
    std::vector<::bedrock::protocol::SerializedNetworkItemStackDescriptor> slots{};
    ::bedrock::protocol::FullContainerName full_container_name{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor storage_item{};

    friend bool operator==(const InventoryContentPacket &, const InventoryContentPacket &) = default;
};

namespace detail {

template <int V>
struct InventoryContentPacket_;

template <int V> requires (V >= 407 && V < 431)
struct InventoryContentPacket_<V> { using type = ::bedrock::protocol::v407::InventoryContentPacket; };

template <int V> requires (V >= 431 && V < 712)
struct InventoryContentPacket_<V> { using type = ::bedrock::protocol::v431::InventoryContentPacket; };

template <int V> requires (V >= 712 && V < 729)
struct InventoryContentPacket_<V> { using type = ::bedrock::protocol::v712::InventoryContentPacket; };

template <int V> requires (V >= 729 && V < 748)
struct InventoryContentPacket_<V> { using type = ::bedrock::protocol::v729::InventoryContentPacket; };

template <int V> requires (V >= 748 && V < 1001)
struct InventoryContentPacket_<V> { using type = ::bedrock::protocol::v748::InventoryContentPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct InventoryContentPacket_<V> { using type = ::bedrock::protocol::v1001::InventoryContentPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct InventoryContentPacket_<V> { using type = ::bedrock::protocol::InventoryContentPacket; };

}  // namespace detail

template <int V> using InventoryContentPacket_ = typename detail::InventoryContentPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::InventoryContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::InventoryContentPacket>{"InventoryContentPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::InventoryContentPacket>{{
    "inventory_id",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::InventoryContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else {
            return value.slots;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::InventoryContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::InventoryContentPacket>{"InventoryContentPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v431::InventoryContentPacket>{{
    "inventory_id",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::InventoryContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else {
            return value.slots;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::InventoryContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::InventoryContentPacket>{"InventoryContentPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v712::InventoryContentPacket>{{
    "inventory_id",
    "slots",
    "dynamic_container_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::InventoryContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else {
            return value.dynamic_container_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::InventoryContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::InventoryContentPacket>{"InventoryContentPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v729::InventoryContentPacket>{{
    "inventory_id",
    "slots",
    "full_container_name",
    "dynamic_container_size",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::InventoryContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else if constexpr (I == 2) {
            return value.full_container_name;
        }
        else {
            return value.dynamic_container_size;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::InventoryContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::InventoryContentPacket>{"InventoryContentPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v748::InventoryContentPacket>{{
    "inventory_id",
    "slots",
    "full_container_name",
    "storage_item",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::InventoryContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else if constexpr (I == 2) {
            return value.full_container_name;
        }
        else {
            return value.storage_item;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::InventoryContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::InventoryContentPacket>{"InventoryContentPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v1001::InventoryContentPacket>{{
    "inventory_id",
    "slots",
    "full_container_name",
    "storage_item",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::InventoryContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else if constexpr (I == 2) {
            return value.full_container_name;
        }
        else {
            return value.storage_item;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::InventoryContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::InventoryContentPacket>{"InventoryContentPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::InventoryContentPacket>{{
    "inventory_id",
    "slots",
    "full_container_name",
    "storage_item",
}};

template <>
struct field_accessor<::bedrock::protocol::InventoryContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.inventory_id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else if constexpr (I == 2) {
            return value.full_container_name;
        }
        else {
            return value.storage_item;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::InventoryContentPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryContentPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::InventoryContentPacket, V> : Serializer<::bedrock::protocol::v407::InventoryContentPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::InventoryContentPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventoryContentPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::InventoryContentPacket, V> : Serializer<::bedrock::protocol::v407::InventoryContentPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::InventoryContentPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::InventoryContentPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 712)
struct Serializer<::bedrock::protocol::v431::InventoryContentPacket, V> : Serializer<::bedrock::protocol::v431::InventoryContentPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v712::InventoryContentPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::InventoryContentPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::InventoryContentPacket, V> : Serializer<::bedrock::protocol::v712::InventoryContentPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::InventoryContentPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::InventoryContentPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v729::InventoryContentPacket, V> : Serializer<::bedrock::protocol::v729::InventoryContentPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v748::InventoryContentPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::InventoryContentPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 924)
struct Serializer<::bedrock::protocol::v748::InventoryContentPacket, V> : Serializer<::bedrock::protocol::v748::InventoryContentPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::v748::InventoryContentPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::InventoryContentPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 1001)
struct Serializer<::bedrock::protocol::v748::InventoryContentPacket, V> : Serializer<::bedrock::protocol::v748::InventoryContentPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::v1001::InventoryContentPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::InventoryContentPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::InventoryContentPacket, V> : Serializer<::bedrock::protocol::v1001::InventoryContentPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::InventoryContentPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryContentPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::InventoryContentPacket, V> : Serializer<::bedrock::protocol::InventoryContentPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::InventoryContentPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryContentPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::InventoryContentPacket, V> : Serializer<::bedrock::protocol::InventoryContentPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::InventoryContentPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventoryContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventoryContentPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::InventoryContentPacket, V> : Serializer<::bedrock::protocol::InventoryContentPacket, 2259> {};

}  // namespace bedrock::protocol
