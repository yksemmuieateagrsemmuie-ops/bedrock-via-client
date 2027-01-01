#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/block/EntityNetId.h>
#include <bedrock/protocol/detail/common/DimensionType.h>

namespace bedrock::protocol {

namespace v440 {

struct RemoveVolumeEntityPacket {
    static constexpr int Id = 167;
    ::bedrock::protocol::EntityNetId entity_net_id{};

    friend bool operator==(const RemoveVolumeEntityPacket &, const RemoveVolumeEntityPacket &) = default;
};

}  // namespace v440

namespace v503 {

struct RemoveVolumeEntityPacket {
    static constexpr int Id = 167;
    ::bedrock::protocol::EntityNetId entity_net_id{};
    ::bedrock::protocol::DimensionType dimension_type{};

    friend bool operator==(const RemoveVolumeEntityPacket &, const RemoveVolumeEntityPacket &) = default;
};

}  // namespace v503

namespace detail {

template <int V>
struct RemoveVolumeEntityPacket_;

template <int V> requires (V >= 440 && V < 503)
struct RemoveVolumeEntityPacket_<V> { using type = ::bedrock::protocol::v440::RemoveVolumeEntityPacket; };

template <int V> requires (V >= 503 && V < 2259)
struct RemoveVolumeEntityPacket_<V> { using type = ::bedrock::protocol::v503::RemoveVolumeEntityPacket; };

}  // namespace detail

template <int V> using RemoveVolumeEntityPacket_ = typename detail::RemoveVolumeEntityPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v440::RemoveVolumeEntityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v440::RemoveVolumeEntityPacket>{"RemoveVolumeEntityPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v440::RemoveVolumeEntityPacket>{{
    "entity_net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v440::RemoveVolumeEntityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.entity_net_id;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::RemoveVolumeEntityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::RemoveVolumeEntityPacket>{"RemoveVolumeEntityPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v503::RemoveVolumeEntityPacket>{{
    "entity_net_id",
    "dimension_type",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::RemoveVolumeEntityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_net_id;
        }
        else {
            return value.dimension_type;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v440::RemoveVolumeEntityPacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::RemoveVolumeEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::RemoveVolumeEntityPacket, Errc>;
};

template <int V> requires (V >= 440 && V < 503)
struct Serializer<::bedrock::protocol::v440::RemoveVolumeEntityPacket, V> : Serializer<::bedrock::protocol::v440::RemoveVolumeEntityPacket, 440> {};

template <>
struct Serializer<::bedrock::protocol::v503::RemoveVolumeEntityPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::RemoveVolumeEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::RemoveVolumeEntityPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 2259)
struct Serializer<::bedrock::protocol::v503::RemoveVolumeEntityPacket, V> : Serializer<::bedrock::protocol::v503::RemoveVolumeEntityPacket, 503> {};

}  // namespace bedrock::protocol
