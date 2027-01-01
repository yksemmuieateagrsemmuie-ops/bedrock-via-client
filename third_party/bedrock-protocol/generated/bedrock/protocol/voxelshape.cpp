#include <bedrock/protocol/voxelshape.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::SerializableCells, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializableCells &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.x_size);
    stream.write<std::uint8_t>(value.y_size);
    stream.write<std::uint8_t>(value.z_size);
    stream.writeVarInt<std::uint32_t>(value.storage.size());
    for (const auto &e0 : value.storage) {
        stream.write<std::uint8_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SerializableCells, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializableCells, Errc>
{
    ::bedrock::protocol::SerializableCells out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "x_size");
        out.x_size = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "y_size");
        out.y_size = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "z_size");
        out.z_size = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "storage");
        out.storage.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.storage.emplace_back();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "storage", i0);
                out.storage.back() = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SerializableVoxelShape, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializableVoxelShape &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SerializableCells, 407>::serialize(stream, value.cells);
        if (!r) return stream.fail(r.error(), "cells");
    }
    stream.writeVarInt<std::uint32_t>(value.x_coords.size());
    for (const auto &e0 : value.x_coords) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.y_coords.size());
    for (const auto &e0 : value.y_coords) {
        stream.write<float>(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.z_coords.size());
    for (const auto &e0 : value.z_coords) {
        stream.write<float>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SerializableVoxelShape, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializableVoxelShape, Errc>
{
    ::bedrock::protocol::SerializableVoxelShape out;
    {
        auto v = Serializer<::bedrock::protocol::SerializableCells, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "cells");
        out.cells = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "x_coords");
        out.x_coords.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.x_coords.emplace_back();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "x_coords", i0);
                out.x_coords.back() = *v;
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "y_coords");
        out.y_coords.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.y_coords.emplace_back();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "y_coords", i0);
                out.y_coords.back() = *v;
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "z_coords");
        out.z_coords.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.z_coords.emplace_back();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "z_coords", i0);
                out.z_coords.back() = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::VoxelShapesPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::VoxelShapesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.shapes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapes) {
        {
            auto r = Serializer<::bedrock::protocol::SerializableVoxelShape, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapes", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.name_map.size());
    for (const auto &[k0, v0] : value.name_map) {
        stream.write(k0);
        stream.write<std::uint16_t>(v0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::VoxelShapesPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::VoxelShapesPacket, Errc>
{
    ::bedrock::protocol::v924::VoxelShapesPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapes");
        out.shapes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializableVoxelShape, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapes", i0);
                out.shapes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "name_map");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, ::bedrock::protocol::RegistryHandle>::key_type key0{};
            std::map<std::string, ::bedrock::protocol::RegistryHandle>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "name_map", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "name_map", i0);
                element0 = static_cast<::bedrock::protocol::RegistryHandle>(*v);
            }
            out.name_map[std::move(key0)] = std::move(element0);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::VoxelShapesPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::VoxelShapesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.shapes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapes) {
        {
            auto r = Serializer<::bedrock::protocol::SerializableVoxelShape, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapes", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.name_map.size());
    for (const auto &[k0, v0] : value.name_map) {
        stream.write(k0);
        stream.write<std::uint16_t>(v0);
    }
    stream.write<std::uint16_t>(value.custom_shape_count);
    return {};
}

auto Serializer<::bedrock::protocol::VoxelShapesPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::VoxelShapesPacket, Errc>
{
    ::bedrock::protocol::VoxelShapesPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapes");
        out.shapes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializableVoxelShape, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapes", i0);
                out.shapes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "name_map");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, ::bedrock::protocol::RegistryHandle>::key_type key0{};
            std::map<std::string, ::bedrock::protocol::RegistryHandle>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "name_map", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "name_map", i0);
                element0 = static_cast<::bedrock::protocol::RegistryHandle>(*v);
            }
            out.name_map[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "custom_shape_count");
        out.custom_shape_count = *v;
    }
    return out;
}

}  // namespace bedrock::protocol
