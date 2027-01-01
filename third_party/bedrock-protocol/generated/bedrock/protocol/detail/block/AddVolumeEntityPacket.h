#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/block/EntityNetId.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/common/DimensionType.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v440 {

struct AddVolumeEntityPacket {
    static constexpr int Id = 166;
    ::bedrock::protocol::EntityNetId entity_net_id{};
    ::bedrock::protocol::CompoundTag components{};

    friend bool operator==(const AddVolumeEntityPacket &, const AddVolumeEntityPacket &) = default;
};

}  // namespace v440

namespace v465 {

struct AddVolumeEntityPacket {
    static constexpr int Id = 166;
    ::bedrock::protocol::EntityNetId entity_net_id{};
    ::bedrock::protocol::CompoundTag components{};
    std::string min_engine_version{};

    friend bool operator==(const AddVolumeEntityPacket &, const AddVolumeEntityPacket &) = default;
};

}  // namespace v465

namespace v486 {

struct AddVolumeEntityPacket {
    static constexpr int Id = 166;
    ::bedrock::protocol::EntityNetId entity_net_id{};
    ::bedrock::protocol::CompoundTag components{};
    std::string json_identifier{};
    std::string instance_name{};
    std::string min_engine_version{};

    friend bool operator==(const AddVolumeEntityPacket &, const AddVolumeEntityPacket &) = default;
};

}  // namespace v486

namespace v503 {

struct AddVolumeEntityPacket {
    static constexpr int Id = 166;
    ::bedrock::protocol::EntityNetId entity_net_id{};
    ::bedrock::protocol::CompoundTag components{};
    std::string json_identifier{};
    std::string instance_name{};
    ::bedrock::protocol::v407::NetworkBlockPosition min_bounds{};
    ::bedrock::protocol::v407::NetworkBlockPosition max_bounds{};
    ::bedrock::protocol::DimensionType dimension_type{};
    std::string min_engine_version{};

    friend bool operator==(const AddVolumeEntityPacket &, const AddVolumeEntityPacket &) = default;
};

}  // namespace v503

namespace v944 {

struct AddVolumeEntityPacket {
    static constexpr int Id = 166;
    ::bedrock::protocol::EntityNetId entity_net_id{};
    ::bedrock::protocol::CompoundTag components{};
    std::string json_identifier{};
    std::string instance_name{};
    ::bedrock::protocol::BlockPos min_bounds{};
    ::bedrock::protocol::BlockPos max_bounds{};
    ::bedrock::protocol::DimensionType dimension_type{};
    std::string min_engine_version{};

    friend bool operator==(const AddVolumeEntityPacket &, const AddVolumeEntityPacket &) = default;
};

}  // namespace v944

namespace detail {

template <int V>
struct AddVolumeEntityPacket_;

template <int V> requires (V >= 440 && V < 465)
struct AddVolumeEntityPacket_<V> { using type = ::bedrock::protocol::v440::AddVolumeEntityPacket; };

template <int V> requires (V >= 465 && V < 486)
struct AddVolumeEntityPacket_<V> { using type = ::bedrock::protocol::v465::AddVolumeEntityPacket; };

template <int V> requires (V >= 486 && V < 503)
struct AddVolumeEntityPacket_<V> { using type = ::bedrock::protocol::v486::AddVolumeEntityPacket; };

template <int V> requires (V >= 503 && V < 944)
struct AddVolumeEntityPacket_<V> { using type = ::bedrock::protocol::v503::AddVolumeEntityPacket; };

template <int V> requires (V >= 944 && V < 2259)
struct AddVolumeEntityPacket_<V> { using type = ::bedrock::protocol::v944::AddVolumeEntityPacket; };

}  // namespace detail

template <int V> using AddVolumeEntityPacket_ = typename detail::AddVolumeEntityPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v440::AddVolumeEntityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v440::AddVolumeEntityPacket>{"AddVolumeEntityPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v440::AddVolumeEntityPacket>{{
    "entity_net_id",
    "components",
}};

template <>
struct field_accessor<::bedrock::protocol::v440::AddVolumeEntityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_net_id;
        }
        else {
            return value.components;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::AddVolumeEntityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::AddVolumeEntityPacket>{"AddVolumeEntityPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v465::AddVolumeEntityPacket>{{
    "entity_net_id",
    "components",
    "min_engine_version",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::AddVolumeEntityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_net_id;
        }
        else if constexpr (I == 1) {
            return value.components;
        }
        else {
            return value.min_engine_version;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::AddVolumeEntityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::AddVolumeEntityPacket>{"AddVolumeEntityPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v486::AddVolumeEntityPacket>{{
    "entity_net_id",
    "components",
    "json_identifier",
    "instance_name",
    "min_engine_version",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::AddVolumeEntityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_net_id;
        }
        else if constexpr (I == 1) {
            return value.components;
        }
        else if constexpr (I == 2) {
            return value.json_identifier;
        }
        else if constexpr (I == 3) {
            return value.instance_name;
        }
        else {
            return value.min_engine_version;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::AddVolumeEntityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::AddVolumeEntityPacket>{"AddVolumeEntityPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v503::AddVolumeEntityPacket>{{
    "entity_net_id",
    "components",
    "json_identifier",
    "instance_name",
    "min_bounds",
    "max_bounds",
    "dimension_type",
    "min_engine_version",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::AddVolumeEntityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_net_id;
        }
        else if constexpr (I == 1) {
            return value.components;
        }
        else if constexpr (I == 2) {
            return value.json_identifier;
        }
        else if constexpr (I == 3) {
            return value.instance_name;
        }
        else if constexpr (I == 4) {
            return value.min_bounds;
        }
        else if constexpr (I == 5) {
            return value.max_bounds;
        }
        else if constexpr (I == 6) {
            return value.dimension_type;
        }
        else {
            return value.min_engine_version;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::AddVolumeEntityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::AddVolumeEntityPacket>{"AddVolumeEntityPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v944::AddVolumeEntityPacket>{{
    "entity_net_id",
    "components",
    "json_identifier",
    "instance_name",
    "min_bounds",
    "max_bounds",
    "dimension_type",
    "min_engine_version",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::AddVolumeEntityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_net_id;
        }
        else if constexpr (I == 1) {
            return value.components;
        }
        else if constexpr (I == 2) {
            return value.json_identifier;
        }
        else if constexpr (I == 3) {
            return value.instance_name;
        }
        else if constexpr (I == 4) {
            return value.min_bounds;
        }
        else if constexpr (I == 5) {
            return value.max_bounds;
        }
        else if constexpr (I == 6) {
            return value.dimension_type;
        }
        else {
            return value.min_engine_version;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v440::AddVolumeEntityPacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::AddVolumeEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::AddVolumeEntityPacket, Errc>;
};

template <int V> requires (V >= 440 && V < 465)
struct Serializer<::bedrock::protocol::v440::AddVolumeEntityPacket, V> : Serializer<::bedrock::protocol::v440::AddVolumeEntityPacket, 440> {};

template <>
struct Serializer<::bedrock::protocol::v465::AddVolumeEntityPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::AddVolumeEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::AddVolumeEntityPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 486)
struct Serializer<::bedrock::protocol::v465::AddVolumeEntityPacket, V> : Serializer<::bedrock::protocol::v465::AddVolumeEntityPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::v486::AddVolumeEntityPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::AddVolumeEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::AddVolumeEntityPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 503)
struct Serializer<::bedrock::protocol::v486::AddVolumeEntityPacket, V> : Serializer<::bedrock::protocol::v486::AddVolumeEntityPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::v503::AddVolumeEntityPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::AddVolumeEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::AddVolumeEntityPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 944)
struct Serializer<::bedrock::protocol::v503::AddVolumeEntityPacket, V> : Serializer<::bedrock::protocol::v503::AddVolumeEntityPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::v944::AddVolumeEntityPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::AddVolumeEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::AddVolumeEntityPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 2259)
struct Serializer<::bedrock::protocol::v944::AddVolumeEntityPacket, V> : Serializer<::bedrock::protocol::v944::AddVolumeEntityPacket, 944> {};

}  // namespace bedrock::protocol
