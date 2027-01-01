#pragma once
// IWYU pragma: private, include <bedrock/protocol/chunk.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ChunkRadiusUpdatedPacket {
    static constexpr int Id = 70;
    std::int32_t chunk_radius{};

    friend bool operator==(const ChunkRadiusUpdatedPacket &, const ChunkRadiusUpdatedPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ChunkRadiusUpdatedPacket_ { using type = ::bedrock::protocol::ChunkRadiusUpdatedPacket; };

}  // namespace detail

template <int V> using ChunkRadiusUpdatedPacket_ = typename detail::ChunkRadiusUpdatedPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ChunkRadiusUpdatedPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ChunkRadiusUpdatedPacket>{"ChunkRadiusUpdatedPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ChunkRadiusUpdatedPacket>{{
    "chunk_radius",
}};

template <>
struct field_accessor<::bedrock::protocol::ChunkRadiusUpdatedPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.chunk_radius;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ChunkRadiusUpdatedPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ChunkRadiusUpdatedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChunkRadiusUpdatedPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ChunkRadiusUpdatedPacket, V> : Serializer<::bedrock::protocol::ChunkRadiusUpdatedPacket, 407> {};

}  // namespace bedrock::protocol
