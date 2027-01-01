#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct ResourcePackChunkRequestPacket {
    static constexpr int Id = 84;
    std::string resource_name{};
    std::uint32_t chunk{};

    friend bool operator==(const ResourcePackChunkRequestPacket &, const ResourcePackChunkRequestPacket &) = default;
};

}  // namespace v407

struct ResourcePackChunkRequestPacket {
    static constexpr int Id = 84;
    std::string resource_name{};
    std::int32_t chunk{};

    friend bool operator==(const ResourcePackChunkRequestPacket &, const ResourcePackChunkRequestPacket &) = default;
};

namespace detail {

template <int V>
struct ResourcePackChunkRequestPacket_;

template <int V> requires (V >= 407 && V < 2168)
struct ResourcePackChunkRequestPacket_<V> { using type = ::bedrock::protocol::v407::ResourcePackChunkRequestPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ResourcePackChunkRequestPacket_<V> { using type = ::bedrock::protocol::ResourcePackChunkRequestPacket; };

}  // namespace detail

template <int V> using ResourcePackChunkRequestPacket_ = typename detail::ResourcePackChunkRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ResourcePackChunkRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ResourcePackChunkRequestPacket>{"ResourcePackChunkRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ResourcePackChunkRequestPacket>{{
    "resource_name",
    "chunk",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ResourcePackChunkRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_name;
        }
        else {
            return value.chunk;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ResourcePackChunkRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ResourcePackChunkRequestPacket>{"ResourcePackChunkRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ResourcePackChunkRequestPacket>{{
    "resource_name",
    "chunk",
}};

template <>
struct field_accessor<::bedrock::protocol::ResourcePackChunkRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_name;
        }
        else {
            return value.chunk;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ResourcePackChunkRequestPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ResourcePackChunkRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ResourcePackChunkRequestPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::ResourcePackChunkRequestPacket, V> : Serializer<::bedrock::protocol::v407::ResourcePackChunkRequestPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::ResourcePackChunkRequestPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackChunkRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackChunkRequestPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ResourcePackChunkRequestPacket, V> : Serializer<::bedrock::protocol::ResourcePackChunkRequestPacket, 2168> {};

}  // namespace bedrock::protocol
