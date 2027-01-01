#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/inventory/ContainerType.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

struct ContainerOpenPacket {
    static constexpr int Id = 46;
    ::bedrock::protocol::ContainerID container_id{};
    ::bedrock::protocol::ContainerType type{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    ::bedrock::protocol::ActorUniqueID entity_unique_id{};

    friend bool operator==(const ContainerOpenPacket &, const ContainerOpenPacket &) = default;
};

}  // namespace v407

struct ContainerOpenPacket {
    static constexpr int Id = 46;
    ::bedrock::protocol::ContainerID container_id{};
    ::bedrock::protocol::ContainerType type{};
    ::bedrock::protocol::BlockPos pos{};
    ::bedrock::protocol::ActorUniqueID entity_unique_id{};

    friend bool operator==(const ContainerOpenPacket &, const ContainerOpenPacket &) = default;
};

namespace detail {

template <int V>
struct ContainerOpenPacket_;

template <int V> requires (V >= 407 && V < 944)
struct ContainerOpenPacket_<V> { using type = ::bedrock::protocol::v407::ContainerOpenPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct ContainerOpenPacket_<V> { using type = ::bedrock::protocol::ContainerOpenPacket; };

}  // namespace detail

template <int V> using ContainerOpenPacket_ = typename detail::ContainerOpenPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ContainerOpenPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ContainerOpenPacket>{"ContainerOpenPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::ContainerOpenPacket>{{
    "container_id",
    "type",
    "pos",
    "entity_unique_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ContainerOpenPacket> {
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
            return value.pos;
        }
        else {
            return value.entity_unique_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ContainerOpenPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ContainerOpenPacket>{"ContainerOpenPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ContainerOpenPacket>{{
    "container_id",
    "type",
    "pos",
    "entity_unique_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ContainerOpenPacket> {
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
            return value.pos;
        }
        else {
            return value.entity_unique_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerOpenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerOpenPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 503)
struct Serializer<::bedrock::protocol::v407::ContainerOpenPacket, V> : Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerOpenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerOpenPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 630)
struct Serializer<::bedrock::protocol::v407::ContainerOpenPacket, V> : Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerOpenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerOpenPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 729)
struct Serializer<::bedrock::protocol::v407::ContainerOpenPacket, V> : Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerOpenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerOpenPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v407::ContainerOpenPacket, V> : Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ContainerOpenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ContainerOpenPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 944)
struct Serializer<::bedrock::protocol::v407::ContainerOpenPacket, V> : Serializer<::bedrock::protocol::v407::ContainerOpenPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::ContainerOpenPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerOpenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerOpenPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 2193)
struct Serializer<::bedrock::protocol::ContainerOpenPacket, V> : Serializer<::bedrock::protocol::ContainerOpenPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::ContainerOpenPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerOpenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerOpenPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::ContainerOpenPacket, V> : Serializer<::bedrock::protocol::ContainerOpenPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::ContainerOpenPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerOpenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerOpenPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::ContainerOpenPacket, V> : Serializer<::bedrock::protocol::ContainerOpenPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ContainerOpenPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerOpenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerOpenPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ContainerOpenPacket, V> : Serializer<::bedrock::protocol::ContainerOpenPacket, 2259> {};

}  // namespace bedrock::protocol
