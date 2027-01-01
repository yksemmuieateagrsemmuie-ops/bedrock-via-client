#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/inventory/ContainerType.h>

namespace bedrock::protocol {

struct UpdateEquipPacket {
    static constexpr int Id = 81;
    ::bedrock::protocol::ContainerID container_id{};
    ::bedrock::protocol::ContainerType type{};
    std::int32_t size{};
    ::bedrock::protocol::ActorUniqueID entity_unique_id{};
    ::bedrock::protocol::CompoundTag data{};

    friend bool operator==(const UpdateEquipPacket &, const UpdateEquipPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct UpdateEquipPacket_ { using type = ::bedrock::protocol::UpdateEquipPacket; };

}  // namespace detail

template <int V> using UpdateEquipPacket_ = typename detail::UpdateEquipPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateEquipPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateEquipPacket>{"UpdateEquipPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::UpdateEquipPacket>{{
    "container_id",
    "type",
    "size",
    "entity_unique_id",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateEquipPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.container_id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.size;
        }
        else if constexpr (I == 3) {
            return value.entity_unique_id;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::UpdateEquipPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 503)
struct Serializer<::bedrock::protocol::UpdateEquipPacket, V> : Serializer<::bedrock::protocol::UpdateEquipPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::UpdateEquipPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 630)
struct Serializer<::bedrock::protocol::UpdateEquipPacket, V> : Serializer<::bedrock::protocol::UpdateEquipPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::UpdateEquipPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 729)
struct Serializer<::bedrock::protocol::UpdateEquipPacket, V> : Serializer<::bedrock::protocol::UpdateEquipPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::UpdateEquipPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::UpdateEquipPacket, V> : Serializer<::bedrock::protocol::UpdateEquipPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::UpdateEquipPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 2193)
struct Serializer<::bedrock::protocol::UpdateEquipPacket, V> : Serializer<::bedrock::protocol::UpdateEquipPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::UpdateEquipPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::UpdateEquipPacket, V> : Serializer<::bedrock::protocol::UpdateEquipPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::UpdateEquipPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::UpdateEquipPacket, V> : Serializer<::bedrock::protocol::UpdateEquipPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::UpdateEquipPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateEquipPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateEquipPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::UpdateEquipPacket, V> : Serializer<::bedrock::protocol::UpdateEquipPacket, 2259> {};

}  // namespace bedrock::protocol
