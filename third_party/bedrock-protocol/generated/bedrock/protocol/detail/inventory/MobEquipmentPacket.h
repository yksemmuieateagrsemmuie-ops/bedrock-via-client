#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct MobEquipmentPacket {
    static constexpr int Id = 31;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::v407::ItemInstance item{};
    std::int32_t slot{};
    std::int32_t selected_slot{};
    ::bedrock::protocol::ContainerID container_id{};

    friend bool operator==(const MobEquipmentPacket &, const MobEquipmentPacket &) = default;
};

}  // namespace v407

namespace v431 {

struct MobEquipmentPacket {
    static constexpr int Id = 31;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};
    std::int32_t slot{};
    std::int32_t selected_slot{};
    ::bedrock::protocol::ContainerID container_id{};

    friend bool operator==(const MobEquipmentPacket &, const MobEquipmentPacket &) = default;
};

}  // namespace v431

namespace v975 {

struct MobEquipmentPacket {
    static constexpr int Id = 31;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor item{};
    std::int32_t slot{};
    std::int32_t selected_slot{};
    ::bedrock::protocol::ContainerID container_id{};

    friend bool operator==(const MobEquipmentPacket &, const MobEquipmentPacket &) = default;
};

}  // namespace v975

struct MobEquipmentPacket {
    static constexpr int Id = 31;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor item{};
    std::int32_t slot{};
    std::int32_t selected_slot{};
    ::bedrock::protocol::ContainerID container_id{};

    friend bool operator==(const MobEquipmentPacket &, const MobEquipmentPacket &) = default;
};

namespace detail {

template <int V>
struct MobEquipmentPacket_;

template <int V> requires (V >= 407 && V < 431)
struct MobEquipmentPacket_<V> { using type = ::bedrock::protocol::v407::MobEquipmentPacket; };

template <int V> requires (V >= 431 && V < 975)
struct MobEquipmentPacket_<V> { using type = ::bedrock::protocol::v431::MobEquipmentPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct MobEquipmentPacket_<V> { using type = ::bedrock::protocol::v975::MobEquipmentPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct MobEquipmentPacket_<V> { using type = ::bedrock::protocol::MobEquipmentPacket; };

}  // namespace detail

template <int V> using MobEquipmentPacket_ = typename detail::MobEquipmentPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::MobEquipmentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::MobEquipmentPacket>{"MobEquipmentPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::MobEquipmentPacket>{{
    "runtime_id",
    "item",
    "slot",
    "selected_slot",
    "container_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::MobEquipmentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.item;
        }
        else if constexpr (I == 2) {
            return value.slot;
        }
        else if constexpr (I == 3) {
            return value.selected_slot;
        }
        else {
            return value.container_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::MobEquipmentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::MobEquipmentPacket>{"MobEquipmentPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v431::MobEquipmentPacket>{{
    "runtime_id",
    "item",
    "slot",
    "selected_slot",
    "container_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::MobEquipmentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.item;
        }
        else if constexpr (I == 2) {
            return value.slot;
        }
        else if constexpr (I == 3) {
            return value.selected_slot;
        }
        else {
            return value.container_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::MobEquipmentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::MobEquipmentPacket>{"MobEquipmentPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v975::MobEquipmentPacket>{{
    "runtime_id",
    "item",
    "slot",
    "selected_slot",
    "container_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::MobEquipmentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.item;
        }
        else if constexpr (I == 2) {
            return value.slot;
        }
        else if constexpr (I == 3) {
            return value.selected_slot;
        }
        else {
            return value.container_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MobEquipmentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MobEquipmentPacket>{"MobEquipmentPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::MobEquipmentPacket>{{
    "runtime_id",
    "item",
    "slot",
    "selected_slot",
    "container_id",
}};

template <>
struct field_accessor<::bedrock::protocol::MobEquipmentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.item;
        }
        else if constexpr (I == 2) {
            return value.slot;
        }
        else if constexpr (I == 3) {
            return value.selected_slot;
        }
        else {
            return value.container_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::MobEquipmentPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MobEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MobEquipmentPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::MobEquipmentPacket, V> : Serializer<::bedrock::protocol::v407::MobEquipmentPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::MobEquipmentPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MobEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MobEquipmentPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::MobEquipmentPacket, V> : Serializer<::bedrock::protocol::v407::MobEquipmentPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::MobEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::MobEquipmentPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 729)
struct Serializer<::bedrock::protocol::v431::MobEquipmentPacket, V> : Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::MobEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::MobEquipmentPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v431::MobEquipmentPacket, V> : Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::MobEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::MobEquipmentPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 975)
struct Serializer<::bedrock::protocol::v431::MobEquipmentPacket, V> : Serializer<::bedrock::protocol::v431::MobEquipmentPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::v975::MobEquipmentPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::MobEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::MobEquipmentPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v975::MobEquipmentPacket, V> : Serializer<::bedrock::protocol::v975::MobEquipmentPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::MobEquipmentPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MobEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MobEquipmentPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::MobEquipmentPacket, V> : Serializer<::bedrock::protocol::MobEquipmentPacket, 2168> {};

}  // namespace bedrock::protocol
