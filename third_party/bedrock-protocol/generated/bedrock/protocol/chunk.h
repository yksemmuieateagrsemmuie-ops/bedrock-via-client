#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/chunk/ChunkPos.h>
#include <bedrock/protocol/detail/chunk/ChunkRadiusUpdatedPacket.h>
#include <bedrock/protocol/detail/chunk/LevelChunkPacket.h>
#include <bedrock/protocol/detail/chunk/LevelChunkPacket/SubChunkMetadata.h>
#include <bedrock/protocol/detail/chunk/NetworkChunkPublisherUpdatePacket.h>
#include <bedrock/protocol/detail/chunk/RequestChunkRadiusPacket.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/HeightMapDataType.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/HeightmapData.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/SubChunkPacketData.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/SubChunkPosOffset.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/SubChunkRequestResult.h>
#include <bedrock/protocol/detail/chunk/SubChunkPacket/UncachedSubChunkPacketData.h>
#include <bedrock/protocol/detail/chunk/SubChunkPos.h>
#include <bedrock/protocol/detail/chunk/SubChunkRequestPacket.h>

namespace bedrock::protocol {

template <int V>
struct chunk_types;

template <int V> requires (V >= 407 && V < 471)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::v407::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::v407::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 471 && V < 475)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::v407::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::SubChunkPos,
        ::bedrock::protocol::v471::SubChunkPacket,
        ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult,
        ::bedrock::protocol::v471::SubChunkRequestPacket,
        ::bedrock::protocol::v407::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 475 && V < 486)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::v407::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::SubChunkPos,
        ::bedrock::protocol::v475::SubChunkPacket,
        ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult,
        ::bedrock::protocol::v471::SubChunkRequestPacket,
        ::bedrock::protocol::v407::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 486 && V < 544)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::v486::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::SubChunkPos,
        ::bedrock::protocol::v486::SubChunkPacket,
        ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult,
        ::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset,
        ::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData,
        ::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData,
        ::bedrock::protocol::SubChunkRequestPacket,
        ::bedrock::protocol::v407::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 544 && V < 582)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::v486::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::SubChunkPos,
        ::bedrock::protocol::v486::SubChunkPacket,
        ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult,
        ::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset,
        ::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData,
        ::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData,
        ::bedrock::protocol::SubChunkRequestPacket,
        ::bedrock::protocol::v407::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 582 && V < 649)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::v486::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::SubChunkPos,
        ::bedrock::protocol::v486::SubChunkPacket,
        ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult,
        ::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset,
        ::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData,
        ::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData,
        ::bedrock::protocol::SubChunkRequestPacket,
        ::bedrock::protocol::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 649 && V < 818)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::v649::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::SubChunkPos,
        ::bedrock::protocol::v486::SubChunkPacket,
        ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult,
        ::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset,
        ::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData,
        ::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData,
        ::bedrock::protocol::SubChunkRequestPacket,
        ::bedrock::protocol::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 818 && V < 2168)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::v649::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::SubChunkPos,
        ::bedrock::protocol::v818::SubChunkPacket,
        ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult,
        ::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset,
        ::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData,
        ::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData,
        ::bedrock::protocol::SubChunkRequestPacket,
        ::bedrock::protocol::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2193)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::v2168::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::SubChunkPos,
        ::bedrock::protocol::v2168::SubChunkPacket,
        ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult,
        ::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset,
        ::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData,
        ::bedrock::protocol::SubChunkRequestPacket,
        ::bedrock::protocol::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V < 2225)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::v2168::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::SubChunkPos,
        ::bedrock::protocol::SubChunkPacket,
        ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult,
        ::bedrock::protocol::SubChunkPacket_nested::HeightmapData,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData,
        ::bedrock::protocol::SubChunkRequestPacket,
        ::bedrock::protocol::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V <= 2259)
struct chunk_types<V> {
    using types = type_list<
        ::bedrock::protocol::ChunkPos,
        ::bedrock::protocol::LevelChunkPacket,
        ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata,
        ::bedrock::protocol::SubChunkPos,
        ::bedrock::protocol::SubChunkPacket,
        ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult,
        ::bedrock::protocol::SubChunkPacket_nested::HeightmapData,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset,
        ::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData,
        ::bedrock::protocol::SubChunkRequestPacket,
        ::bedrock::protocol::RequestChunkRadiusPacket,
        ::bedrock::protocol::ChunkRadiusUpdatedPacket,
        ::bedrock::protocol::NetworkChunkPublisherUpdatePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
