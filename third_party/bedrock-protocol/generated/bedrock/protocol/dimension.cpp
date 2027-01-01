#include <bedrock/protocol/dimension.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.height_maximum);
    stream.writeVarInt<std::int32_t>(value.height_minimum);
    stream.writeVarInt<std::int32_t>(value.generator_type);
    return {};
}

auto Serializer<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition, Errc>
{
    ::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_maximum");
        out.height_maximum = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_minimum");
        out.height_minimum = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator_type");
        out.generator_type = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::DimensionDataPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::DimensionDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.dimension_definitions.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.dimension_definitions) {
        stream.write(k0);
        {
            auto r = Serializer<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition, 503>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "dimension_definitions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v503::DimensionDataPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::DimensionDataPacket, Errc>
{
    ::bedrock::protocol::v503::DimensionDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "dimension_definitions");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, ::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition>::key_type key0{};
            std::map<std::string, ::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "dimension_definitions", i0);
                key0 = std::move(*v);
            }
            {
                auto v = Serializer<::bedrock::protocol::v503::DimensionDataPacket_nested::DimensionDefinition, 503>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "dimension_definitions", i0);
                element0 = std::move(*v);
            }
            out.dimension_definitions[std::move(key0)] = std::move(element0);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.height_maximum);
    stream.writeVarInt<std::int32_t>(value.height_minimum);
    stream.writeVarInt<std::int32_t>(value.generator_type);
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    return {};
}

auto Serializer<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition, Errc>
{
    ::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_maximum");
        out.height_maximum = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_minimum");
        out.height_minimum = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator_type");
        out.generator_type = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::DimensionDataPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::DimensionDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.dimension_definitions.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.dimension_definitions) {
        stream.write(k0);
        {
            auto r = Serializer<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition, 975>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "dimension_definitions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::DimensionDataPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::DimensionDataPacket, Errc>
{
    ::bedrock::protocol::v975::DimensionDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "dimension_definitions");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, ::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition>::key_type key0{};
            std::map<std::string, ::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "dimension_definitions", i0);
                key0 = std::move(*v);
            }
            {
                auto v = Serializer<::bedrock::protocol::v975::DimensionDataPacket_nested::DimensionDefinition, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "dimension_definitions", i0);
                element0 = std::move(*v);
            }
            out.dimension_definitions[std::move(key0)] = std::move(element0);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.height_maximum);
    stream.writeVarInt<std::int32_t>(value.height_minimum);
    stream.writeVarInt<std::int32_t>(value.generator_type);
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, value.pack_id);
        if (!r) return stream.fail(r.error(), "pack_id");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition, Errc>
{
    ::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_maximum");
        out.height_maximum = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_minimum");
        out.height_minimum = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator_type");
        out.generator_type = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id");
        out.pack_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::DimensionDataPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::DimensionDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.dimension_definitions.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.dimension_definitions) {
        stream.write(k0);
        {
            auto r = Serializer<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition, 2168>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "dimension_definitions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::DimensionDataPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::DimensionDataPacket, Errc>
{
    ::bedrock::protocol::v2168::DimensionDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "dimension_definitions");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, ::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition>::key_type key0{};
            std::map<std::string, ::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "dimension_definitions", i0);
                key0 = std::move(*v);
            }
            {
                auto v = Serializer<::bedrock::protocol::v2168::DimensionDataPacket_nested::DimensionDefinition, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "dimension_definitions", i0);
                element0 = std::move(*v);
            }
            out.dimension_definitions[std::move(key0)] = std::move(element0);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.min_y);
    stream.writeVarInt<std::int32_t>(value.height_range);
    stream.writeVarInt<std::int32_t>(value.generator_type);
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2193>::serialize(stream, value.pack_id);
        if (!r) return stream.fail(r.error(), "pack_id");
    }
    stream.write(value.default_biome);
    return {};
}

auto Serializer<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition, Errc>
{
    ::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "min_y");
        out.min_y = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_range");
        out.height_range = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator_type");
        out.generator_type = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id");
        out.pack_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "default_biome");
        out.default_biome = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2193::DimensionDataPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::DimensionDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.dimension_definitions.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.dimension_definitions) {
        stream.write(k0);
        {
            auto r = Serializer<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition, 2193>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "dimension_definitions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2193::DimensionDataPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::DimensionDataPacket, Errc>
{
    ::bedrock::protocol::v2193::DimensionDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "dimension_definitions");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, ::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition>::key_type key0{};
            std::map<std::string, ::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "dimension_definitions", i0);
                key0 = std::move(*v);
            }
            {
                auto v = Serializer<::bedrock::protocol::v2193::DimensionDataPacket_nested::DimensionDefinition, 2193>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "dimension_definitions", i0);
                element0 = std::move(*v);
            }
            out.dimension_definitions[std::move(key0)] = std::move(element0);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.min_y);
    stream.writeVarInt<std::int32_t>(value.height_range);
    stream.writeVarInt<std::int32_t>(value.generator_type);
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2225>::serialize(stream, value.pack_id);
        if (!r) return stream.fail(r.error(), "pack_id");
    }
    stream.write(value.default_biome);
    stream.writeVarInt<std::int32_t>(value.cloud_height);
    stream.write<bool>(value.render_clouds);
    return {};
}

auto Serializer<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition, Errc>
{
    ::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "min_y");
        out.min_y = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_range");
        out.height_range = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator_type");
        out.generator_type = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pack_id");
        out.pack_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "default_biome");
        out.default_biome = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cloud_height");
        out.cloud_height = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "render_clouds");
        out.render_clouds = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::DimensionDataPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DimensionDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.dimension_definitions.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.dimension_definitions) {
        stream.write(k0);
        {
            auto r = Serializer<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition, 2225>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "dimension_definitions", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::DimensionDataPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DimensionDataPacket, Errc>
{
    ::bedrock::protocol::DimensionDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "dimension_definitions");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, ::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition>::key_type key0{};
            std::map<std::string, ::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "dimension_definitions", i0);
                key0 = std::move(*v);
            }
            {
                auto v = Serializer<::bedrock::protocol::DimensionDataPacket_nested::DimensionDefinition, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "dimension_definitions", i0);
                element0 = std::move(*v);
            }
            out.dimension_definitions[std::move(key0)] = std::move(element0);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ChangeDimensionPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ChangeDimensionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<bool>(value.respawn);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ChangeDimensionPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ChangeDimensionPacket, Errc>
{
    ::bedrock::protocol::v407::ChangeDimensionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "respawn");
        out.respawn = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ChangeDimensionPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ChangeDimensionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.dimension_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<bool>(value.respawn);
    stream.write<bool>(value.loading_screen_id.has_value());
    if (value.loading_screen_id.has_value()) {
        stream.write<std::uint32_t>((*value.loading_screen_id));
    }
    return {};
}

auto Serializer<::bedrock::protocol::ChangeDimensionPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChangeDimensionPacket, Errc>
{
    ::bedrock::protocol::ChangeDimensionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_id");
        out.dimension_id = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "respawn");
        out.respawn = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "loading_screen_id");
        if (*present0) {
            out.loading_screen_id.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "loading_screen_id");
                (*out.loading_screen_id) = *v;
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
