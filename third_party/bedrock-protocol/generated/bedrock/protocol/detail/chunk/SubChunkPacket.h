#pragma once
// IWYU pragma: private, include <bedrock/protocol/chunk.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/chunk/SubChunkPacket/HeightMapDataType.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/HeightmapData.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/SubChunkPacketData.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/SubChunkPosOffset.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/SubChunkRequestResult.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/UncachedSubChunkPacketData.h>
#include <bedrock/protocol/detail/chunk/SubChunkPos.h>
#include <bedrock/protocol/detail/common/DimensionType.h>

namespace bedrock::protocol {

namespace v471 {

struct SubChunkPacket {
    using HeightMapDataType = ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType;
    using SubChunkRequestResult = ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult;

    static constexpr int Id = 174;
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::SubChunkPos sub_chunk_pos{};
    std::vector<std::byte> serialized_sub_chunk{};
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult result{};
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType height_map_type{};
    std::array<std::array<std::int8_t, 16>, 16> subchunk_height_map{};

    friend bool operator==(const SubChunkPacket &, const SubChunkPacket &) = default;
};

}  // namespace v471

namespace v475 {

struct SubChunkPacket {
    using HeightMapDataType = ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType;
    using SubChunkRequestResult = ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult;

    static constexpr int Id = 174;
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::SubChunkPos sub_chunk_pos{};
    std::vector<std::byte> serialized_sub_chunk{};
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult result{};
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType height_map_type{};
    std::array<std::array<std::int8_t, 16>, 16> subchunk_height_map{};
    bool cache_enabled{};
    std::uint64_t blob_id{};

    friend bool operator==(const SubChunkPacket &, const SubChunkPacket &) = default;
};

}  // namespace v475

namespace v486 {

struct SubChunkPacket {
    using HeightMapDataType = ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType;
    using SubChunkRequestResult = ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult;
    using HeightmapData = ::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData;
    using SubChunkPosOffset = ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset;
    using SubChunkPacketData = ::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData;
    using UncachedSubChunkPacketData = ::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData;

    static constexpr int Id = 174;
    bool cache_enabled{};
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::SubChunkPos center_pos{};
    std::vector<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData> sub_chunk_data{};
    std::vector<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData> uncached_sub_chunk_data{};

    friend bool operator==(const SubChunkPacket &, const SubChunkPacket &) = default;
};

}  // namespace v486

namespace v818 {

struct SubChunkPacket {
    using HeightMapDataType = ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType;
    using SubChunkRequestResult = ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult;
    using HeightmapData = ::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData;
    using SubChunkPosOffset = ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset;
    using SubChunkPacketData = ::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData;
    using UncachedSubChunkPacketData = ::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData;

    static constexpr int Id = 174;
    bool cache_enabled{};
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::SubChunkPos center_pos{};
    std::vector<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData> sub_chunk_data{};
    std::vector<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData> uncached_sub_chunk_data{};

    friend bool operator==(const SubChunkPacket &, const SubChunkPacket &) = default;
};

}  // namespace v818

namespace v2168 {

struct SubChunkPacket {
    using HeightMapDataType = ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType;
    using SubChunkRequestResult = ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult;
    using HeightmapData = ::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData;
    using SubChunkPosOffset = ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset;
    using SubChunkPacketData = ::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData;

    static constexpr int Id = 174;
    bool cache_enabled{};
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::SubChunkPos center_pos{};
    std::vector<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData> sub_chunk_data{};

    friend bool operator==(const SubChunkPacket &, const SubChunkPacket &) = default;
};

}  // namespace v2168

struct SubChunkPacket {
    using HeightMapDataType = ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType;
    using SubChunkRequestResult = ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult;
    using HeightmapData = ::bedrock::protocol::SubChunkPacket_nested::HeightmapData;
    using SubChunkPosOffset = ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset;
    using SubChunkPacketData = ::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData;

    static constexpr int Id = 174;
    bool cache_enabled{};
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::SubChunkPos center_pos{};
    std::vector<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData> sub_chunk_data{};

    friend bool operator==(const SubChunkPacket &, const SubChunkPacket &) = default;
};

namespace detail {

template <int V>
struct SubChunkPacket_;

template <int V> requires (V >= 471 && V < 475)
struct SubChunkPacket_<V> { using type = ::bedrock::protocol::v471::SubChunkPacket; };

template <int V> requires (V >= 475 && V < 486)
struct SubChunkPacket_<V> { using type = ::bedrock::protocol::v475::SubChunkPacket; };

template <int V> requires (V >= 486 && V < 818)
struct SubChunkPacket_<V> { using type = ::bedrock::protocol::v486::SubChunkPacket; };

template <int V> requires (V >= 818 && V < 2168)
struct SubChunkPacket_<V> { using type = ::bedrock::protocol::v818::SubChunkPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct SubChunkPacket_<V> { using type = ::bedrock::protocol::v2168::SubChunkPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct SubChunkPacket_<V> { using type = ::bedrock::protocol::SubChunkPacket; };

}  // namespace detail

template <int V> using SubChunkPacket_ = typename detail::SubChunkPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v471::SubChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v471::SubChunkPacket>{"SubChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v471::SubChunkPacket>{{
    "dimension_type",
    "sub_chunk_pos",
    "serialized_sub_chunk",
    "result",
    "height_map_type",
    "subchunk_height_map",
}};

template <>
struct field_accessor<::bedrock::protocol::v471::SubChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.dimension_type;
        }
        else if constexpr (I == 1) {
            return value.sub_chunk_pos;
        }
        else if constexpr (I == 2) {
            return value.serialized_sub_chunk;
        }
        else if constexpr (I == 3) {
            return value.result;
        }
        else if constexpr (I == 4) {
            return value.height_map_type;
        }
        else {
            return value.subchunk_height_map;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v475::SubChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v475::SubChunkPacket>{"SubChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v475::SubChunkPacket>{{
    "dimension_type",
    "sub_chunk_pos",
    "serialized_sub_chunk",
    "result",
    "height_map_type",
    "subchunk_height_map",
    "cache_enabled",
    "blob_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v475::SubChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.dimension_type;
        }
        else if constexpr (I == 1) {
            return value.sub_chunk_pos;
        }
        else if constexpr (I == 2) {
            return value.serialized_sub_chunk;
        }
        else if constexpr (I == 3) {
            return value.result;
        }
        else if constexpr (I == 4) {
            return value.height_map_type;
        }
        else if constexpr (I == 5) {
            return value.subchunk_height_map;
        }
        else if constexpr (I == 6) {
            return value.cache_enabled;
        }
        else {
            return value.blob_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::SubChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::SubChunkPacket>{"SubChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v486::SubChunkPacket>{{
    "cache_enabled",
    "dimension_type",
    "center_pos",
    "sub_chunk_data",
    "uncached_sub_chunk_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::SubChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cache_enabled;
        }
        else if constexpr (I == 1) {
            return value.dimension_type;
        }
        else if constexpr (I == 2) {
            return value.center_pos;
        }
        else if constexpr (I == 3) {
            return value.sub_chunk_data;
        }
        else {
            return value.uncached_sub_chunk_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::SubChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::SubChunkPacket>{"SubChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v818::SubChunkPacket>{{
    "cache_enabled",
    "dimension_type",
    "center_pos",
    "sub_chunk_data",
    "uncached_sub_chunk_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::SubChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cache_enabled;
        }
        else if constexpr (I == 1) {
            return value.dimension_type;
        }
        else if constexpr (I == 2) {
            return value.center_pos;
        }
        else if constexpr (I == 3) {
            return value.sub_chunk_data;
        }
        else {
            return value.uncached_sub_chunk_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::SubChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::SubChunkPacket>{"SubChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v2168::SubChunkPacket>{{
    "cache_enabled",
    "dimension_type",
    "center_pos",
    "sub_chunk_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::SubChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cache_enabled;
        }
        else if constexpr (I == 1) {
            return value.dimension_type;
        }
        else if constexpr (I == 2) {
            return value.center_pos;
        }
        else {
            return value.sub_chunk_data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SubChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SubChunkPacket>{"SubChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::SubChunkPacket>{{
    "cache_enabled",
    "dimension_type",
    "center_pos",
    "sub_chunk_data",
}};

template <>
struct field_accessor<::bedrock::protocol::SubChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cache_enabled;
        }
        else if constexpr (I == 1) {
            return value.dimension_type;
        }
        else if constexpr (I == 2) {
            return value.center_pos;
        }
        else {
            return value.sub_chunk_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v471::SubChunkPacket, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::SubChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::SubChunkPacket, Errc>;
};

template <int V> requires (V >= 471 && V < 475)
struct Serializer<::bedrock::protocol::v471::SubChunkPacket, V> : Serializer<::bedrock::protocol::v471::SubChunkPacket, 471> {};

template <>
struct Serializer<::bedrock::protocol::v475::SubChunkPacket, 475> {
    static constexpr int since = 475;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v475::SubChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v475::SubChunkPacket, Errc>;
};

template <int V> requires (V >= 475 && V < 486)
struct Serializer<::bedrock::protocol::v475::SubChunkPacket, V> : Serializer<::bedrock::protocol::v475::SubChunkPacket, 475> {};

template <>
struct Serializer<::bedrock::protocol::v486::SubChunkPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::SubChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::SubChunkPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 818)
struct Serializer<::bedrock::protocol::v486::SubChunkPacket, V> : Serializer<::bedrock::protocol::v486::SubChunkPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::v818::SubChunkPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::SubChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::SubChunkPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 2168)
struct Serializer<::bedrock::protocol::v818::SubChunkPacket, V> : Serializer<::bedrock::protocol::v818::SubChunkPacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::v2168::SubChunkPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::SubChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::SubChunkPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::SubChunkPacket, V> : Serializer<::bedrock::protocol::v2168::SubChunkPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::SubChunkPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPacket, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::SubChunkPacket, V> : Serializer<::bedrock::protocol::SubChunkPacket, 2193> {};

}  // namespace bedrock::protocol
