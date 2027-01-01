#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/map/MapInfoRequestPacket/ClientPixelsProxy.h>

namespace bedrock::protocol {

namespace v407 {

struct MapInfoRequestPacket {
    static constexpr int Id = 68;
    ::bedrock::protocol::ActorUniqueID map_id{};

    friend bool operator==(const MapInfoRequestPacket &, const MapInfoRequestPacket &) = default;
};

}  // namespace v407

struct MapInfoRequestPacket {
    using ClientPixelsProxy = ::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy;

    static constexpr int Id = 68;
    ::bedrock::protocol::ActorUniqueID map_id{};
    std::vector<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy> client_pixels{};

    friend bool operator==(const MapInfoRequestPacket &, const MapInfoRequestPacket &) = default;
};

namespace detail {

template <int V>
struct MapInfoRequestPacket_;

template <int V> requires (V >= 407 && V < 544)
struct MapInfoRequestPacket_<V> { using type = ::bedrock::protocol::v407::MapInfoRequestPacket; };

template <int V> requires (V >= 544 && V <= 2259)
struct MapInfoRequestPacket_<V> { using type = ::bedrock::protocol::MapInfoRequestPacket; };

}  // namespace detail

template <int V> using MapInfoRequestPacket_ = typename detail::MapInfoRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::MapInfoRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::MapInfoRequestPacket>{"MapInfoRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::MapInfoRequestPacket>{{
    "map_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::MapInfoRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.map_id;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MapInfoRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MapInfoRequestPacket>{"MapInfoRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MapInfoRequestPacket>{{
    "map_id",
    "client_pixels",
}};

template <>
struct field_accessor<::bedrock::protocol::MapInfoRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.map_id;
        }
        else {
            return value.client_pixels;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::MapInfoRequestPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MapInfoRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MapInfoRequestPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 544)
struct Serializer<::bedrock::protocol::v407::MapInfoRequestPacket, V> : Serializer<::bedrock::protocol::v407::MapInfoRequestPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::MapInfoRequestPacket, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MapInfoRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapInfoRequestPacket, Errc>;
};

template <int V> requires (V >= 544 && V <= 2259)
struct Serializer<::bedrock::protocol::MapInfoRequestPacket, V> : Serializer<::bedrock::protocol::MapInfoRequestPacket, 544> {};

}  // namespace bedrock::protocol
