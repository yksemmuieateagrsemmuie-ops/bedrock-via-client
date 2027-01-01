#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/actor/SynchedActorData/CopyableDataList.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct AddItemActorPacket {
    static constexpr int Id = 15;
    ::bedrock::protocol::ActorUniqueID id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::v407::ItemInstance item{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList data{};
    bool is_from_fishing{};

    friend bool operator==(const AddItemActorPacket &, const AddItemActorPacket &) = default;
};

}  // namespace v407

namespace v431 {

struct AddItemActorPacket {
    static constexpr int Id = 15;
    ::bedrock::protocol::ActorUniqueID id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList data{};
    bool is_from_fishing{};

    friend bool operator==(const AddItemActorPacket &, const AddItemActorPacket &) = default;
};

}  // namespace v431

struct AddItemActorPacket {
    static constexpr int Id = 15;
    ::bedrock::protocol::ActorUniqueID id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec3 velocity{};
    ::bedrock::protocol::SynchedActorData_nested::CopyableDataList data{};
    bool is_from_fishing{};

    friend bool operator==(const AddItemActorPacket &, const AddItemActorPacket &) = default;
};

namespace detail {

template <int V>
struct AddItemActorPacket_;

template <int V> requires (V >= 407 && V < 431)
struct AddItemActorPacket_<V> { using type = ::bedrock::protocol::v407::AddItemActorPacket; };

template <int V> requires (V >= 431 && V < 2168)
struct AddItemActorPacket_<V> { using type = ::bedrock::protocol::v431::AddItemActorPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct AddItemActorPacket_<V> { using type = ::bedrock::protocol::AddItemActorPacket; };

}  // namespace detail

template <int V> using AddItemActorPacket_ = typename detail::AddItemActorPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AddItemActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AddItemActorPacket>{"AddItemActorPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::AddItemActorPacket>{{
    "id",
    "runtime_id",
    "item",
    "pos",
    "velocity",
    "data",
    "is_from_fishing",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AddItemActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.item;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.velocity;
        }
        else if constexpr (I == 5) {
            return value.data;
        }
        else {
            return value.is_from_fishing;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::AddItemActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::AddItemActorPacket>{"AddItemActorPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v431::AddItemActorPacket>{{
    "id",
    "runtime_id",
    "item",
    "pos",
    "velocity",
    "data",
    "is_from_fishing",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::AddItemActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.item;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.velocity;
        }
        else if constexpr (I == 5) {
            return value.data;
        }
        else {
            return value.is_from_fishing;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AddItemActorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AddItemActorPacket>{"AddItemActorPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::AddItemActorPacket>{{
    "id",
    "runtime_id",
    "item",
    "pos",
    "velocity",
    "data",
    "is_from_fishing",
}};

template <>
struct field_accessor<::bedrock::protocol::AddItemActorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.item;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.velocity;
        }
        else if constexpr (I == 5) {
            return value.data;
        }
        else {
            return value.is_from_fishing;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AddItemActorPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddItemActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddItemActorPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::AddItemActorPacket, V> : Serializer<::bedrock::protocol::v407::AddItemActorPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::AddItemActorPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddItemActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddItemActorPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::AddItemActorPacket, V> : Serializer<::bedrock::protocol::v407::AddItemActorPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::AddItemActorPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::AddItemActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::AddItemActorPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 2168)
struct Serializer<::bedrock::protocol::v431::AddItemActorPacket, V> : Serializer<::bedrock::protocol::v431::AddItemActorPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::AddItemActorPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AddItemActorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddItemActorPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::AddItemActorPacket, V> : Serializer<::bedrock::protocol::AddItemActorPacket, 2168> {};

}  // namespace bedrock::protocol
