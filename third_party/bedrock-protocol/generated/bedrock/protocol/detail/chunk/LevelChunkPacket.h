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

#include <bedrock/protocol/detail/chunk/ChunkPos.h>
#include <bedrock/protocol/detail/chunk/LevelChunkPacket/SubChunkMetadata.h>
#include <bedrock/protocol/detail/common/DimensionType.h>

namespace bedrock::protocol {

namespace v407 {

struct LevelChunkPacket {
    using SubChunkMetadata = ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata;

    static constexpr int Id = 58;
    ::bedrock::protocol::ChunkPos pos{};
    std::uint32_t sub_chunks_count{};
    bool cache_enabled{};
    std::vector<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata> cache_metadata{};
    std::vector<std::byte> serialized_chunk{};

    friend bool operator==(const LevelChunkPacket &, const LevelChunkPacket &) = default;
};

}  // namespace v407

namespace v486 {

struct LevelChunkPacket {
    using SubChunkMetadata = ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata;

    static constexpr int Id = 58;
    ::bedrock::protocol::ChunkPos pos{};
    std::uint32_t sub_chunks_count{};
    std::uint16_t client_request_sub_chunk_limit{};
    bool cache_enabled{};
    std::vector<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata> cache_metadata{};
    std::vector<std::byte> serialized_chunk{};

    friend bool operator==(const LevelChunkPacket &, const LevelChunkPacket &) = default;
};

}  // namespace v486

namespace v649 {

struct LevelChunkPacket {
    using SubChunkMetadata = ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata;

    static constexpr int Id = 58;
    ::bedrock::protocol::ChunkPos pos{};
    ::bedrock::protocol::DimensionType dimension_id{};
    std::uint32_t sub_chunks_count{};
    std::uint16_t client_request_sub_chunk_limit{};
    bool cache_enabled{};
    std::vector<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata> cache_metadata{};
    std::vector<std::byte> serialized_chunk{};

    friend bool operator==(const LevelChunkPacket &, const LevelChunkPacket &) = default;
};

}  // namespace v649

namespace v2168 {

struct LevelChunkPacket {
    using SubChunkMetadata = ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata;

    static constexpr int Id = 58;
    ::bedrock::protocol::ChunkPos pos{};
    ::bedrock::protocol::DimensionType dimension_id{};
    std::uint32_t sub_chunks_count{};
    std::optional<std::int32_t> client_request_sub_chunk_limit{};
    bool cache_enabled{};
    std::vector<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata> cache_metadata{};
    std::vector<std::byte> serialized_chunk{};

    friend bool operator==(const LevelChunkPacket &, const LevelChunkPacket &) = default;
};

}  // namespace v2168

struct LevelChunkPacket {
    using SubChunkMetadata = ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata;

    static constexpr int Id = 58;
    ::bedrock::protocol::ChunkPos pos{};
    ::bedrock::protocol::DimensionType dimension_id{};
    std::uint32_t sub_chunks_count{};
    std::optional<std::int32_t> client_request_sub_chunk_limit{};
    bool cache_enabled{};
    std::vector<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata> cache_metadata{};
    std::vector<std::byte> serialized_chunk{};
    bool is_client_biome_update{};

    friend bool operator==(const LevelChunkPacket &, const LevelChunkPacket &) = default;
};

namespace detail {

template <int V>
struct LevelChunkPacket_;

template <int V> requires (V >= 407 && V < 486)
struct LevelChunkPacket_<V> { using type = ::bedrock::protocol::v407::LevelChunkPacket; };

template <int V> requires (V >= 486 && V < 649)
struct LevelChunkPacket_<V> { using type = ::bedrock::protocol::v486::LevelChunkPacket; };

template <int V> requires (V >= 649 && V < 2168)
struct LevelChunkPacket_<V> { using type = ::bedrock::protocol::v649::LevelChunkPacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct LevelChunkPacket_<V> { using type = ::bedrock::protocol::v2168::LevelChunkPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct LevelChunkPacket_<V> { using type = ::bedrock::protocol::LevelChunkPacket; };

}  // namespace detail

template <int V> using LevelChunkPacket_ = typename detail::LevelChunkPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::LevelChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::LevelChunkPacket>{"LevelChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::LevelChunkPacket>{{
    "pos",
    "sub_chunks_count",
    "cache_enabled",
    "cache_metadata",
    "serialized_chunk",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::LevelChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.sub_chunks_count;
        }
        else if constexpr (I == 2) {
            return value.cache_enabled;
        }
        else if constexpr (I == 3) {
            return value.cache_metadata;
        }
        else {
            return value.serialized_chunk;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::LevelChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::LevelChunkPacket>{"LevelChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v486::LevelChunkPacket>{{
    "pos",
    "sub_chunks_count",
    "client_request_sub_chunk_limit",
    "cache_enabled",
    "cache_metadata",
    "serialized_chunk",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::LevelChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.sub_chunks_count;
        }
        else if constexpr (I == 2) {
            return value.client_request_sub_chunk_limit;
        }
        else if constexpr (I == 3) {
            return value.cache_enabled;
        }
        else if constexpr (I == 4) {
            return value.cache_metadata;
        }
        else {
            return value.serialized_chunk;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v649::LevelChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v649::LevelChunkPacket>{"LevelChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v649::LevelChunkPacket>{{
    "pos",
    "dimension_id",
    "sub_chunks_count",
    "client_request_sub_chunk_limit",
    "cache_enabled",
    "cache_metadata",
    "serialized_chunk",
}};

template <>
struct field_accessor<::bedrock::protocol::v649::LevelChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.dimension_id;
        }
        else if constexpr (I == 2) {
            return value.sub_chunks_count;
        }
        else if constexpr (I == 3) {
            return value.client_request_sub_chunk_limit;
        }
        else if constexpr (I == 4) {
            return value.cache_enabled;
        }
        else if constexpr (I == 5) {
            return value.cache_metadata;
        }
        else {
            return value.serialized_chunk;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::LevelChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::LevelChunkPacket>{"LevelChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v2168::LevelChunkPacket>{{
    "pos",
    "dimension_id",
    "sub_chunks_count",
    "client_request_sub_chunk_limit",
    "cache_enabled",
    "cache_metadata",
    "serialized_chunk",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::LevelChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.dimension_id;
        }
        else if constexpr (I == 2) {
            return value.sub_chunks_count;
        }
        else if constexpr (I == 3) {
            return value.client_request_sub_chunk_limit;
        }
        else if constexpr (I == 4) {
            return value.cache_enabled;
        }
        else if constexpr (I == 5) {
            return value.cache_metadata;
        }
        else {
            return value.serialized_chunk;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LevelChunkPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LevelChunkPacket>{"LevelChunkPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::LevelChunkPacket>{{
    "pos",
    "dimension_id",
    "sub_chunks_count",
    "client_request_sub_chunk_limit",
    "cache_enabled",
    "cache_metadata",
    "serialized_chunk",
    "is_client_biome_update",
}};

template <>
struct field_accessor<::bedrock::protocol::LevelChunkPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.dimension_id;
        }
        else if constexpr (I == 2) {
            return value.sub_chunks_count;
        }
        else if constexpr (I == 3) {
            return value.client_request_sub_chunk_limit;
        }
        else if constexpr (I == 4) {
            return value.cache_enabled;
        }
        else if constexpr (I == 5) {
            return value.cache_metadata;
        }
        else if constexpr (I == 6) {
            return value.serialized_chunk;
        }
        else {
            return value.is_client_biome_update;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::LevelChunkPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelChunkPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 486)
struct Serializer<::bedrock::protocol::v407::LevelChunkPacket, V> : Serializer<::bedrock::protocol::v407::LevelChunkPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v486::LevelChunkPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::LevelChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::LevelChunkPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 649)
struct Serializer<::bedrock::protocol::v486::LevelChunkPacket, V> : Serializer<::bedrock::protocol::v486::LevelChunkPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::v649::LevelChunkPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::LevelChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::LevelChunkPacket, Errc>;
};

template <int V> requires (V >= 649 && V < 2168)
struct Serializer<::bedrock::protocol::v649::LevelChunkPacket, V> : Serializer<::bedrock::protocol::v649::LevelChunkPacket, 649> {};

template <>
struct Serializer<::bedrock::protocol::v2168::LevelChunkPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::LevelChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::LevelChunkPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::LevelChunkPacket, V> : Serializer<::bedrock::protocol::v2168::LevelChunkPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::LevelChunkPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelChunkPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelChunkPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::LevelChunkPacket, V> : Serializer<::bedrock::protocol::LevelChunkPacket, 2225> {};

}  // namespace bedrock::protocol
