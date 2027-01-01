#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/block/UpdateSubChunkBlocksChangedInfo.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v465 {

struct UpdateSubChunkBlocksPacket {
    static constexpr int Id = 172;
    ::bedrock::protocol::v407::NetworkBlockPosition sub_chunk_block_position{};
    ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo blocks_changed{};

    friend bool operator==(const UpdateSubChunkBlocksPacket &, const UpdateSubChunkBlocksPacket &) = default;
};

}  // namespace v465

struct UpdateSubChunkBlocksPacket {
    static constexpr int Id = 172;
    ::bedrock::protocol::BlockPos sub_chunk_block_position{};
    ::bedrock::protocol::UpdateSubChunkBlocksChangedInfo blocks_changed{};

    friend bool operator==(const UpdateSubChunkBlocksPacket &, const UpdateSubChunkBlocksPacket &) = default;
};

namespace detail {

template <int V>
struct UpdateSubChunkBlocksPacket_;

template <int V> requires (V >= 465 && V < 944)
struct UpdateSubChunkBlocksPacket_<V> { using type = ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct UpdateSubChunkBlocksPacket_<V> { using type = ::bedrock::protocol::UpdateSubChunkBlocksPacket; };

}  // namespace detail

template <int V> using UpdateSubChunkBlocksPacket_ = typename detail::UpdateSubChunkBlocksPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket>{"UpdateSubChunkBlocksPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket>{{
    "sub_chunk_block_position",
    "blocks_changed",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.sub_chunk_block_position;
        }
        else {
            return value.blocks_changed;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateSubChunkBlocksPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateSubChunkBlocksPacket>{"UpdateSubChunkBlocksPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::UpdateSubChunkBlocksPacket>{{
    "sub_chunk_block_position",
    "blocks_changed",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateSubChunkBlocksPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.sub_chunk_block_position;
        }
        else {
            return value.blocks_changed;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 944)
struct Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket, V> : Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::UpdateSubChunkBlocksPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateSubChunkBlocksPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateSubChunkBlocksPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateSubChunkBlocksPacket, V> : Serializer<::bedrock::protocol::UpdateSubChunkBlocksPacket, 944> {};

}  // namespace bedrock::protocol
