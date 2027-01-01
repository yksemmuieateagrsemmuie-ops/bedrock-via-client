#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>

namespace bedrock::protocol {

namespace v407 {

struct MobArmorEquipmentPacket {
    static constexpr int Id = 32;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::v407::ItemInstance head{};
    ::bedrock::protocol::v407::ItemInstance torso{};
    ::bedrock::protocol::v407::ItemInstance legs{};
    ::bedrock::protocol::v407::ItemInstance feet{};

    friend bool operator==(const MobArmorEquipmentPacket &, const MobArmorEquipmentPacket &) = default;
};

}  // namespace v407

namespace v431 {

struct MobArmorEquipmentPacket {
    static constexpr int Id = 32;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::NetworkItemStackDescriptor head{};
    ::bedrock::protocol::NetworkItemStackDescriptor torso{};
    ::bedrock::protocol::NetworkItemStackDescriptor legs{};
    ::bedrock::protocol::NetworkItemStackDescriptor feet{};

    friend bool operator==(const MobArmorEquipmentPacket &, const MobArmorEquipmentPacket &) = default;
};

}  // namespace v431

namespace v712 {

struct MobArmorEquipmentPacket {
    static constexpr int Id = 32;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::NetworkItemStackDescriptor head{};
    ::bedrock::protocol::NetworkItemStackDescriptor torso{};
    ::bedrock::protocol::NetworkItemStackDescriptor legs{};
    ::bedrock::protocol::NetworkItemStackDescriptor feet{};
    ::bedrock::protocol::NetworkItemStackDescriptor body{};

    friend bool operator==(const MobArmorEquipmentPacket &, const MobArmorEquipmentPacket &) = default;
};

}  // namespace v712

namespace v1001 {

struct MobArmorEquipmentPacket {
    static constexpr int Id = 32;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor head{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor torso{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor legs{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor feet{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor body{};

    friend bool operator==(const MobArmorEquipmentPacket &, const MobArmorEquipmentPacket &) = default;
};

}  // namespace v1001

struct MobArmorEquipmentPacket {
    static constexpr int Id = 32;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor head{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor torso{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor legs{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor feet{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor body{};

    friend bool operator==(const MobArmorEquipmentPacket &, const MobArmorEquipmentPacket &) = default;
};

namespace detail {

template <int V>
struct MobArmorEquipmentPacket_;

template <int V> requires (V >= 407 && V < 431)
struct MobArmorEquipmentPacket_<V> { using type = ::bedrock::protocol::v407::MobArmorEquipmentPacket; };

template <int V> requires (V >= 431 && V < 712)
struct MobArmorEquipmentPacket_<V> { using type = ::bedrock::protocol::v431::MobArmorEquipmentPacket; };

template <int V> requires (V >= 712 && V < 1001)
struct MobArmorEquipmentPacket_<V> { using type = ::bedrock::protocol::v712::MobArmorEquipmentPacket; };

template <int V> requires (V >= 1001 && V < 2168)
struct MobArmorEquipmentPacket_<V> { using type = ::bedrock::protocol::v1001::MobArmorEquipmentPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct MobArmorEquipmentPacket_<V> { using type = ::bedrock::protocol::MobArmorEquipmentPacket; };

}  // namespace detail

template <int V> using MobArmorEquipmentPacket_ = typename detail::MobArmorEquipmentPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::MobArmorEquipmentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::MobArmorEquipmentPacket>{"MobArmorEquipmentPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::MobArmorEquipmentPacket>{{
    "runtime_id",
    "head",
    "torso",
    "legs",
    "feet",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::MobArmorEquipmentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.head;
        }
        else if constexpr (I == 2) {
            return value.torso;
        }
        else if constexpr (I == 3) {
            return value.legs;
        }
        else {
            return value.feet;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::MobArmorEquipmentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::MobArmorEquipmentPacket>{"MobArmorEquipmentPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v431::MobArmorEquipmentPacket>{{
    "runtime_id",
    "head",
    "torso",
    "legs",
    "feet",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::MobArmorEquipmentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.head;
        }
        else if constexpr (I == 2) {
            return value.torso;
        }
        else if constexpr (I == 3) {
            return value.legs;
        }
        else {
            return value.feet;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::MobArmorEquipmentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::MobArmorEquipmentPacket>{"MobArmorEquipmentPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v712::MobArmorEquipmentPacket>{{
    "runtime_id",
    "head",
    "torso",
    "legs",
    "feet",
    "body",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::MobArmorEquipmentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.head;
        }
        else if constexpr (I == 2) {
            return value.torso;
        }
        else if constexpr (I == 3) {
            return value.legs;
        }
        else if constexpr (I == 4) {
            return value.feet;
        }
        else {
            return value.body;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::MobArmorEquipmentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::MobArmorEquipmentPacket>{"MobArmorEquipmentPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v1001::MobArmorEquipmentPacket>{{
    "runtime_id",
    "head",
    "torso",
    "legs",
    "feet",
    "body",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::MobArmorEquipmentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.head;
        }
        else if constexpr (I == 2) {
            return value.torso;
        }
        else if constexpr (I == 3) {
            return value.legs;
        }
        else if constexpr (I == 4) {
            return value.feet;
        }
        else {
            return value.body;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MobArmorEquipmentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MobArmorEquipmentPacket>{"MobArmorEquipmentPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::MobArmorEquipmentPacket>{{
    "runtime_id",
    "head",
    "torso",
    "legs",
    "feet",
    "body",
}};

template <>
struct field_accessor<::bedrock::protocol::MobArmorEquipmentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.head;
        }
        else if constexpr (I == 2) {
            return value.torso;
        }
        else if constexpr (I == 3) {
            return value.legs;
        }
        else if constexpr (I == 4) {
            return value.feet;
        }
        else {
            return value.body;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::MobArmorEquipmentPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MobArmorEquipmentPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::MobArmorEquipmentPacket, V> : Serializer<::bedrock::protocol::v407::MobArmorEquipmentPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::MobArmorEquipmentPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MobArmorEquipmentPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::MobArmorEquipmentPacket, V> : Serializer<::bedrock::protocol::v407::MobArmorEquipmentPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::MobArmorEquipmentPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::MobArmorEquipmentPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 712)
struct Serializer<::bedrock::protocol::v431::MobArmorEquipmentPacket, V> : Serializer<::bedrock::protocol::v431::MobArmorEquipmentPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v712::MobArmorEquipmentPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::MobArmorEquipmentPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 1001)
struct Serializer<::bedrock::protocol::v712::MobArmorEquipmentPacket, V> : Serializer<::bedrock::protocol::v712::MobArmorEquipmentPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v1001::MobArmorEquipmentPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::MobArmorEquipmentPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::MobArmorEquipmentPacket, V> : Serializer<::bedrock::protocol::v1001::MobArmorEquipmentPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::MobArmorEquipmentPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MobArmorEquipmentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MobArmorEquipmentPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::MobArmorEquipmentPacket, V> : Serializer<::bedrock::protocol::MobArmorEquipmentPacket, 2168> {};

}  // namespace bedrock::protocol
