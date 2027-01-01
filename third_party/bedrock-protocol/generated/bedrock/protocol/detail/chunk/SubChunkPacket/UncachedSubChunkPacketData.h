#pragma once
// IWYU pragma: private, include <bedrock/protocol/chunk.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/chunk/SubChunkPacket/HeightmapData.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/SubChunkPosOffset.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/SubChunkRequestResult.h>

namespace bedrock::protocol {

namespace v486 {

namespace SubChunkPacket_nested {

struct UncachedSubChunkPacketData {
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset sub_chunk_pos_offset{};
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult result{};
    std::vector<std::byte> serialized_sub_chunk{};
    ::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData height_map_data{};

    friend bool operator==(const UncachedSubChunkPacketData &, const UncachedSubChunkPacketData &) = default;
};

}  // namespace SubChunkPacket_nested

}  // namespace v486

namespace v818 {

namespace SubChunkPacket_nested {

struct UncachedSubChunkPacketData {
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset sub_chunk_pos_offset{};
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult result{};
    std::vector<std::byte> serialized_sub_chunk{};
    ::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData height_map_data{};

    friend bool operator==(const UncachedSubChunkPacketData &, const UncachedSubChunkPacketData &) = default;
};

}  // namespace SubChunkPacket_nested

}  // namespace v818

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData>{"SubChunkPacket::UncachedSubChunkPacketData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData>{{
    "sub_chunk_pos_offset",
    "result",
    "serialized_sub_chunk",
    "height_map_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.sub_chunk_pos_offset;
        }
        else if constexpr (I == 1) {
            return value.result;
        }
        else if constexpr (I == 2) {
            return value.serialized_sub_chunk;
        }
        else {
            return value.height_map_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData>{"SubChunkPacket::UncachedSubChunkPacketData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData>{{
    "sub_chunk_pos_offset",
    "result",
    "serialized_sub_chunk",
    "height_map_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.sub_chunk_pos_offset;
        }
        else if constexpr (I == 1) {
            return value.result;
        }
        else if constexpr (I == 2) {
            return value.serialized_sub_chunk;
        }
        else {
            return value.height_map_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData, Errc>;
};

template <int V> requires (V >= 486 && V < 818)
struct Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData, V> : Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData, 486> {};

template <>
struct Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData, Errc>;
};

template <int V> requires (V >= 818 && V < 2168)
struct Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData, V> : Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData, 818> {};

}  // namespace bedrock::protocol
