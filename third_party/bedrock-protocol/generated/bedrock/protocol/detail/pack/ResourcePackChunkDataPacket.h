#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ResourcePackChunkDataPacket {
    static constexpr int Id = 83;
    std::string resource_name{};
    std::int32_t chunk_id{};
    std::uint64_t byte_offset{};
    std::vector<std::byte> data{};

    friend bool operator==(const ResourcePackChunkDataPacket &, const ResourcePackChunkDataPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ResourcePackChunkDataPacket_ { using type = ::bedrock::protocol::ResourcePackChunkDataPacket; };

}  // namespace detail

template <int V> using ResourcePackChunkDataPacket_ = typename detail::ResourcePackChunkDataPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ResourcePackChunkDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ResourcePackChunkDataPacket>{"ResourcePackChunkDataPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ResourcePackChunkDataPacket>{{
    "resource_name",
    "chunk_id",
    "byte_offset",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::ResourcePackChunkDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_name;
        }
        else if constexpr (I == 1) {
            return value.chunk_id;
        }
        else if constexpr (I == 2) {
            return value.byte_offset;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ResourcePackChunkDataPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackChunkDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackChunkDataPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ResourcePackChunkDataPacket, V> : Serializer<::bedrock::protocol::ResourcePackChunkDataPacket, 407> {};

}  // namespace bedrock::protocol
