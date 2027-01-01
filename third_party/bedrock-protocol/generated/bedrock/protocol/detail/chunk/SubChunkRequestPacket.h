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

#include <bedrock/protocol/detail/chunk/SubChunkPacket/SubChunkPosOffset.h>
#include <bedrock/protocol/detail/chunk/SubChunkPos.h>
#include <bedrock/protocol/detail/common/DimensionType.h>

namespace bedrock::protocol {

namespace v471 {

struct SubChunkRequestPacket {
    static constexpr int Id = 175;
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::SubChunkPos sub_chunk_pos{};

    friend bool operator==(const SubChunkRequestPacket &, const SubChunkRequestPacket &) = default;
};

}  // namespace v471

struct SubChunkRequestPacket {
    static constexpr int Id = 175;
    ::bedrock::protocol::DimensionType dimension_type{};
    std::vector<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset> sub_chunk_pos_offsets{};
    ::bedrock::protocol::SubChunkPos center_pos{};

    friend bool operator==(const SubChunkRequestPacket &, const SubChunkRequestPacket &) = default;
};

namespace detail {

template <int V>
struct SubChunkRequestPacket_;

template <int V> requires (V >= 471 && V < 486)
struct SubChunkRequestPacket_<V> { using type = ::bedrock::protocol::v471::SubChunkRequestPacket; };

template <int V> requires (V >= 486 && V <= 2259)
struct SubChunkRequestPacket_<V> { using type = ::bedrock::protocol::SubChunkRequestPacket; };

}  // namespace detail

template <int V> using SubChunkRequestPacket_ = typename detail::SubChunkRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v471::SubChunkRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v471::SubChunkRequestPacket>{"SubChunkRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v471::SubChunkRequestPacket>{{
    "dimension_type",
    "sub_chunk_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v471::SubChunkRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.dimension_type;
        }
        else {
            return value.sub_chunk_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SubChunkRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SubChunkRequestPacket>{"SubChunkRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SubChunkRequestPacket>{{
    "dimension_type",
    "sub_chunk_pos_offsets",
    "center_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::SubChunkRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.dimension_type;
        }
        else if constexpr (I == 1) {
            return value.sub_chunk_pos_offsets;
        }
        else {
            return value.center_pos;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v471::SubChunkRequestPacket, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::SubChunkRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::SubChunkRequestPacket, Errc>;
};

template <int V> requires (V >= 471 && V < 486)
struct Serializer<::bedrock::protocol::v471::SubChunkRequestPacket, V> : Serializer<::bedrock::protocol::v471::SubChunkRequestPacket, 471> {};

template <>
struct Serializer<::bedrock::protocol::SubChunkRequestPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkRequestPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 1001)
struct Serializer<::bedrock::protocol::SubChunkRequestPacket, V> : Serializer<::bedrock::protocol::SubChunkRequestPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::SubChunkRequestPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkRequestPacket, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::SubChunkRequestPacket, V> : Serializer<::bedrock::protocol::SubChunkRequestPacket, 1001> {};

}  // namespace bedrock::protocol
