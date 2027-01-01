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

namespace LevelChunkPacket_nested {

struct SubChunkMetadata {
    std::uint64_t blob_id{};

    friend bool operator==(const SubChunkMetadata &, const SubChunkMetadata &) = default;
};

}  // namespace LevelChunkPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata>{"LevelChunkPacket::SubChunkMetadata"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata>{{
    "blob_id",
}};

template <>
struct field_accessor<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.blob_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, V> : Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407> {};

}  // namespace bedrock::protocol
