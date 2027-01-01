#pragma once
// IWYU pragma: private, include <bedrock/protocol/chunk.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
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

struct SubChunkPacketData {
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset sub_chunk_pos_offset{};
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult result{};
    std::vector<std::byte> serialized_sub_chunk{};
    ::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData height_map_data{};
    std::uint64_t blob_id{};

    friend bool operator==(const SubChunkPacketData &, const SubChunkPacketData &) = default;
};

}  // namespace SubChunkPacket_nested

}  // namespace v486

namespace v818 {

namespace SubChunkPacket_nested {

struct SubChunkPacketData {
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset sub_chunk_pos_offset{};
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult result{};
    std::vector<std::byte> serialized_sub_chunk{};
    ::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData height_map_data{};
    std::uint64_t blob_id{};

    friend bool operator==(const SubChunkPacketData &, const SubChunkPacketData &) = default;
};

}  // namespace SubChunkPacket_nested

}  // namespace v818

namespace v2168 {

namespace SubChunkPacket_nested {

struct SubChunkPacketData {
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset sub_chunk_pos_offset{};
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult result{};
    std::optional<std::vector<std::byte>> serialized_sub_chunk{};
    ::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData height_map_data{};
    std::optional<std::uint64_t> blob_id{};

    friend bool operator==(const SubChunkPacketData &, const SubChunkPacketData &) = default;
};

}  // namespace SubChunkPacket_nested

}  // namespace v2168

namespace SubChunkPacket_nested {

struct SubChunkPacketData {
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset sub_chunk_pos_offset{};
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult result{};
    std::optional<std::vector<std::byte>> serialized_sub_chunk{};
    ::bedrock::protocol::SubChunkPacket_nested::HeightmapData height_map_data{};
    std::optional<std::uint64_t> blob_id{};

    friend bool operator==(const SubChunkPacketData &, const SubChunkPacketData &) = default;
};

}  // namespace SubChunkPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData>{"SubChunkPacket::SubChunkPacketData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData>{{
    "sub_chunk_pos_offset",
    "result",
    "serialized_sub_chunk",
    "height_map_data",
    "blob_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData> {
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
        else if constexpr (I == 3) {
            return value.height_map_data;
        }
        else {
            return value.blob_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData>{"SubChunkPacket::SubChunkPacketData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData>{{
    "sub_chunk_pos_offset",
    "result",
    "serialized_sub_chunk",
    "height_map_data",
    "blob_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData> {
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
        else if constexpr (I == 3) {
            return value.height_map_data;
        }
        else {
            return value.blob_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData>{"SubChunkPacket::SubChunkPacketData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData>{{
    "sub_chunk_pos_offset",
    "result",
    "serialized_sub_chunk",
    "height_map_data",
    "blob_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData> {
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
        else if constexpr (I == 3) {
            return value.height_map_data;
        }
        else {
            return value.blob_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData>{"SubChunkPacket::SubChunkPacketData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData>{{
    "sub_chunk_pos_offset",
    "result",
    "serialized_sub_chunk",
    "height_map_data",
    "blob_id",
}};

template <>
struct field_accessor<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData> {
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
        else if constexpr (I == 3) {
            return value.height_map_data;
        }
        else {
            return value.blob_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData, Errc>;
};

template <int V> requires (V >= 486 && V < 818)
struct Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData, V> : Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData, 486> {};

template <>
struct Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData, Errc>;
};

template <int V> requires (V >= 818 && V < 2168)
struct Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData, V> : Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData, 818> {};

template <>
struct Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData, V> : Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData, 2168> {};

template <>
struct Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData, V> : Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData, 2193> {};

}  // namespace bedrock::protocol
