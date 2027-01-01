#include <bedrock/protocol/chunk.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::ChunkPos, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ChunkPos &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.x);
    stream.writeVarInt<std::int32_t>(value.z);
    return {};
}

auto Serializer<::bedrock::protocol::ChunkPos, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChunkPos, Errc>
{
    ::bedrock::protocol::ChunkPos out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "z");
        out.z = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelChunkPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelChunkPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ChunkPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::uint32_t>(value.sub_chunks_count);
    stream.write<bool>(value.cache_enabled);
    if (value.cache_enabled) {
        stream.writeVarInt<std::uint32_t>(value.cache_metadata.size());
        for (std::size_t i0 = 0; const auto &e0 : value.cache_metadata) {
            {
                auto r = Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "cache_metadata", i0);
            }
            ++i0;
        }
    }
    stream.write(value.serialized_chunk);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelChunkPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelChunkPacket, Errc>
{
    ::bedrock::protocol::v407::LevelChunkPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ChunkPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "sub_chunks_count");
        out.sub_chunks_count = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "cache_enabled");
        out.cache_enabled = *v;
    }
    if (out.cache_enabled) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "cache_metadata");
            out.cache_metadata.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.cache_metadata.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "cache_metadata", i0);
                    out.cache_metadata.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "serialized_chunk");
        out.serialized_chunk = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::LevelChunkPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::LevelChunkPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ChunkPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::uint32_t>(value.sub_chunks_count);
    if ((value.sub_chunks_count) == (4294967294)) {
        stream.write<std::uint16_t>(value.client_request_sub_chunk_limit);
    }
    stream.write<bool>(value.cache_enabled);
    if (value.cache_enabled) {
        stream.writeVarInt<std::uint32_t>(value.cache_metadata.size());
        for (std::size_t i0 = 0; const auto &e0 : value.cache_metadata) {
            {
                auto r = Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "cache_metadata", i0);
            }
            ++i0;
        }
    }
    stream.write(value.serialized_chunk);
    return {};
}

auto Serializer<::bedrock::protocol::v486::LevelChunkPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::LevelChunkPacket, Errc>
{
    ::bedrock::protocol::v486::LevelChunkPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ChunkPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "sub_chunks_count");
        out.sub_chunks_count = *v;
    }
    if ((out.sub_chunks_count) == (4294967294)) {
        {
            auto v = stream.read<std::uint16_t>();
            if (!v) return stream.fail(v.error(), "client_request_sub_chunk_limit");
            out.client_request_sub_chunk_limit = *v;
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "cache_enabled");
        out.cache_enabled = *v;
    }
    if (out.cache_enabled) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "cache_metadata");
            out.cache_metadata.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.cache_metadata.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "cache_metadata", i0);
                    out.cache_metadata.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "serialized_chunk");
        out.serialized_chunk = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v649::LevelChunkPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::LevelChunkPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ChunkPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    stream.writeVarInt<std::uint32_t>(value.sub_chunks_count);
    if ((value.sub_chunks_count) == (4294967294)) {
        stream.write<std::uint16_t>(value.client_request_sub_chunk_limit);
    }
    stream.write<bool>(value.cache_enabled);
    if (value.cache_enabled) {
        stream.writeVarInt<std::uint32_t>(value.cache_metadata.size());
        for (std::size_t i0 = 0; const auto &e0 : value.cache_metadata) {
            {
                auto r = Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "cache_metadata", i0);
            }
            ++i0;
        }
    }
    stream.write(value.serialized_chunk);
    return {};
}

auto Serializer<::bedrock::protocol::v649::LevelChunkPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::LevelChunkPacket, Errc>
{
    ::bedrock::protocol::v649::LevelChunkPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ChunkPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "sub_chunks_count");
        out.sub_chunks_count = *v;
    }
    if ((out.sub_chunks_count) == (4294967294)) {
        {
            auto v = stream.read<std::uint16_t>();
            if (!v) return stream.fail(v.error(), "client_request_sub_chunk_limit");
            out.client_request_sub_chunk_limit = *v;
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "cache_enabled");
        out.cache_enabled = *v;
    }
    if (out.cache_enabled) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "cache_metadata");
            out.cache_metadata.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.cache_metadata.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "cache_metadata", i0);
                    out.cache_metadata.back() = std::move(*v);
                }
            }
        }
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "serialized_chunk");
        out.serialized_chunk = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::LevelChunkPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::LevelChunkPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ChunkPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    stream.writeVarInt<std::uint32_t>(value.sub_chunks_count);
    stream.write<bool>(value.client_request_sub_chunk_limit.has_value());
    if (value.client_request_sub_chunk_limit.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.client_request_sub_chunk_limit));
    }
    stream.write<bool>(value.cache_enabled);
    stream.writeVarInt<std::uint32_t>(value.cache_metadata.size());
    for (std::size_t i0 = 0; const auto &e0 : value.cache_metadata) {
        {
            auto r = Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "cache_metadata", i0);
        }
        ++i0;
    }
    stream.write(value.serialized_chunk);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::LevelChunkPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::LevelChunkPacket, Errc>
{
    ::bedrock::protocol::v2168::LevelChunkPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ChunkPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "sub_chunks_count");
        out.sub_chunks_count = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "client_request_sub_chunk_limit");
        if (*present0) {
            out.client_request_sub_chunk_limit.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "client_request_sub_chunk_limit");
                (*out.client_request_sub_chunk_limit) = *v;
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "cache_enabled");
        out.cache_enabled = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "cache_metadata");
        out.cache_metadata.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.cache_metadata.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "cache_metadata", i0);
                out.cache_metadata.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "serialized_chunk");
        out.serialized_chunk = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.blob_id);
    return {};
}

auto Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, Errc>
{
    ::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "blob_id");
        out.blob_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LevelChunkPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelChunkPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::ChunkPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    stream.writeVarInt<std::uint32_t>(value.sub_chunks_count);
    stream.write<bool>(value.client_request_sub_chunk_limit.has_value());
    if (value.client_request_sub_chunk_limit.has_value()) {
        stream.writeVarInt<std::int32_t>((*value.client_request_sub_chunk_limit));
    }
    stream.write<bool>(value.cache_enabled);
    stream.writeVarInt<std::uint32_t>(value.cache_metadata.size());
    for (std::size_t i0 = 0; const auto &e0 : value.cache_metadata) {
        {
            auto r = Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "cache_metadata", i0);
        }
        ++i0;
    }
    stream.write(value.serialized_chunk);
    stream.write<bool>(value.is_client_biome_update);
    return {};
}

auto Serializer<::bedrock::protocol::LevelChunkPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelChunkPacket, Errc>
{
    ::bedrock::protocol::LevelChunkPacket out;
    {
        auto v = Serializer<::bedrock::protocol::ChunkPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "sub_chunks_count");
        out.sub_chunks_count = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "client_request_sub_chunk_limit");
        if (*present0) {
            out.client_request_sub_chunk_limit.emplace();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "client_request_sub_chunk_limit");
                (*out.client_request_sub_chunk_limit) = *v;
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "cache_enabled");
        out.cache_enabled = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "cache_metadata");
        out.cache_metadata.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.cache_metadata.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::LevelChunkPacket_nested::SubChunkMetadata, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "cache_metadata", i0);
                out.cache_metadata.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "serialized_chunk");
        out.serialized_chunk = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_client_biome_update");
        out.is_client_biome_update = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPos &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.x);
    stream.writeVarInt<std::int32_t>(value.y);
    stream.writeVarInt<std::int32_t>(value.z);
    return {};
}

auto Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPos, Errc>
{
    ::bedrock::protocol::SubChunkPos out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "z");
        out.z = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPos &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.x);
    stream.write<std::int32_t>(value.y);
    stream.write<std::int32_t>(value.z);
    return {};
}

auto Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPos, Errc>
{
    ::bedrock::protocol::SubChunkPos out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "z");
        out.z = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::SubChunkPacket, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::SubChunkPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Manual>::serialize(stream, value.sub_chunk_pos);
        if (!r) return stream.fail(r.error(), "sub_chunk_pos");
    }
    stream.write(value.serialized_sub_chunk);
    {
        const auto n = detail::to_number<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult, 471>(value.result);
        if (!n) return stream.fail(n.error(), "result");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, 471>(value.height_map_type);
        if (!n) return stream.fail(n.error(), "height_map_type");
        stream.write<std::uint8_t>(*n);
    }
    if ((value.height_map_type) == (::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData)) {
        for (const auto &e0 : value.subchunk_height_map) {
            for (const auto &e1 : e0) {
                stream.write<std::int8_t>(e1);
            }
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v471::SubChunkPacket, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::SubChunkPacket, Errc>
{
    ::bedrock::protocol::v471::SubChunkPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_pos");
        out.sub_chunk_pos = std::move(*v);
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "serialized_sub_chunk");
        out.serialized_sub_chunk = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "result");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "result");
        const auto e = detail::to_value<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult, 471>(n);
        if (!e) return stream.fail(e.error(), "result");
        out.result = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "height_map_type");
        const auto e = detail::to_value<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, 471>(*v);
        if (!e) return stream.fail(e.error(), "height_map_type");
        out.height_map_type = *e;
    }
    if ((out.height_map_type) == (::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData)) {
        {
            for (std::size_t i0 = 0; i0 < 16; ++i0) {
                {
                    for (std::size_t i1 = 0; i1 < 16; ++i1) {
                        {
                            auto v = stream.read<std::int8_t>();
                            if (!v) return stream.fail(v.error(), "subchunk_height_map", i0, i1);
                            out.subchunk_height_map[i0][i1] = *v;
                        }
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v475::SubChunkPacket, 475>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v475::SubChunkPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Manual>::serialize(stream, value.sub_chunk_pos);
        if (!r) return stream.fail(r.error(), "sub_chunk_pos");
    }
    stream.write(value.serialized_sub_chunk);
    {
        const auto n = detail::to_number<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult, 471>(value.result);
        if (!n) return stream.fail(n.error(), "result");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, 471>(value.height_map_type);
        if (!n) return stream.fail(n.error(), "height_map_type");
        stream.write<std::uint8_t>(*n);
    }
    if ((value.height_map_type) == (::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData)) {
        for (const auto &e0 : value.subchunk_height_map) {
            for (const auto &e1 : e0) {
                stream.write<std::int8_t>(e1);
            }
        }
    }
    stream.write<bool>(value.cache_enabled);
    if (value.cache_enabled) {
        stream.write<std::uint64_t>(value.blob_id);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v475::SubChunkPacket, 475>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v475::SubChunkPacket, Errc>
{
    ::bedrock::protocol::v475::SubChunkPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_pos");
        out.sub_chunk_pos = std::move(*v);
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "serialized_sub_chunk");
        out.serialized_sub_chunk = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "result");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "result");
        const auto e = detail::to_value<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult, 471>(n);
        if (!e) return stream.fail(e.error(), "result");
        out.result = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "height_map_type");
        const auto e = detail::to_value<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, 471>(*v);
        if (!e) return stream.fail(e.error(), "height_map_type");
        out.height_map_type = *e;
    }
    if ((out.height_map_type) == (::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData)) {
        {
            for (std::size_t i0 = 0; i0 < 16; ++i0) {
                {
                    for (std::size_t i1 = 0; i1 < 16; ++i1) {
                        {
                            auto v = stream.read<std::int8_t>();
                            if (!v) return stream.fail(v.error(), "subchunk_height_map", i0, i1);
                            out.subchunk_height_map[i0][i1] = *v;
                        }
                    }
                }
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "cache_enabled");
        out.cache_enabled = *v;
    }
    if (out.cache_enabled) {
        {
            auto v = stream.read<std::uint64_t>();
            if (!v) return stream.fail(v.error(), "blob_id");
            out.blob_id = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, 471>(value.height_map_type);
        if (!n) return stream.fail(n.error(), "height_map_type");
        stream.write<std::uint8_t>(*n);
    }
    if ((value.height_map_type) == (::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData)) {
        for (const auto &e0 : value.subchunk_height_map) {
            for (const auto &e1 : e0) {
                stream.write<std::int8_t>(e1);
            }
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, Errc>
{
    ::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "height_map_type");
        const auto e = detail::to_value<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, 471>(*v);
        if (!e) return stream.fail(e.error(), "height_map_type");
        out.height_map_type = *e;
    }
    if ((out.height_map_type) == (::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData)) {
        {
            for (std::size_t i0 = 0; i0 < 16; ++i0) {
                {
                    for (std::size_t i1 = 0; i1 < 16; ++i1) {
                        {
                            auto v = stream.read<std::int8_t>();
                            if (!v) return stream.fail(v.error(), "subchunk_height_map", i0, i1);
                            out.subchunk_height_map[i0][i1] = *v;
                        }
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::serialize(stream, value.sub_chunk_pos_offset);
        if (!r) return stream.fail(r.error(), "sub_chunk_pos_offset");
    }
    stream.write<std::uint8_t>(value.result);
    if ((value.result) != (::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::SuccessAllAir)) {
        stream.write(value.serialized_sub_chunk);
    }
    {
        auto r = Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, 486>::serialize(stream, value.height_map_data);
        if (!r) return stream.fail(r.error(), "height_map_data");
    }
    stream.write<std::uint64_t>(value.blob_id);
    return {};
}

auto Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData, Errc>
{
    ::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData out;
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_pos_offset");
        out.sub_chunk_pos_offset = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>(*v);
    }
    if ((out.result) != (::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::SuccessAllAir)) {
        {
            auto v = stream.read<std::vector<std::byte>>();
            if (!v) return stream.fail(v.error(), "serialized_sub_chunk");
            out.serialized_sub_chunk = std::move(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "height_map_data");
        out.height_map_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "blob_id");
        out.blob_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::serialize(stream, value.sub_chunk_pos_offset);
        if (!r) return stream.fail(r.error(), "sub_chunk_pos_offset");
    }
    stream.write<std::uint8_t>(value.result);
    stream.write(value.serialized_sub_chunk);
    {
        auto r = Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, 486>::serialize(stream, value.height_map_data);
        if (!r) return stream.fail(r.error(), "height_map_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData, Errc>
{
    ::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData out;
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_pos_offset");
        out.sub_chunk_pos_offset = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>(*v);
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "serialized_sub_chunk");
        out.serialized_sub_chunk = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::HeightmapData, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "height_map_data");
        out.height_map_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::SubChunkPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::SubChunkPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.cache_enabled);
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Manual>::serialize(stream, value.center_pos);
        if (!r) return stream.fail(r.error(), "center_pos");
    }
    if (value.cache_enabled) {
        stream.write<std::uint32_t>(value.sub_chunk_data.size());
        for (std::size_t i0 = 0; const auto &e0 : value.sub_chunk_data) {
            {
                auto r = Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData, 486>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "sub_chunk_data", i0);
            }
            ++i0;
        }
    }
    if (!(value.cache_enabled)) {
        stream.write<std::uint32_t>(value.uncached_sub_chunk_data.size());
        for (std::size_t i0 = 0; const auto &e0 : value.uncached_sub_chunk_data) {
            {
                auto r = Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData, 486>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "uncached_sub_chunk_data", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v486::SubChunkPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::SubChunkPacket, Errc>
{
    ::bedrock::protocol::v486::SubChunkPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "cache_enabled");
        out.cache_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "center_pos");
        out.center_pos = std::move(*v);
    }
    if (out.cache_enabled) {
        {
            auto count0 = stream.read<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "sub_chunk_data");
            out.sub_chunk_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.sub_chunk_data.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::SubChunkPacketData, 486>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "sub_chunk_data", i0);
                    out.sub_chunk_data.back() = std::move(*v);
                }
            }
        }
    }
    if (!(out.cache_enabled)) {
        {
            auto count0 = stream.read<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "uncached_sub_chunk_data");
            out.uncached_sub_chunk_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.uncached_sub_chunk_data.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v486::SubChunkPacket_nested::UncachedSubChunkPacketData, 486>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "uncached_sub_chunk_data", i0);
                    out.uncached_sub_chunk_data.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.height_map_type);
    if ((value.height_map_type) == (::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData)) {
        for (const auto &e0 : value.subchunk_height_map) {
            for (const auto &e1 : e0) {
                stream.write<std::int8_t>(e1);
            }
        }
    }
    stream.write<std::uint8_t>(value.render_height_map_type);
    if ((value.render_height_map_type) == (::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData)) {
        for (const auto &e0 : value.subchunk_render_height_map) {
            for (const auto &e1 : e0) {
                stream.write<std::int8_t>(e1);
            }
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, Errc>
{
    ::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "height_map_type");
        out.height_map_type = static_cast<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>(*v);
    }
    if ((out.height_map_type) == (::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData)) {
        {
            for (std::size_t i0 = 0; i0 < 16; ++i0) {
                {
                    for (std::size_t i1 = 0; i1 < 16; ++i1) {
                        {
                            auto v = stream.read<std::int8_t>();
                            if (!v) return stream.fail(v.error(), "subchunk_height_map", i0, i1);
                            out.subchunk_height_map[i0][i1] = *v;
                        }
                    }
                }
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "render_height_map_type");
        out.render_height_map_type = static_cast<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>(*v);
    }
    if ((out.render_height_map_type) == (::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData)) {
        {
            for (std::size_t i0 = 0; i0 < 16; ++i0) {
                {
                    for (std::size_t i1 = 0; i1 < 16; ++i1) {
                        {
                            auto v = stream.read<std::int8_t>();
                            if (!v) return stream.fail(v.error(), "subchunk_render_height_map", i0, i1);
                            out.subchunk_render_height_map[i0][i1] = *v;
                        }
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::serialize(stream, value.sub_chunk_pos_offset);
        if (!r) return stream.fail(r.error(), "sub_chunk_pos_offset");
    }
    stream.write<std::uint8_t>(value.result);
    if ((value.result) != (::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::SuccessAllAir)) {
        stream.write(value.serialized_sub_chunk);
    }
    {
        auto r = Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, 818>::serialize(stream, value.height_map_data);
        if (!r) return stream.fail(r.error(), "height_map_data");
    }
    stream.write<std::uint64_t>(value.blob_id);
    return {};
}

auto Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData, Errc>
{
    ::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData out;
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_pos_offset");
        out.sub_chunk_pos_offset = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>(*v);
    }
    if ((out.result) != (::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::SuccessAllAir)) {
        {
            auto v = stream.read<std::vector<std::byte>>();
            if (!v) return stream.fail(v.error(), "serialized_sub_chunk");
            out.serialized_sub_chunk = std::move(*v);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "height_map_data");
        out.height_map_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "blob_id");
        out.blob_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::serialize(stream, value.sub_chunk_pos_offset);
        if (!r) return stream.fail(r.error(), "sub_chunk_pos_offset");
    }
    stream.write<std::uint8_t>(value.result);
    stream.write(value.serialized_sub_chunk);
    {
        auto r = Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, 818>::serialize(stream, value.height_map_data);
        if (!r) return stream.fail(r.error(), "height_map_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData, Errc>
{
    ::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData out;
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_pos_offset");
        out.sub_chunk_pos_offset = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>(*v);
    }
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "serialized_sub_chunk");
        out.serialized_sub_chunk = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::HeightmapData, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "height_map_data");
        out.height_map_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::SubChunkPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::SubChunkPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.cache_enabled);
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Manual>::serialize(stream, value.center_pos);
        if (!r) return stream.fail(r.error(), "center_pos");
    }
    if (value.cache_enabled) {
        stream.write<std::uint32_t>(value.sub_chunk_data.size());
        for (std::size_t i0 = 0; const auto &e0 : value.sub_chunk_data) {
            {
                auto r = Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData, 818>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "sub_chunk_data", i0);
            }
            ++i0;
        }
    }
    if (!(value.cache_enabled)) {
        stream.write<std::uint32_t>(value.uncached_sub_chunk_data.size());
        for (std::size_t i0 = 0; const auto &e0 : value.uncached_sub_chunk_data) {
            {
                auto r = Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData, 818>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "uncached_sub_chunk_data", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::SubChunkPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::SubChunkPacket, Errc>
{
    ::bedrock::protocol::v818::SubChunkPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "cache_enabled");
        out.cache_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "center_pos");
        out.center_pos = std::move(*v);
    }
    if (out.cache_enabled) {
        {
            auto count0 = stream.read<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "sub_chunk_data");
            out.sub_chunk_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.sub_chunk_data.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::SubChunkPacketData, 818>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "sub_chunk_data", i0);
                    out.sub_chunk_data.back() = std::move(*v);
                }
            }
        }
    }
    if (!(out.cache_enabled)) {
        {
            auto count0 = stream.read<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "uncached_sub_chunk_data");
            out.uncached_sub_chunk_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.uncached_sub_chunk_data.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v818::SubChunkPacket_nested::UncachedSubChunkPacketData, 818>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "uncached_sub_chunk_data", i0);
                    out.uncached_sub_chunk_data.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.height_map_type);
    stream.write<bool>(value.subchunk_height_map.has_value());
    if (value.subchunk_height_map.has_value()) {
        for (const auto &e0 : (*value.subchunk_height_map)) {
            for (const auto &e1 : e0) {
                stream.write<std::int8_t>(e1);
            }
        }
    }
    stream.write<std::uint8_t>(value.render_height_map_type);
    stream.write<bool>(value.subchunk_render_height_map.has_value());
    if (value.subchunk_render_height_map.has_value()) {
        for (const auto &e0 : (*value.subchunk_render_height_map)) {
            for (const auto &e1 : e0) {
                stream.write<std::int8_t>(e1);
            }
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData, Errc>
{
    ::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "height_map_type");
        out.height_map_type = static_cast<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "subchunk_height_map");
        if (*present0) {
            out.subchunk_height_map.emplace();
            {
                for (std::size_t i0 = 0; i0 < 16; ++i0) {
                    {
                        for (std::size_t i1 = 0; i1 < 16; ++i1) {
                            {
                                auto v = stream.read<std::int8_t>();
                                if (!v) return stream.fail(v.error(), "subchunk_height_map", i0, i1);
                                (*out.subchunk_height_map)[i0][i1] = *v;
                            }
                        }
                    }
                }
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "render_height_map_type");
        out.render_height_map_type = static_cast<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "subchunk_render_height_map");
        if (*present0) {
            out.subchunk_render_height_map.emplace();
            {
                for (std::size_t i0 = 0; i0 < 16; ++i0) {
                    {
                        for (std::size_t i1 = 0; i1 < 16; ++i1) {
                            {
                                auto v = stream.read<std::int8_t>();
                                if (!v) return stream.fail(v.error(), "subchunk_render_height_map", i0, i1);
                                (*out.subchunk_render_height_map)[i0][i1] = *v;
                            }
                        }
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::serialize(stream, value.sub_chunk_pos_offset);
        if (!r) return stream.fail(r.error(), "sub_chunk_pos_offset");
    }
    stream.write<std::uint8_t>(value.result);
    stream.write<bool>(value.serialized_sub_chunk.has_value());
    if (value.serialized_sub_chunk.has_value()) {
        stream.write((*value.serialized_sub_chunk));
    }
    {
        auto r = Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData, 2168>::serialize(stream, value.height_map_data);
        if (!r) return stream.fail(r.error(), "height_map_data");
    }
    stream.write<bool>(value.blob_id.has_value());
    if (value.blob_id.has_value()) {
        stream.write<std::uint64_t>((*value.blob_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData, Errc>
{
    ::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData out;
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_pos_offset");
        out.sub_chunk_pos_offset = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "serialized_sub_chunk");
        if (*present0) {
            out.serialized_sub_chunk.emplace();
            {
                auto v = stream.read<std::vector<std::byte>>();
                if (!v) return stream.fail(v.error(), "serialized_sub_chunk");
                (*out.serialized_sub_chunk) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::HeightmapData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "height_map_data");
        out.height_map_data = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "blob_id");
        if (*present0) {
            out.blob_id.emplace();
            {
                auto v = stream.read<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "blob_id");
                (*out.blob_id) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::SubChunkPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::SubChunkPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.cache_enabled);
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal>::serialize(stream, value.center_pos);
        if (!r) return stream.fail(r.error(), "center_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.sub_chunk_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.sub_chunk_data) {
        {
            auto r = Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "sub_chunk_data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::SubChunkPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::SubChunkPacket, Errc>
{
    ::bedrock::protocol::v2168::SubChunkPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "cache_enabled");
        out.cache_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "center_pos");
        out.center_pos = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "sub_chunk_data");
        out.sub_chunk_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.sub_chunk_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v2168::SubChunkPacket_nested::SubChunkPacketData, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "sub_chunk_data", i0);
                out.sub_chunk_data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SubChunkPacket_nested::HeightmapData, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPacket_nested::HeightmapData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.height_map_type);
    stream.write<bool>(value.subchunk_height_map.has_value());
    if (value.subchunk_height_map.has_value()) {
        for (const auto &e0 : (*value.subchunk_height_map)) {
            stream.writeVarInt<std::uint32_t>(e0.size());
            for (const auto &e1 : e0) {
                stream.write<std::int8_t>(e1);
            }
        }
    }
    stream.write<std::uint8_t>(value.render_height_map_type);
    stream.write<bool>(value.subchunk_render_height_map.has_value());
    if (value.subchunk_render_height_map.has_value()) {
        for (const auto &e0 : (*value.subchunk_render_height_map)) {
            stream.writeVarInt<std::uint32_t>(e0.size());
            for (const auto &e1 : e0) {
                stream.write<std::int8_t>(e1);
            }
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::SubChunkPacket_nested::HeightmapData, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPacket_nested::HeightmapData, Errc>
{
    ::bedrock::protocol::SubChunkPacket_nested::HeightmapData out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "height_map_type");
        out.height_map_type = static_cast<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "subchunk_height_map");
        if (*present0) {
            out.subchunk_height_map.emplace();
            {
                for (std::size_t i0 = 0; i0 < 16; ++i0) {
                    {
                        auto count1 = stream.readVarInt<std::uint32_t>();
                        if (!count1) return stream.fail(count1.error(), "subchunk_height_map", i0);
                        (*out.subchunk_height_map)[i0].reserve(detail::initialCapacity(static_cast<std::size_t>(*count1)));
                        for (std::size_t i1 = 0; i1 < static_cast<std::size_t>(*count1); ++i1) {
                            (*out.subchunk_height_map)[i0].emplace_back();
                            {
                                auto v = stream.read<std::int8_t>();
                                if (!v) return stream.fail(v.error(), "subchunk_height_map", i0, i1);
                                (*out.subchunk_height_map)[i0].back() = *v;
                            }
                        }
                    }
                }
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "render_height_map_type");
        out.render_height_map_type = static_cast<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "subchunk_render_height_map");
        if (*present0) {
            out.subchunk_render_height_map.emplace();
            {
                for (std::size_t i0 = 0; i0 < 16; ++i0) {
                    {
                        auto count1 = stream.readVarInt<std::uint32_t>();
                        if (!count1) return stream.fail(count1.error(), "subchunk_render_height_map", i0);
                        (*out.subchunk_render_height_map)[i0].reserve(detail::initialCapacity(static_cast<std::size_t>(*count1)));
                        for (std::size_t i1 = 0; i1 < static_cast<std::size_t>(*count1); ++i1) {
                            (*out.subchunk_render_height_map)[i0].emplace_back();
                            {
                                auto v = stream.read<std::int8_t>();
                                if (!v) return stream.fail(v.error(), "subchunk_render_height_map", i0, i1);
                                (*out.subchunk_render_height_map)[i0].back() = *v;
                            }
                        }
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset &value) -> std::expected<void, Errc>
{
    stream.write<std::int8_t>(value.x);
    stream.write<std::int8_t>(value.y);
    stream.write<std::int8_t>(value.z);
    return {};
}

auto Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, Errc>
{
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset out;
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "x");
        out.x = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "y");
        out.y = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "z");
        out.z = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::serialize(stream, value.sub_chunk_pos_offset);
        if (!r) return stream.fail(r.error(), "sub_chunk_pos_offset");
    }
    stream.write<std::uint8_t>(value.result);
    stream.write<bool>(value.serialized_sub_chunk.has_value());
    if (value.serialized_sub_chunk.has_value()) {
        stream.write((*value.serialized_sub_chunk));
    }
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPacket_nested::HeightmapData, 2193>::serialize(stream, value.height_map_data);
        if (!r) return stream.fail(r.error(), "height_map_data");
    }
    stream.write<bool>(value.blob_id.has_value());
    if (value.blob_id.has_value()) {
        stream.write<std::uint64_t>((*value.blob_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData, Errc>
{
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData out;
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_pos_offset");
        out.sub_chunk_pos_offset = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "result");
        out.result = static_cast<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "serialized_sub_chunk");
        if (*present0) {
            out.serialized_sub_chunk.emplace();
            {
                auto v = stream.read<std::vector<std::byte>>();
                if (!v) return stream.fail(v.error(), "serialized_sub_chunk");
                (*out.serialized_sub_chunk) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPacket_nested::HeightmapData, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "height_map_data");
        out.height_map_data = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "blob_id");
        if (*present0) {
            out.blob_id.emplace();
            {
                auto v = stream.read<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "blob_id");
                (*out.blob_id) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SubChunkPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.cache_enabled);
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal>::serialize(stream, value.center_pos);
        if (!r) return stream.fail(r.error(), "center_pos");
    }
    stream.writeVarInt<std::uint32_t>(value.sub_chunk_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.sub_chunk_data) {
        {
            auto r = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData, 2193>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "sub_chunk_data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SubChunkPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPacket, Errc>
{
    ::bedrock::protocol::SubChunkPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "cache_enabled");
        out.cache_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "center_pos");
        out.center_pos = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "sub_chunk_data");
        out.sub_chunk_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.sub_chunk_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPacketData, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "sub_chunk_data", i0);
                out.sub_chunk_data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::SubChunkRequestPacket, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::SubChunkRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Manual>::serialize(stream, value.sub_chunk_pos);
        if (!r) return stream.fail(r.error(), "sub_chunk_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v471::SubChunkRequestPacket, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::SubChunkRequestPacket, Errc>
{
    ::bedrock::protocol::v471::SubChunkRequestPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Manual>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_pos");
        out.sub_chunk_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SubChunkRequestPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Cereal>::serialize(stream, value.center_pos);
        if (!r) return stream.fail(r.error(), "center_pos");
    }
    stream.write<std::uint32_t>(value.sub_chunk_pos_offsets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.sub_chunk_pos_offsets) {
        {
            auto r = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "sub_chunk_pos_offsets", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SubChunkRequestPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkRequestPacket, Errc>
{
    ::bedrock::protocol::SubChunkRequestPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Cereal>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "center_pos");
        out.center_pos = std::move(*v);
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "sub_chunk_pos_offsets");
        out.sub_chunk_pos_offsets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.sub_chunk_pos_offsets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "sub_chunk_pos_offsets", i0);
                out.sub_chunk_pos_offsets.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SubChunkRequestPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    stream.writeVarInt<std::uint32_t>(value.sub_chunk_pos_offsets.size());
    for (std::size_t i0 = 0; const auto &e0 : value.sub_chunk_pos_offsets) {
        {
            auto r = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "sub_chunk_pos_offsets", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal>::serialize(stream, value.center_pos);
        if (!r) return stream.fail(r.error(), "center_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::SubChunkRequestPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkRequestPacket, Errc>
{
    ::bedrock::protocol::SubChunkRequestPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "sub_chunk_pos_offsets");
        out.sub_chunk_pos_offsets.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.sub_chunk_pos_offsets.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "sub_chunk_pos_offsets", i0);
                out.sub_chunk_pos_offsets.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "center_pos");
        out.center_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::RequestChunkRadiusPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::RequestChunkRadiusPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.chunk_radius);
    return {};
}

auto Serializer<::bedrock::protocol::v407::RequestChunkRadiusPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::RequestChunkRadiusPacket, Errc>
{
    ::bedrock::protocol::v407::RequestChunkRadiusPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chunk_radius");
        out.chunk_radius = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::RequestChunkRadiusPacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestChunkRadiusPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.chunk_radius);
    stream.write<std::uint8_t>(value.max_chunk_radius);
    return {};
}

auto Serializer<::bedrock::protocol::RequestChunkRadiusPacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestChunkRadiusPacket, Errc>
{
    ::bedrock::protocol::RequestChunkRadiusPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chunk_radius");
        out.chunk_radius = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "max_chunk_radius");
        out.max_chunk_radius = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ChunkRadiusUpdatedPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ChunkRadiusUpdatedPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.chunk_radius);
    return {};
}

auto Serializer<::bedrock::protocol::ChunkRadiusUpdatedPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChunkRadiusUpdatedPacket, Errc>
{
    ::bedrock::protocol::ChunkRadiusUpdatedPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chunk_radius");
        out.chunk_radius = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.position);
        if (!r) return stream.fail(r.error(), "position");
    }
    stream.writeVarInt<std::uint32_t>(value.radius);
    return {};
}

auto Serializer<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket, Errc>
{
    ::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "position");
        out.position = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "radius");
        out.radius = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::NetworkChunkPublisherUpdatePacket, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NetworkChunkPublisherUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.position);
        if (!r) return stream.fail(r.error(), "position");
    }
    stream.writeVarInt<std::uint32_t>(value.radius);
    stream.write<std::uint32_t>(value.server_built_chunks.size());
    for (std::size_t i0 = 0; const auto &e0 : value.server_built_chunks) {
        {
            auto r = Serializer<::bedrock::protocol::ChunkPos, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "server_built_chunks", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::NetworkChunkPublisherUpdatePacket, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NetworkChunkPublisherUpdatePacket, Errc>
{
    ::bedrock::protocol::NetworkChunkPublisherUpdatePacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "position");
        out.position = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "radius");
        out.radius = *v;
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "server_built_chunks");
        out.server_built_chunks.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.server_built_chunks.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ChunkPos, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "server_built_chunks", i0);
                out.server_built_chunks.back() = std::move(*v);
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
