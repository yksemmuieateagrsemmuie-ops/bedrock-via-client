#include <bedrock/protocol/biome.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::FloatRange, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FloatRange &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.min);
    stream.write<float>(value.max);
    return {};
}

auto Serializer<::bedrock::protocol::FloatRange, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FloatRange, Errc>
{
    ::bedrock::protocol::FloatRange out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "min");
        out.min = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "max");
        out.max = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::NoiseDescriptor, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::NoiseDescriptor &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<std::int32_t>(value.first_octave);
    stream.writeVarInt<std::uint32_t>(value.amplitudes.size());
    for (const auto &e0 : value.amplitudes) {
        stream.write<float>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::NoiseDescriptor, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NoiseDescriptor, Errc>
{
    ::bedrock::protocol::NoiseDescriptor out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "first_octave");
        out.first_octave = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "amplitudes");
        out.amplitudes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.amplitudes.emplace_back();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "amplitudes", i0);
                out.amplitudes.back() = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SerializedNoiseBlockSpecifier, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedNoiseBlockSpecifier &value) -> std::expected<void, Errc>
{
    stream.write(value.noise);
    stream.write<float>(value.threshold);
    {
        auto r = Serializer<::bedrock::protocol::FloatRange, 407>::serialize(stream, value.range);
        if (!r) return stream.fail(r.error(), "range");
    }
    stream.write<std::uint32_t>(value.block_runtime_id);
    return {};
}

auto Serializer<::bedrock::protocol::SerializedNoiseBlockSpecifier, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedNoiseBlockSpecifier, Errc>
{
    ::bedrock::protocol::SerializedNoiseBlockSpecifier out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "noise");
        out.noise = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "threshold");
        out.threshold = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::FloatRange, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "range");
        out.range = std::move(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "block_runtime_id");
        out.block_runtime_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.non_replaceable_blocks.size());
    for (const auto &e0 : value.non_replaceable_blocks) {
        stream.write<std::uint32_t>(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.gradient_blocks.size());
    for (const auto &e0 : value.gradient_blocks) {
        stream.write<std::uint32_t>(e0);
    }
    stream.write(value.noise_seed_string);
    stream.write<std::int32_t>(value.first_octave);
    stream.writeVarInt<std::uint32_t>(value.amplitudes.size());
    for (const auto &e0 : value.amplitudes) {
        stream.write<float>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData, Errc>
{
    ::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "non_replaceable_blocks");
        out.non_replaceable_blocks.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.non_replaceable_blocks.emplace_back();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "non_replaceable_blocks", i0);
                out.non_replaceable_blocks.back() = *v;
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "gradient_blocks");
        out.gradient_blocks.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.gradient_blocks.emplace_back();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "gradient_blocks", i0);
                out.gradient_blocks.back() = *v;
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "noise_seed_string");
        out.noise_seed_string = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "first_octave");
        out.first_octave = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "amplitudes");
        out.amplitudes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.amplitudes.emplace_back();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "amplitudes", i0);
                out.amplitudes.back() = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeNoiseGradientSurfaceData, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeNoiseGradientSurfaceData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.non_replaceable_blocks.size());
    for (const auto &e0 : value.non_replaceable_blocks) {
        stream.write<std::uint32_t>(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.gradient_block_ranges.size());
    for (std::size_t i0 = 0; const auto &e0 : value.gradient_block_ranges) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedNoiseBlockSpecifier, 1001>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "gradient_block_ranges", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::NoiseDescriptor, 1001>::serialize(stream, value.noise_descriptor);
        if (!r) return stream.fail(r.error(), "noise_descriptor");
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeNoiseGradientSurfaceData, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeNoiseGradientSurfaceData, Errc>
{
    ::bedrock::protocol::BiomeNoiseGradientSurfaceData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "non_replaceable_blocks");
        out.non_replaceable_blocks.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.non_replaceable_blocks.emplace_back();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "non_replaceable_blocks", i0);
                out.non_replaceable_blocks.back() = *v;
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "gradient_block_ranges");
        out.gradient_block_ranges.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.gradient_block_ranges.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedNoiseBlockSpecifier, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "gradient_block_ranges", i0);
                out.gradient_block_ranges.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::NoiseDescriptor, 1001>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "noise_descriptor");
        out.noise_descriptor = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeSurfaceMaterialData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.top_block);
    stream.write<std::uint32_t>(value.mid_block);
    stream.write<std::uint32_t>(value.sea_floor_block);
    stream.write<std::uint32_t>(value.foundation_block);
    stream.write<std::uint32_t>(value.sea_block);
    stream.write<std::int32_t>(value.sea_floor_depth);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeSurfaceMaterialData, Errc>
{
    ::bedrock::protocol::BiomeSurfaceMaterialData out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "top_block");
        out.top_block = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "mid_block");
        out.mid_block = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "sea_floor_block");
        out.sea_floor_block = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "foundation_block");
        out.foundation_block = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "sea_block");
        out.sea_block = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "sea_floor_depth");
        out.sea_floor_depth = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeMesaSurfaceData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.clay_material);
    stream.write<std::uint32_t>(value.hard_clay_material);
    stream.write<bool>(value.bryce_pillars);
    stream.write<bool>(value.has_forest);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeMesaSurfaceData, Errc>
{
    ::bedrock::protocol::BiomeMesaSurfaceData out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "clay_material");
        out.clay_material = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "hard_clay_material");
        out.hard_clay_material = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bryce_pillars");
        out.bryce_pillars = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_forest");
        out.has_forest = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeCappedSurfaceData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.floor_blocks.size());
    for (const auto &e0 : value.floor_blocks) {
        stream.write<std::uint32_t>(e0);
    }
    stream.writeVarInt<std::uint32_t>(value.ceiling_blocks.size());
    for (const auto &e0 : value.ceiling_blocks) {
        stream.write<std::uint32_t>(e0);
    }
    stream.write<bool>(value.sea_block.has_value());
    if (value.sea_block.has_value()) {
        stream.write<std::uint32_t>((*value.sea_block));
    }
    stream.write<bool>(value.foundation_block.has_value());
    if (value.foundation_block.has_value()) {
        stream.write<std::uint32_t>((*value.foundation_block));
    }
    stream.write<bool>(value.beach_block.has_value());
    if (value.beach_block.has_value()) {
        stream.write<std::uint32_t>((*value.beach_block));
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeCappedSurfaceData, Errc>
{
    ::bedrock::protocol::BiomeCappedSurfaceData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "floor_blocks");
        out.floor_blocks.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.floor_blocks.emplace_back();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "floor_blocks", i0);
                out.floor_blocks.back() = *v;
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ceiling_blocks");
        out.ceiling_blocks.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ceiling_blocks.emplace_back();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "ceiling_blocks", i0);
                out.ceiling_blocks.back() = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "sea_block");
        if (*present0) {
            out.sea_block.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "sea_block");
                (*out.sea_block) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "foundation_block");
        if (*present0) {
            out.foundation_block.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "foundation_block");
                (*out.foundation_block) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "beach_block");
        if (*present0) {
            out.beach_block.emplace();
            {
                auto v = stream.read<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "beach_block");
                (*out.beach_block) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BiomeSurfaceBuilderData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeSurfaceBuilderData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.surface_materials.has_value());
    if (value.surface_materials.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(stream, (*value.surface_materials));
            if (!r) return stream.fail(r.error(), "surface_materials");
        }
    }
    stream.write<bool>(value.has_default_overworld_surface);
    stream.write<bool>(value.has_swamp_surface);
    stream.write<bool>(value.has_frozen_ocean_surface);
    stream.write<bool>(value.has_the_end_surface);
    stream.write<bool>(value.mesa_surface.has_value());
    if (value.mesa_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::serialize(stream, (*value.mesa_surface));
            if (!r) return stream.fail(r.error(), "mesa_surface");
        }
    }
    stream.write<bool>(value.capped_surface.has_value());
    if (value.capped_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::serialize(stream, (*value.capped_surface));
            if (!r) return stream.fail(r.error(), "capped_surface");
        }
    }
    stream.write<bool>(value.noise_gradient_surface.has_value());
    if (value.noise_gradient_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData, 407>::serialize(stream, (*value.noise_gradient_surface));
            if (!r) return stream.fail(r.error(), "noise_gradient_surface");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BiomeSurfaceBuilderData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeSurfaceBuilderData, Errc>
{
    ::bedrock::protocol::v407::BiomeSurfaceBuilderData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_materials");
        if (*present0) {
            out.surface_materials.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_materials");
                (*out.surface_materials) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_default_overworld_surface");
        out.has_default_overworld_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_swamp_surface");
        out.has_swamp_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_frozen_ocean_surface");
        out.has_frozen_ocean_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_the_end_surface");
        out.has_the_end_surface = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mesa_surface");
        if (*present0) {
            out.mesa_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mesa_surface");
                (*out.mesa_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "capped_surface");
        if (*present0) {
            out.capped_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "capped_surface");
                (*out.capped_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "noise_gradient_surface");
        if (*present0) {
            out.noise_gradient_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::BiomeNoiseGradientSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "noise_gradient_surface");
                (*out.noise_gradient_surface) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeSurfaceBuilderData, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeSurfaceBuilderData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.surface_materials.has_value());
    if (value.surface_materials.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(stream, (*value.surface_materials));
            if (!r) return stream.fail(r.error(), "surface_materials");
        }
    }
    stream.write<bool>(value.has_default_overworld_surface);
    stream.write<bool>(value.has_swamp_surface);
    stream.write<bool>(value.has_frozen_ocean_surface);
    stream.write<bool>(value.has_the_end_surface);
    stream.write<bool>(value.mesa_surface.has_value());
    if (value.mesa_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::serialize(stream, (*value.mesa_surface));
            if (!r) return stream.fail(r.error(), "mesa_surface");
        }
    }
    stream.write<bool>(value.capped_surface.has_value());
    if (value.capped_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::serialize(stream, (*value.capped_surface));
            if (!r) return stream.fail(r.error(), "capped_surface");
        }
    }
    stream.write<bool>(value.noise_gradient_surface.has_value());
    if (value.noise_gradient_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeNoiseGradientSurfaceData, 1001>::serialize(stream, (*value.noise_gradient_surface));
            if (!r) return stream.fail(r.error(), "noise_gradient_surface");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeSurfaceBuilderData, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeSurfaceBuilderData, Errc>
{
    ::bedrock::protocol::BiomeSurfaceBuilderData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_materials");
        if (*present0) {
            out.surface_materials.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_materials");
                (*out.surface_materials) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_default_overworld_surface");
        out.has_default_overworld_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_swamp_surface");
        out.has_swamp_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_frozen_ocean_surface");
        out.has_frozen_ocean_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_the_end_surface");
        out.has_the_end_surface = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mesa_surface");
        if (*present0) {
            out.mesa_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mesa_surface");
                (*out.mesa_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "capped_surface");
        if (*present0) {
            out.capped_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "capped_surface");
                (*out.capped_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "noise_gradient_surface");
        if (*present0) {
            out.noise_gradient_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeNoiseGradientSurfaceData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "noise_gradient_surface");
                (*out.noise_gradient_surface) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BiomeClimateData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeClimateData &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.temperature);
    stream.write<float>(value.downfall);
    stream.write<float>(value.red_spore_density);
    stream.write<float>(value.blue_spore_density);
    stream.write<float>(value.ash_density);
    stream.write<float>(value.white_ash_density);
    stream.write<float>(value.snow_accumulation_min);
    stream.write<float>(value.snow_accumulation_max);
    return {};
}

auto Serializer<::bedrock::protocol::v407::BiomeClimateData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeClimateData, Errc>
{
    ::bedrock::protocol::v407::BiomeClimateData out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "downfall");
        out.downfall = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "red_spore_density");
        out.red_spore_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blue_spore_density");
        out.blue_spore_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "ash_density");
        out.ash_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "white_ash_density");
        out.white_ash_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "snow_accumulation_min");
        out.snow_accumulation_min = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "snow_accumulation_max");
        out.snow_accumulation_max = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeClimateData, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeClimateData &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.temperature);
    stream.write<float>(value.downfall);
    stream.write<float>(value.snow_accumulation_min);
    stream.write<float>(value.snow_accumulation_max);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeClimateData, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeClimateData, Errc>
{
    ::bedrock::protocol::BiomeClimateData out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "downfall");
        out.downfall = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "snow_accumulation_min");
        out.snow_accumulation_min = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "snow_accumulation_max");
        out.snow_accumulation_max = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeCoordinateData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeCoordinateData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 407>(value.min_value_type);
        if (!n) return stream.fail(n.error(), "min_value_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.min_value);
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 407>(value.max_value_type);
        if (!n) return stream.fail(n.error(), "max_value_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.max_value);
    stream.write<std::uint32_t>(value.grid_offset);
    stream.write<std::uint32_t>(value.grid_step_size);
    stream.writeVarInt<std::int32_t>(value.distribution);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeCoordinateData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeCoordinateData, Errc>
{
    ::bedrock::protocol::BiomeCoordinateData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "min_value_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "min_value_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 407>(n);
        if (!e) return stream.fail(e.error(), "min_value_type");
        out.min_value_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "min_value");
        out.min_value = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "max_value_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "max_value_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 407>(n);
        if (!e) return stream.fail(e.error(), "max_value_type");
        out.max_value_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "max_value");
        out.max_value = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "grid_offset");
        out.grid_offset = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "grid_step_size");
        out.grid_step_size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "distribution");
        out.distribution = static_cast<::bedrock::protocol::RandomDistributionType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeCoordinateData, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeCoordinateData &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 800>(value.min_value_type);
        if (!n) return stream.fail(n.error(), "min_value_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.min_value);
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 800>(value.max_value_type);
        if (!n) return stream.fail(n.error(), "max_value_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.max_value);
    stream.write<std::uint32_t>(value.grid_offset);
    stream.write<std::uint32_t>(value.grid_step_size);
    stream.writeVarInt<std::int32_t>(value.distribution);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeCoordinateData, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeCoordinateData, Errc>
{
    ::bedrock::protocol::BiomeCoordinateData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "min_value_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "min_value_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 800>(n);
        if (!e) return stream.fail(e.error(), "min_value_type");
        out.min_value_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "min_value");
        out.min_value = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "max_value_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "max_value_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 800>(n);
        if (!e) return stream.fail(e.error(), "max_value_type");
        out.max_value_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "max_value");
        out.max_value = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "grid_offset");
        out.grid_offset = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "grid_step_size");
        out.grid_step_size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "distribution");
        out.distribution = static_cast<::bedrock::protocol::RandomDistributionType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeCoordinateData, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeCoordinateData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.min_value_type);
    stream.write<std::uint16_t>(value.min_value);
    stream.writeVarInt<std::int32_t>(value.max_value_type);
    stream.write<std::uint16_t>(value.max_value);
    stream.write<std::uint32_t>(value.grid_offset);
    stream.write<std::uint32_t>(value.grid_step_size);
    stream.writeVarInt<std::int32_t>(value.distribution);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeCoordinateData, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeCoordinateData, Errc>
{
    ::bedrock::protocol::BiomeCoordinateData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "min_value_type");
        out.min_value_type = static_cast<::bedrock::protocol::ExpressionOp>(*v);
        if (static_cast<std::int32_t>(out.min_value_type) != *v) return stream.fail(Errc::out_of_range, "min_value_type");
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "min_value");
        out.min_value = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "max_value_type");
        out.max_value_type = static_cast<::bedrock::protocol::ExpressionOp>(*v);
        if (static_cast<std::int32_t>(out.max_value_type) != *v) return stream.fail(Errc::out_of_range, "max_value_type");
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "max_value");
        out.max_value = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "grid_offset");
        out.grid_offset = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "grid_step_size");
        out.grid_step_size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "distribution");
        out.distribution = static_cast<::bedrock::protocol::RandomDistributionType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeScatterParamData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeScatterParamData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.coordinates.size());
    for (std::size_t i0 = 0; const auto &e0 : value.coordinates) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeCoordinateData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "coordinates", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::int32_t>(value.eval_order);
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 407>(value.chance_percent_type);
        if (!n) return stream.fail(n.error(), "chance_percent_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.chance_percent);
    stream.write<std::int32_t>(value.chance_numerator);
    stream.write<std::int32_t>(value.chance_denominator);
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 407>(value.iterations_type);
        if (!n) return stream.fail(n.error(), "iterations_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.iterations);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeScatterParamData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeScatterParamData, Errc>
{
    ::bedrock::protocol::BiomeScatterParamData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "coordinates");
        out.coordinates.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.coordinates.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeCoordinateData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "coordinates", i0);
                out.coordinates.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "eval_order");
        out.eval_order = static_cast<::bedrock::protocol::CoordinateEvaluationOrder>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chance_percent_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "chance_percent_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 407>(n);
        if (!e) return stream.fail(e.error(), "chance_percent_type");
        out.chance_percent_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "chance_percent");
        out.chance_percent = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chance_numerator");
        out.chance_numerator = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chance_denominator");
        out.chance_denominator = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "iterations_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "iterations_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 407>(n);
        if (!e) return stream.fail(e.error(), "iterations_type");
        out.iterations_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "iterations");
        out.iterations = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeScatterParamData, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeScatterParamData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.coordinates.size());
    for (std::size_t i0 = 0; const auto &e0 : value.coordinates) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeCoordinateData, 800>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "coordinates", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::int32_t>(value.eval_order);
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 800>(value.chance_percent_type);
        if (!n) return stream.fail(n.error(), "chance_percent_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.chance_percent);
    stream.write<std::int32_t>(value.chance_numerator);
    stream.write<std::int32_t>(value.chance_denominator);
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 800>(value.iterations_type);
        if (!n) return stream.fail(n.error(), "iterations_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.iterations);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeScatterParamData, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeScatterParamData, Errc>
{
    ::bedrock::protocol::BiomeScatterParamData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "coordinates");
        out.coordinates.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.coordinates.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeCoordinateData, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "coordinates", i0);
                out.coordinates.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "eval_order");
        out.eval_order = static_cast<::bedrock::protocol::CoordinateEvaluationOrder>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chance_percent_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "chance_percent_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 800>(n);
        if (!e) return stream.fail(e.error(), "chance_percent_type");
        out.chance_percent_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "chance_percent");
        out.chance_percent = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chance_numerator");
        out.chance_numerator = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chance_denominator");
        out.chance_denominator = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "iterations_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "iterations_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 800>(n);
        if (!e) return stream.fail(e.error(), "iterations_type");
        out.iterations_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "iterations");
        out.iterations = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeScatterParamData, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeScatterParamData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.coordinates.size());
    for (std::size_t i0 = 0; const auto &e0 : value.coordinates) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeCoordinateData, 859>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "coordinates", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::int32_t>(value.eval_order);
    stream.writeVarInt<std::int32_t>(value.chance_percent_type);
    stream.write<std::uint16_t>(value.chance_percent);
    stream.write<std::int32_t>(value.chance_numerator);
    stream.write<std::int32_t>(value.chance_denominator);
    stream.writeVarInt<std::int32_t>(value.iterations_type);
    stream.write<std::uint16_t>(value.iterations);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeScatterParamData, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeScatterParamData, Errc>
{
    ::bedrock::protocol::BiomeScatterParamData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "coordinates");
        out.coordinates.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.coordinates.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeCoordinateData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "coordinates", i0);
                out.coordinates.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "eval_order");
        out.eval_order = static_cast<::bedrock::protocol::CoordinateEvaluationOrder>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chance_percent_type");
        out.chance_percent_type = static_cast<::bedrock::protocol::ExpressionOp>(*v);
        if (static_cast<std::int32_t>(out.chance_percent_type) != *v) return stream.fail(Errc::out_of_range, "chance_percent_type");
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "chance_percent");
        out.chance_percent = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chance_numerator");
        out.chance_numerator = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "chance_denominator");
        out.chance_denominator = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "iterations_type");
        out.iterations_type = static_cast<::bedrock::protocol::ExpressionOp>(*v);
        if (static_cast<std::int32_t>(out.iterations_type) != *v) return stream.fail(Errc::out_of_range, "iterations_type");
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "iterations");
        out.iterations = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeatureData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BiomeScatterParamData, 407>::serialize(stream, value.scatter);
        if (!r) return stream.fail(r.error(), "scatter");
    }
    stream.write<std::uint16_t>(value.feature);
    stream.write<std::uint16_t>(value.identifier);
    stream.write<std::uint16_t>(value.pass);
    stream.write<bool>(value.can_use_internal_feature);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeatureData, Errc>
{
    ::bedrock::protocol::BiomeConsolidatedFeatureData out;
    {
        auto v = Serializer<::bedrock::protocol::BiomeScatterParamData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "scatter");
        out.scatter = std::move(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "feature");
        out.feature = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "identifier");
        out.identifier = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "pass");
        out.pass = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "can_use_internal_feature");
        out.can_use_internal_feature = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeatureData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BiomeScatterParamData, 800>::serialize(stream, value.scatter);
        if (!r) return stream.fail(r.error(), "scatter");
    }
    stream.write<std::uint16_t>(value.feature);
    stream.write<std::uint16_t>(value.identifier);
    stream.write<std::uint16_t>(value.pass);
    stream.write<bool>(value.can_use_internal_feature);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeatureData, Errc>
{
    ::bedrock::protocol::BiomeConsolidatedFeatureData out;
    {
        auto v = Serializer<::bedrock::protocol::BiomeScatterParamData, 800>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "scatter");
        out.scatter = std::move(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "feature");
        out.feature = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "identifier");
        out.identifier = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "pass");
        out.pass = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "can_use_internal_feature");
        out.can_use_internal_feature = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeatureData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BiomeScatterParamData, 859>::serialize(stream, value.scatter);
        if (!r) return stream.fail(r.error(), "scatter");
    }
    stream.write<std::uint16_t>(value.feature);
    stream.write<std::uint16_t>(value.identifier);
    stream.write<std::uint16_t>(value.pass);
    stream.write<bool>(value.can_use_internal_feature);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeatureData, Errc>
{
    ::bedrock::protocol::BiomeConsolidatedFeatureData out;
    {
        auto v = Serializer<::bedrock::protocol::BiomeScatterParamData, 859>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "scatter");
        out.scatter = std::move(*v);
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "feature");
        out.feature = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "identifier");
        out.identifier = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "pass");
        out.pass = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "can_use_internal_feature");
        out.can_use_internal_feature = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeaturesData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.features.size());
    for (std::size_t i0 = 0; const auto &e0 : value.features) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "features", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeaturesData, Errc>
{
    ::bedrock::protocol::BiomeConsolidatedFeaturesData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "features");
        out.features.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.features.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "features", i0);
                out.features.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeaturesData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.features.size());
    for (std::size_t i0 = 0; const auto &e0 : value.features) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 800>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "features", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeaturesData, Errc>
{
    ::bedrock::protocol::BiomeConsolidatedFeaturesData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "features");
        out.features.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.features.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "features", i0);
                out.features.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeaturesData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.features.size());
    for (std::size_t i0 = 0; const auto &e0 : value.features) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 859>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "features", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeaturesData, Errc>
{
    ::bedrock::protocol::BiomeConsolidatedFeaturesData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "features");
        out.features.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.features.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "features", i0);
                out.features.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeMountainParamsData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.steep_block);
    stream.write<bool>(value.north_slopes);
    stream.write<bool>(value.south_slopes);
    stream.write<bool>(value.west_slopes);
    stream.write<bool>(value.east_slopes);
    stream.write<bool>(value.top_slide_enabled);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeMountainParamsData, Errc>
{
    ::bedrock::protocol::BiomeMountainParamsData out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "steep_block");
        out.steep_block = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "north_slopes");
        out.north_slopes = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "south_slopes");
        out.south_slopes = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "west_slopes");
        out.west_slopes = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "east_slopes");
        out.east_slopes = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "top_slide_enabled");
        out.top_slide_enabled = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeElementData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeElementData &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.noise_freq_scale);
    stream.write<float>(value.noise_lower_bound);
    stream.write<float>(value.noise_upper_bound);
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 407>(value.height_min_type);
        if (!n) return stream.fail(n.error(), "height_min_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.height_min);
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 407>(value.height_max_type);
        if (!n) return stream.fail(n.error(), "height_max_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.height_max);
    {
        auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(stream, value.adjusted_materials);
        if (!r) return stream.fail(r.error(), "adjusted_materials");
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeElementData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeElementData, Errc>
{
    ::bedrock::protocol::BiomeElementData out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "noise_freq_scale");
        out.noise_freq_scale = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "noise_lower_bound");
        out.noise_lower_bound = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "noise_upper_bound");
        out.noise_upper_bound = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_min_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "height_min_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 407>(n);
        if (!e) return stream.fail(e.error(), "height_min_type");
        out.height_min_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "height_min");
        out.height_min = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_max_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "height_max_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 407>(n);
        if (!e) return stream.fail(e.error(), "height_max_type");
        out.height_max_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "height_max");
        out.height_max = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "adjusted_materials");
        out.adjusted_materials = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeElementData, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeElementData &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.noise_freq_scale);
    stream.write<float>(value.noise_lower_bound);
    stream.write<float>(value.noise_upper_bound);
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 800>(value.height_min_type);
        if (!n) return stream.fail(n.error(), "height_min_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.height_min);
    {
        const auto n = detail::to_number<::bedrock::protocol::ExpressionOp, 800>(value.height_max_type);
        if (!n) return stream.fail(n.error(), "height_max_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint16_t>(value.height_max);
    {
        auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(stream, value.adjusted_materials);
        if (!r) return stream.fail(r.error(), "adjusted_materials");
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeElementData, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeElementData, Errc>
{
    ::bedrock::protocol::BiomeElementData out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "noise_freq_scale");
        out.noise_freq_scale = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "noise_lower_bound");
        out.noise_lower_bound = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "noise_upper_bound");
        out.noise_upper_bound = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_min_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "height_min_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 800>(n);
        if (!e) return stream.fail(e.error(), "height_min_type");
        out.height_min_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "height_min");
        out.height_min = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_max_type");
        const auto n = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "height_max_type");
        const auto e = detail::to_value<::bedrock::protocol::ExpressionOp, 800>(n);
        if (!e) return stream.fail(e.error(), "height_max_type");
        out.height_max_type = *e;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "height_max");
        out.height_max = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "adjusted_materials");
        out.adjusted_materials = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeElementData, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeElementData &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.noise_freq_scale);
    stream.write<float>(value.noise_lower_bound);
    stream.write<float>(value.noise_upper_bound);
    stream.writeVarInt<std::int32_t>(value.height_min_type);
    stream.write<std::uint16_t>(value.height_min);
    stream.writeVarInt<std::int32_t>(value.height_max_type);
    stream.write<std::uint16_t>(value.height_max);
    {
        auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(stream, value.adjusted_materials);
        if (!r) return stream.fail(r.error(), "adjusted_materials");
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeElementData, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeElementData, Errc>
{
    ::bedrock::protocol::BiomeElementData out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "noise_freq_scale");
        out.noise_freq_scale = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "noise_lower_bound");
        out.noise_lower_bound = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "noise_upper_bound");
        out.noise_upper_bound = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_min_type");
        out.height_min_type = static_cast<::bedrock::protocol::ExpressionOp>(*v);
        if (static_cast<std::int32_t>(out.height_min_type) != *v) return stream.fail(Errc::out_of_range, "height_min_type");
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "height_min");
        out.height_min = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height_max_type");
        out.height_max_type = static_cast<::bedrock::protocol::ExpressionOp>(*v);
        if (static_cast<std::int32_t>(out.height_max_type) != *v) return stream.fail(Errc::out_of_range, "height_max_type");
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "height_max");
        out.height_max = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "adjusted_materials");
        out.adjusted_materials = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.adjustments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.adjustments) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeElementData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "adjustments", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, Errc>
{
    ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "adjustments");
        out.adjustments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.adjustments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeElementData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "adjustments", i0);
                out.adjustments.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.adjustments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.adjustments) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeElementData, 800>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "adjustments", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, Errc>
{
    ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "adjustments");
        out.adjustments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.adjustments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeElementData, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "adjustments", i0);
                out.adjustments.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.adjustments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.adjustments) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeElementData, 859>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "adjustments", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, Errc>
{
    ::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "adjustments");
        out.adjustments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.adjustments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeElementData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "adjustments", i0);
                out.adjustments.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeWeightedData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeWeightedData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.biome_identifier);
    stream.write<std::uint32_t>(value.weight);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeWeightedData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeWeightedData, Errc>
{
    ::bedrock::protocol::BiomeWeightedData out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "biome_identifier");
        out.biome_identifier = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "weight");
        out.weight = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeConditionalTransformationData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConditionalTransformationData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.transforms_into.size());
    for (std::size_t i0 = 0; const auto &e0 : value.transforms_into) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeWeightedData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "transforms_into", i0);
        }
        ++i0;
    }
    stream.write<std::uint16_t>(value.condition_json);
    stream.write<std::uint32_t>(value.min_passing_neighbors);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeConditionalTransformationData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConditionalTransformationData, Errc>
{
    ::bedrock::protocol::BiomeConditionalTransformationData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "transforms_into");
        out.transforms_into.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.transforms_into.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeWeightedData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "transforms_into", i0);
                out.transforms_into.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "condition_json");
        out.condition_json = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "min_passing_neighbors");
        out.min_passing_neighbors = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeWeightedTemperatureData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeWeightedTemperatureData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.temperature);
    stream.write<std::uint32_t>(value.weight);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeWeightedTemperatureData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeWeightedTemperatureData, Errc>
{
    ::bedrock::protocol::BiomeWeightedTemperatureData out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = static_cast<::bedrock::protocol::BiomeTemperatureCategory>(*v);
        if (static_cast<std::int32_t>(out.temperature) != *v) return stream.fail(Errc::out_of_range, "temperature");
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "weight");
        out.weight = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeOverworldGenRulesData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.hills_transformations.size());
    for (std::size_t i0 = 0; const auto &e0 : value.hills_transformations) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeWeightedData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "hills_transformations", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.mutate_transformations.size());
    for (std::size_t i0 = 0; const auto &e0 : value.mutate_transformations) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeWeightedData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "mutate_transformations", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.river_transformations.size());
    for (std::size_t i0 = 0; const auto &e0 : value.river_transformations) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeWeightedData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "river_transformations", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.shore_transformations.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shore_transformations) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeWeightedData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shore_transformations", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.pre_hills_edge.size());
    for (std::size_t i0 = 0; const auto &e0 : value.pre_hills_edge) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConditionalTransformationData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "pre_hills_edge", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.post_shore_edge.size());
    for (std::size_t i0 = 0; const auto &e0 : value.post_shore_edge) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConditionalTransformationData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "post_shore_edge", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.climate.size());
    for (std::size_t i0 = 0; const auto &e0 : value.climate) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeWeightedTemperatureData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "climate", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeOverworldGenRulesData, Errc>
{
    ::bedrock::protocol::BiomeOverworldGenRulesData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "hills_transformations");
        out.hills_transformations.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.hills_transformations.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeWeightedData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "hills_transformations", i0);
                out.hills_transformations.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "mutate_transformations");
        out.mutate_transformations.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.mutate_transformations.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeWeightedData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mutate_transformations", i0);
                out.mutate_transformations.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "river_transformations");
        out.river_transformations.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.river_transformations.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeWeightedData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "river_transformations", i0);
                out.river_transformations.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shore_transformations");
        out.shore_transformations.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shore_transformations.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeWeightedData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shore_transformations", i0);
                out.shore_transformations.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "pre_hills_edge");
        out.pre_hills_edge.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.pre_hills_edge.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConditionalTransformationData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "pre_hills_edge", i0);
                out.pre_hills_edge.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "post_shore_edge");
        out.post_shore_edge.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.post_shore_edge.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConditionalTransformationData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "post_shore_edge", i0);
                out.post_shore_edge.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "climate");
        out.climate.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.climate.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeWeightedTemperatureData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "climate", i0);
                out.climate.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeMultinoiseGenRulesData &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.temperature);
    stream.write<float>(value.humidity);
    stream.write<float>(value.altitude);
    stream.write<float>(value.weirdness);
    stream.write<float>(value.weight);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeMultinoiseGenRulesData, Errc>
{
    ::bedrock::protocol::BiomeMultinoiseGenRulesData out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "humidity");
        out.humidity = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "altitude");
        out.altitude = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "weirdness");
        out.weirdness = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "weight");
        out.weight = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeLegacyWorldGenRulesData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.legacy_pre_hills_edge.size());
    for (std::size_t i0 = 0; const auto &e0 : value.legacy_pre_hills_edge) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConditionalTransformationData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "legacy_pre_hills_edge", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeLegacyWorldGenRulesData, Errc>
{
    ::bedrock::protocol::BiomeLegacyWorldGenRulesData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "legacy_pre_hills_edge");
        out.legacy_pre_hills_edge.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.legacy_pre_hills_edge.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConditionalTransformationData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "legacy_pre_hills_edge", i0);
                out.legacy_pre_hills_edge.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeReplacementData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeReplacementData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.replacement_biome);
    stream.write<std::uint16_t>(value.dimension);
    stream.writeVarInt<std::uint32_t>(value.target_biomes.size());
    for (const auto &e0 : value.target_biomes) {
        stream.write<std::uint16_t>(e0);
    }
    stream.write<float>(value.amount);
    stream.write<float>(value.noise_frequency_scale);
    stream.write<std::uint32_t>(value.replacement_index);
    return {};
}

auto Serializer<::bedrock::protocol::BiomeReplacementData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeReplacementData, Errc>
{
    ::bedrock::protocol::BiomeReplacementData out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "replacement_biome");
        out.replacement_biome = *v;
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "dimension");
        out.dimension = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "target_biomes");
        out.target_biomes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.target_biomes.emplace_back();
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "target_biomes", i0);
                out.target_biomes.back() = *v;
            }
        }
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "amount");
        out.amount = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "noise_frequency_scale");
        out.noise_frequency_scale = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "replacement_index");
        out.replacement_index = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeReplacementsData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeReplacementsData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.biome_replacements.size());
    for (std::size_t i0 = 0; const auto &e0 : value.biome_replacements) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeReplacementData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "biome_replacements", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeReplacementsData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeReplacementsData, Errc>
{
    ::bedrock::protocol::BiomeReplacementsData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "biome_replacements");
        out.biome_replacements.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.biome_replacements.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BiomeReplacementData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "biome_replacements", i0);
                out.biome_replacements.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeTagsData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeTagsData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.tags.size());
    for (const auto &e0 : value.tags) {
        stream.write<std::uint16_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeTagsData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeTagsData, Errc>
{
    ::bedrock::protocol::BiomeTagsData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "tags");
        out.tags.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.tags.emplace_back();
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "tags", i0);
                out.tags.back() = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.climate.has_value());
    if (value.climate.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::BiomeClimateData, 407>::serialize(stream, (*value.climate));
            if (!r) return stream.fail(r.error(), "climate");
        }
    }
    stream.write<bool>(value.consolidated_features.has_value());
    if (value.consolidated_features.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 407>::serialize(stream, (*value.consolidated_features));
            if (!r) return stream.fail(r.error(), "consolidated_features");
        }
    }
    stream.write<bool>(value.mountain_params.has_value());
    if (value.mountain_params.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::serialize(stream, (*value.mountain_params));
            if (!r) return stream.fail(r.error(), "mountain_params");
        }
    }
    stream.write<bool>(value.surface_material_adjustments.has_value());
    if (value.surface_material_adjustments.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 407>::serialize(stream, (*value.surface_material_adjustments));
            if (!r) return stream.fail(r.error(), "surface_material_adjustments");
        }
    }
    stream.write<bool>(value.surface_materials.has_value());
    if (value.surface_materials.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(stream, (*value.surface_materials));
            if (!r) return stream.fail(r.error(), "surface_materials");
        }
    }
    stream.write<bool>(value.has_swamp_surface);
    stream.write<bool>(value.has_frozen_ocean_surface);
    stream.write<bool>(value.has_the_end_surface);
    stream.write<bool>(value.mesa_surface.has_value());
    if (value.mesa_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::serialize(stream, (*value.mesa_surface));
            if (!r) return stream.fail(r.error(), "mesa_surface");
        }
    }
    stream.write<bool>(value.capped_surface.has_value());
    if (value.capped_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::serialize(stream, (*value.capped_surface));
            if (!r) return stream.fail(r.error(), "capped_surface");
        }
    }
    stream.write<bool>(value.overworld_gen_rules.has_value());
    if (value.overworld_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::serialize(stream, (*value.overworld_gen_rules));
            if (!r) return stream.fail(r.error(), "overworld_gen_rules");
        }
    }
    stream.write<bool>(value.multinoise_gen_rules.has_value());
    if (value.multinoise_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::serialize(stream, (*value.multinoise_gen_rules));
            if (!r) return stream.fail(r.error(), "multinoise_gen_rules");
        }
    }
    stream.write<bool>(value.legacy_world_gen_rules.has_value());
    if (value.legacy_world_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::serialize(stream, (*value.legacy_world_gen_rules));
            if (!r) return stream.fail(r.error(), "legacy_world_gen_rules");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, Errc>
{
    ::bedrock::protocol::v407::BiomeDefinitionChunkGenData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "climate");
        if (*present0) {
            out.climate.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::BiomeClimateData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "climate");
                (*out.climate) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "consolidated_features");
        if (*present0) {
            out.consolidated_features.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "consolidated_features");
                (*out.consolidated_features) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mountain_params");
        if (*present0) {
            out.mountain_params.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mountain_params");
                (*out.mountain_params) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_material_adjustments");
        if (*present0) {
            out.surface_material_adjustments.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_material_adjustments");
                (*out.surface_material_adjustments) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_materials");
        if (*present0) {
            out.surface_materials.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_materials");
                (*out.surface_materials) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_swamp_surface");
        out.has_swamp_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_frozen_ocean_surface");
        out.has_frozen_ocean_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_the_end_surface");
        out.has_the_end_surface = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mesa_surface");
        if (*present0) {
            out.mesa_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mesa_surface");
                (*out.mesa_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "capped_surface");
        if (*present0) {
            out.capped_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "capped_surface");
                (*out.capped_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "overworld_gen_rules");
        if (*present0) {
            out.overworld_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overworld_gen_rules");
                (*out.overworld_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "multinoise_gen_rules");
        if (*present0) {
            out.multinoise_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "multinoise_gen_rules");
                (*out.multinoise_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_world_gen_rules");
        if (*present0) {
            out.legacy_world_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "legacy_world_gen_rules");
                (*out.legacy_world_gen_rules) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.climate.has_value());
    if (value.climate.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::BiomeClimateData, 407>::serialize(stream, (*value.climate));
            if (!r) return stream.fail(r.error(), "climate");
        }
    }
    stream.write<bool>(value.consolidated_features.has_value());
    if (value.consolidated_features.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 800>::serialize(stream, (*value.consolidated_features));
            if (!r) return stream.fail(r.error(), "consolidated_features");
        }
    }
    stream.write<bool>(value.mountain_params.has_value());
    if (value.mountain_params.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::serialize(stream, (*value.mountain_params));
            if (!r) return stream.fail(r.error(), "mountain_params");
        }
    }
    stream.write<bool>(value.surface_material_adjustments.has_value());
    if (value.surface_material_adjustments.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 800>::serialize(stream, (*value.surface_material_adjustments));
            if (!r) return stream.fail(r.error(), "surface_material_adjustments");
        }
    }
    stream.write<bool>(value.surface_materials.has_value());
    if (value.surface_materials.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(stream, (*value.surface_materials));
            if (!r) return stream.fail(r.error(), "surface_materials");
        }
    }
    stream.write<bool>(value.has_swamp_surface);
    stream.write<bool>(value.has_frozen_ocean_surface);
    stream.write<bool>(value.has_the_end_surface);
    stream.write<bool>(value.mesa_surface.has_value());
    if (value.mesa_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::serialize(stream, (*value.mesa_surface));
            if (!r) return stream.fail(r.error(), "mesa_surface");
        }
    }
    stream.write<bool>(value.capped_surface.has_value());
    if (value.capped_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::serialize(stream, (*value.capped_surface));
            if (!r) return stream.fail(r.error(), "capped_surface");
        }
    }
    stream.write<bool>(value.overworld_gen_rules.has_value());
    if (value.overworld_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::serialize(stream, (*value.overworld_gen_rules));
            if (!r) return stream.fail(r.error(), "overworld_gen_rules");
        }
    }
    stream.write<bool>(value.multinoise_gen_rules.has_value());
    if (value.multinoise_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::serialize(stream, (*value.multinoise_gen_rules));
            if (!r) return stream.fail(r.error(), "multinoise_gen_rules");
        }
    }
    stream.write<bool>(value.legacy_world_gen_rules.has_value());
    if (value.legacy_world_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::serialize(stream, (*value.legacy_world_gen_rules));
            if (!r) return stream.fail(r.error(), "legacy_world_gen_rules");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, Errc>
{
    ::bedrock::protocol::v407::BiomeDefinitionChunkGenData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "climate");
        if (*present0) {
            out.climate.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::BiomeClimateData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "climate");
                (*out.climate) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "consolidated_features");
        if (*present0) {
            out.consolidated_features.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "consolidated_features");
                (*out.consolidated_features) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mountain_params");
        if (*present0) {
            out.mountain_params.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mountain_params");
                (*out.mountain_params) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_material_adjustments");
        if (*present0) {
            out.surface_material_adjustments.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_material_adjustments");
                (*out.surface_material_adjustments) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_materials");
        if (*present0) {
            out.surface_materials.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_materials");
                (*out.surface_materials) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_swamp_surface");
        out.has_swamp_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_frozen_ocean_surface");
        out.has_frozen_ocean_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_the_end_surface");
        out.has_the_end_surface = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mesa_surface");
        if (*present0) {
            out.mesa_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mesa_surface");
                (*out.mesa_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "capped_surface");
        if (*present0) {
            out.capped_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "capped_surface");
                (*out.capped_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "overworld_gen_rules");
        if (*present0) {
            out.overworld_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overworld_gen_rules");
                (*out.overworld_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "multinoise_gen_rules");
        if (*present0) {
            out.multinoise_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "multinoise_gen_rules");
                (*out.multinoise_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_world_gen_rules");
        if (*present0) {
            out.legacy_world_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "legacy_world_gen_rules");
                (*out.legacy_world_gen_rules) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v844::BiomeDefinitionChunkGenData, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.climate.has_value());
    if (value.climate.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeClimateData, 844>::serialize(stream, (*value.climate));
            if (!r) return stream.fail(r.error(), "climate");
        }
    }
    stream.write<bool>(value.consolidated_features.has_value());
    if (value.consolidated_features.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 800>::serialize(stream, (*value.consolidated_features));
            if (!r) return stream.fail(r.error(), "consolidated_features");
        }
    }
    stream.write<bool>(value.mountain_params.has_value());
    if (value.mountain_params.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::serialize(stream, (*value.mountain_params));
            if (!r) return stream.fail(r.error(), "mountain_params");
        }
    }
    stream.write<bool>(value.surface_material_adjustments.has_value());
    if (value.surface_material_adjustments.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 800>::serialize(stream, (*value.surface_material_adjustments));
            if (!r) return stream.fail(r.error(), "surface_material_adjustments");
        }
    }
    stream.write<bool>(value.surface_materials.has_value());
    if (value.surface_materials.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(stream, (*value.surface_materials));
            if (!r) return stream.fail(r.error(), "surface_materials");
        }
    }
    stream.write<bool>(value.has_default_overworld_surface);
    stream.write<bool>(value.has_swamp_surface);
    stream.write<bool>(value.has_frozen_ocean_surface);
    stream.write<bool>(value.has_the_end_surface);
    stream.write<bool>(value.mesa_surface.has_value());
    if (value.mesa_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::serialize(stream, (*value.mesa_surface));
            if (!r) return stream.fail(r.error(), "mesa_surface");
        }
    }
    stream.write<bool>(value.capped_surface.has_value());
    if (value.capped_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::serialize(stream, (*value.capped_surface));
            if (!r) return stream.fail(r.error(), "capped_surface");
        }
    }
    stream.write<bool>(value.overworld_gen_rules.has_value());
    if (value.overworld_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::serialize(stream, (*value.overworld_gen_rules));
            if (!r) return stream.fail(r.error(), "overworld_gen_rules");
        }
    }
    stream.write<bool>(value.multinoise_gen_rules.has_value());
    if (value.multinoise_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::serialize(stream, (*value.multinoise_gen_rules));
            if (!r) return stream.fail(r.error(), "multinoise_gen_rules");
        }
    }
    stream.write<bool>(value.legacy_world_gen_rules.has_value());
    if (value.legacy_world_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::serialize(stream, (*value.legacy_world_gen_rules));
            if (!r) return stream.fail(r.error(), "legacy_world_gen_rules");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v844::BiomeDefinitionChunkGenData, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::BiomeDefinitionChunkGenData, Errc>
{
    ::bedrock::protocol::v844::BiomeDefinitionChunkGenData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "climate");
        if (*present0) {
            out.climate.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeClimateData, 844>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "climate");
                (*out.climate) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "consolidated_features");
        if (*present0) {
            out.consolidated_features.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "consolidated_features");
                (*out.consolidated_features) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mountain_params");
        if (*present0) {
            out.mountain_params.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mountain_params");
                (*out.mountain_params) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_material_adjustments");
        if (*present0) {
            out.surface_material_adjustments.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_material_adjustments");
                (*out.surface_material_adjustments) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_materials");
        if (*present0) {
            out.surface_materials.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_materials");
                (*out.surface_materials) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_default_overworld_surface");
        out.has_default_overworld_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_swamp_surface");
        out.has_swamp_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_frozen_ocean_surface");
        out.has_frozen_ocean_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_the_end_surface");
        out.has_the_end_surface = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mesa_surface");
        if (*present0) {
            out.mesa_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mesa_surface");
                (*out.mesa_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "capped_surface");
        if (*present0) {
            out.capped_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "capped_surface");
                (*out.capped_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "overworld_gen_rules");
        if (*present0) {
            out.overworld_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overworld_gen_rules");
                (*out.overworld_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "multinoise_gen_rules");
        if (*present0) {
            out.multinoise_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "multinoise_gen_rules");
                (*out.multinoise_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_world_gen_rules");
        if (*present0) {
            out.legacy_world_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "legacy_world_gen_rules");
                (*out.legacy_world_gen_rules) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v859::BiomeDefinitionChunkGenData, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.climate.has_value());
    if (value.climate.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeClimateData, 844>::serialize(stream, (*value.climate));
            if (!r) return stream.fail(r.error(), "climate");
        }
    }
    stream.write<bool>(value.consolidated_features.has_value());
    if (value.consolidated_features.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859>::serialize(stream, (*value.consolidated_features));
            if (!r) return stream.fail(r.error(), "consolidated_features");
        }
    }
    stream.write<bool>(value.mountain_params.has_value());
    if (value.mountain_params.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::serialize(stream, (*value.mountain_params));
            if (!r) return stream.fail(r.error(), "mountain_params");
        }
    }
    stream.write<bool>(value.surface_material_adjustments.has_value());
    if (value.surface_material_adjustments.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859>::serialize(stream, (*value.surface_material_adjustments));
            if (!r) return stream.fail(r.error(), "surface_material_adjustments");
        }
    }
    stream.write<bool>(value.surface_materials.has_value());
    if (value.surface_materials.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(stream, (*value.surface_materials));
            if (!r) return stream.fail(r.error(), "surface_materials");
        }
    }
    stream.write<bool>(value.has_default_overworld_surface);
    stream.write<bool>(value.has_swamp_surface);
    stream.write<bool>(value.has_frozen_ocean_surface);
    stream.write<bool>(value.has_the_end_surface);
    stream.write<bool>(value.mesa_surface.has_value());
    if (value.mesa_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::serialize(stream, (*value.mesa_surface));
            if (!r) return stream.fail(r.error(), "mesa_surface");
        }
    }
    stream.write<bool>(value.capped_surface.has_value());
    if (value.capped_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::serialize(stream, (*value.capped_surface));
            if (!r) return stream.fail(r.error(), "capped_surface");
        }
    }
    stream.write<bool>(value.overworld_gen_rules.has_value());
    if (value.overworld_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::serialize(stream, (*value.overworld_gen_rules));
            if (!r) return stream.fail(r.error(), "overworld_gen_rules");
        }
    }
    stream.write<bool>(value.multinoise_gen_rules.has_value());
    if (value.multinoise_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::serialize(stream, (*value.multinoise_gen_rules));
            if (!r) return stream.fail(r.error(), "multinoise_gen_rules");
        }
    }
    stream.write<bool>(value.legacy_world_gen_rules.has_value());
    if (value.legacy_world_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::serialize(stream, (*value.legacy_world_gen_rules));
            if (!r) return stream.fail(r.error(), "legacy_world_gen_rules");
        }
    }
    stream.write<bool>(value.replace_biomes.has_value());
    if (value.replace_biomes.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeReplacementsData, 407>::serialize(stream, (*value.replace_biomes));
            if (!r) return stream.fail(r.error(), "replace_biomes");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v859::BiomeDefinitionChunkGenData, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::BiomeDefinitionChunkGenData, Errc>
{
    ::bedrock::protocol::v859::BiomeDefinitionChunkGenData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "climate");
        if (*present0) {
            out.climate.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeClimateData, 844>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "climate");
                (*out.climate) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "consolidated_features");
        if (*present0) {
            out.consolidated_features.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "consolidated_features");
                (*out.consolidated_features) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mountain_params");
        if (*present0) {
            out.mountain_params.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mountain_params");
                (*out.mountain_params) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_material_adjustments");
        if (*present0) {
            out.surface_material_adjustments.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_material_adjustments");
                (*out.surface_material_adjustments) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_materials");
        if (*present0) {
            out.surface_materials.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_materials");
                (*out.surface_materials) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_default_overworld_surface");
        out.has_default_overworld_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_swamp_surface");
        out.has_swamp_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_frozen_ocean_surface");
        out.has_frozen_ocean_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_the_end_surface");
        out.has_the_end_surface = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mesa_surface");
        if (*present0) {
            out.mesa_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mesa_surface");
                (*out.mesa_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "capped_surface");
        if (*present0) {
            out.capped_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "capped_surface");
                (*out.capped_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "overworld_gen_rules");
        if (*present0) {
            out.overworld_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overworld_gen_rules");
                (*out.overworld_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "multinoise_gen_rules");
        if (*present0) {
            out.multinoise_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "multinoise_gen_rules");
                (*out.multinoise_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_world_gen_rules");
        if (*present0) {
            out.legacy_world_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "legacy_world_gen_rules");
                (*out.legacy_world_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "replace_biomes");
        if (*present0) {
            out.replace_biomes.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeReplacementsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "replace_biomes");
                (*out.replace_biomes) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::BiomeDefinitionChunkGenData, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.climate.has_value());
    if (value.climate.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeClimateData, 844>::serialize(stream, (*value.climate));
            if (!r) return stream.fail(r.error(), "climate");
        }
    }
    stream.write<bool>(value.consolidated_features.has_value());
    if (value.consolidated_features.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859>::serialize(stream, (*value.consolidated_features));
            if (!r) return stream.fail(r.error(), "consolidated_features");
        }
    }
    stream.write<bool>(value.mountain_params.has_value());
    if (value.mountain_params.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::serialize(stream, (*value.mountain_params));
            if (!r) return stream.fail(r.error(), "mountain_params");
        }
    }
    stream.write<bool>(value.surface_material_adjustments.has_value());
    if (value.surface_material_adjustments.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859>::serialize(stream, (*value.surface_material_adjustments));
            if (!r) return stream.fail(r.error(), "surface_material_adjustments");
        }
    }
    stream.write<bool>(value.surface_materials.has_value());
    if (value.surface_materials.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::serialize(stream, (*value.surface_materials));
            if (!r) return stream.fail(r.error(), "surface_materials");
        }
    }
    stream.write<bool>(value.has_default_overworld_surface);
    stream.write<bool>(value.has_swamp_surface);
    stream.write<bool>(value.has_frozen_ocean_surface);
    stream.write<bool>(value.has_the_end_surface);
    stream.write<bool>(value.mesa_surface.has_value());
    if (value.mesa_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::serialize(stream, (*value.mesa_surface));
            if (!r) return stream.fail(r.error(), "mesa_surface");
        }
    }
    stream.write<bool>(value.capped_surface.has_value());
    if (value.capped_surface.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::serialize(stream, (*value.capped_surface));
            if (!r) return stream.fail(r.error(), "capped_surface");
        }
    }
    stream.write<bool>(value.overworld_gen_rules.has_value());
    if (value.overworld_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::serialize(stream, (*value.overworld_gen_rules));
            if (!r) return stream.fail(r.error(), "overworld_gen_rules");
        }
    }
    stream.write<bool>(value.multinoise_gen_rules.has_value());
    if (value.multinoise_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::serialize(stream, (*value.multinoise_gen_rules));
            if (!r) return stream.fail(r.error(), "multinoise_gen_rules");
        }
    }
    stream.write<bool>(value.legacy_world_gen_rules.has_value());
    if (value.legacy_world_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::serialize(stream, (*value.legacy_world_gen_rules));
            if (!r) return stream.fail(r.error(), "legacy_world_gen_rules");
        }
    }
    stream.write<bool>(value.replace_biomes.has_value());
    if (value.replace_biomes.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeReplacementsData, 407>::serialize(stream, (*value.replace_biomes));
            if (!r) return stream.fail(r.error(), "replace_biomes");
        }
    }
    stream.write<bool>(value.village_type.has_value());
    if (value.village_type.has_value()) {
        stream.write<std::uint8_t>((*value.village_type));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::BiomeDefinitionChunkGenData, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::BiomeDefinitionChunkGenData, Errc>
{
    ::bedrock::protocol::v924::BiomeDefinitionChunkGenData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "climate");
        if (*present0) {
            out.climate.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeClimateData, 844>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "climate");
                (*out.climate) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "consolidated_features");
        if (*present0) {
            out.consolidated_features.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "consolidated_features");
                (*out.consolidated_features) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mountain_params");
        if (*present0) {
            out.mountain_params.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mountain_params");
                (*out.mountain_params) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_material_adjustments");
        if (*present0) {
            out.surface_material_adjustments.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_material_adjustments");
                (*out.surface_material_adjustments) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_materials");
        if (*present0) {
            out.surface_materials.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_materials");
                (*out.surface_materials) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_default_overworld_surface");
        out.has_default_overworld_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_swamp_surface");
        out.has_swamp_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_frozen_ocean_surface");
        out.has_frozen_ocean_surface = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_the_end_surface");
        out.has_the_end_surface = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mesa_surface");
        if (*present0) {
            out.mesa_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMesaSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mesa_surface");
                (*out.mesa_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "capped_surface");
        if (*present0) {
            out.capped_surface.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeCappedSurfaceData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "capped_surface");
                (*out.capped_surface) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "overworld_gen_rules");
        if (*present0) {
            out.overworld_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overworld_gen_rules");
                (*out.overworld_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "multinoise_gen_rules");
        if (*present0) {
            out.multinoise_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "multinoise_gen_rules");
                (*out.multinoise_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_world_gen_rules");
        if (*present0) {
            out.legacy_world_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "legacy_world_gen_rules");
                (*out.legacy_world_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "replace_biomes");
        if (*present0) {
            out.replace_biomes.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeReplacementsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "replace_biomes");
                (*out.replace_biomes) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "village_type");
        if (*present0) {
            out.village_type.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "village_type");
                (*out.village_type) = static_cast<::bedrock::protocol::VillageType>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::BiomeDefinitionChunkGenData, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.climate.has_value());
    if (value.climate.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeClimateData, 844>::serialize(stream, (*value.climate));
            if (!r) return stream.fail(r.error(), "climate");
        }
    }
    stream.write<bool>(value.consolidated_features.has_value());
    if (value.consolidated_features.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859>::serialize(stream, (*value.consolidated_features));
            if (!r) return stream.fail(r.error(), "consolidated_features");
        }
    }
    stream.write<bool>(value.mountain_params.has_value());
    if (value.mountain_params.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::serialize(stream, (*value.mountain_params));
            if (!r) return stream.fail(r.error(), "mountain_params");
        }
    }
    stream.write<bool>(value.surface_material_adjustments.has_value());
    if (value.surface_material_adjustments.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859>::serialize(stream, (*value.surface_material_adjustments));
            if (!r) return stream.fail(r.error(), "surface_material_adjustments");
        }
    }
    stream.write<bool>(value.overworld_gen_rules.has_value());
    if (value.overworld_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::serialize(stream, (*value.overworld_gen_rules));
            if (!r) return stream.fail(r.error(), "overworld_gen_rules");
        }
    }
    stream.write<bool>(value.multinoise_gen_rules.has_value());
    if (value.multinoise_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::serialize(stream, (*value.multinoise_gen_rules));
            if (!r) return stream.fail(r.error(), "multinoise_gen_rules");
        }
    }
    stream.write<bool>(value.legacy_world_gen_rules.has_value());
    if (value.legacy_world_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::serialize(stream, (*value.legacy_world_gen_rules));
            if (!r) return stream.fail(r.error(), "legacy_world_gen_rules");
        }
    }
    stream.write<bool>(value.replace_biomes.has_value());
    if (value.replace_biomes.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeReplacementsData, 407>::serialize(stream, (*value.replace_biomes));
            if (!r) return stream.fail(r.error(), "replace_biomes");
        }
    }
    stream.write<bool>(value.village_type.has_value());
    if (value.village_type.has_value()) {
        stream.write<std::uint8_t>((*value.village_type));
    }
    stream.write<bool>(value.surface_builder_data.has_value());
    if (value.surface_builder_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::BiomeSurfaceBuilderData, 407>::serialize(stream, (*value.surface_builder_data));
            if (!r) return stream.fail(r.error(), "surface_builder_data");
        }
    }
    stream.write<bool>(value.subsurface_builder_data.has_value());
    if (value.subsurface_builder_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::BiomeSurfaceBuilderData, 407>::serialize(stream, (*value.subsurface_builder_data));
            if (!r) return stream.fail(r.error(), "subsurface_builder_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::BiomeDefinitionChunkGenData, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::BiomeDefinitionChunkGenData, Errc>
{
    ::bedrock::protocol::v975::BiomeDefinitionChunkGenData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "climate");
        if (*present0) {
            out.climate.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeClimateData, 844>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "climate");
                (*out.climate) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "consolidated_features");
        if (*present0) {
            out.consolidated_features.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "consolidated_features");
                (*out.consolidated_features) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mountain_params");
        if (*present0) {
            out.mountain_params.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mountain_params");
                (*out.mountain_params) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_material_adjustments");
        if (*present0) {
            out.surface_material_adjustments.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_material_adjustments");
                (*out.surface_material_adjustments) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "overworld_gen_rules");
        if (*present0) {
            out.overworld_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overworld_gen_rules");
                (*out.overworld_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "multinoise_gen_rules");
        if (*present0) {
            out.multinoise_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "multinoise_gen_rules");
                (*out.multinoise_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_world_gen_rules");
        if (*present0) {
            out.legacy_world_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "legacy_world_gen_rules");
                (*out.legacy_world_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "replace_biomes");
        if (*present0) {
            out.replace_biomes.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeReplacementsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "replace_biomes");
                (*out.replace_biomes) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "village_type");
        if (*present0) {
            out.village_type.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "village_type");
                (*out.village_type) = static_cast<::bedrock::protocol::VillageType>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_builder_data");
        if (*present0) {
            out.surface_builder_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::BiomeSurfaceBuilderData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_builder_data");
                (*out.surface_builder_data) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "subsurface_builder_data");
        if (*present0) {
            out.subsurface_builder_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::BiomeSurfaceBuilderData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "subsurface_builder_data");
                (*out.subsurface_builder_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeDefinitionChunkGenData, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeDefinitionChunkGenData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.climate.has_value());
    if (value.climate.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeClimateData, 844>::serialize(stream, (*value.climate));
            if (!r) return stream.fail(r.error(), "climate");
        }
    }
    stream.write<bool>(value.consolidated_features.has_value());
    if (value.consolidated_features.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859>::serialize(stream, (*value.consolidated_features));
            if (!r) return stream.fail(r.error(), "consolidated_features");
        }
    }
    stream.write<bool>(value.mountain_params.has_value());
    if (value.mountain_params.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::serialize(stream, (*value.mountain_params));
            if (!r) return stream.fail(r.error(), "mountain_params");
        }
    }
    stream.write<bool>(value.surface_material_adjustments.has_value());
    if (value.surface_material_adjustments.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859>::serialize(stream, (*value.surface_material_adjustments));
            if (!r) return stream.fail(r.error(), "surface_material_adjustments");
        }
    }
    stream.write<bool>(value.overworld_gen_rules.has_value());
    if (value.overworld_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::serialize(stream, (*value.overworld_gen_rules));
            if (!r) return stream.fail(r.error(), "overworld_gen_rules");
        }
    }
    stream.write<bool>(value.multinoise_gen_rules.has_value());
    if (value.multinoise_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::serialize(stream, (*value.multinoise_gen_rules));
            if (!r) return stream.fail(r.error(), "multinoise_gen_rules");
        }
    }
    stream.write<bool>(value.legacy_world_gen_rules.has_value());
    if (value.legacy_world_gen_rules.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::serialize(stream, (*value.legacy_world_gen_rules));
            if (!r) return stream.fail(r.error(), "legacy_world_gen_rules");
        }
    }
    stream.write<bool>(value.replace_biomes.has_value());
    if (value.replace_biomes.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeReplacementsData, 407>::serialize(stream, (*value.replace_biomes));
            if (!r) return stream.fail(r.error(), "replace_biomes");
        }
    }
    stream.write<bool>(value.village_type.has_value());
    if (value.village_type.has_value()) {
        stream.write<std::uint8_t>((*value.village_type));
    }
    stream.write<bool>(value.surface_builder_data.has_value());
    if (value.surface_builder_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceBuilderData, 1001>::serialize(stream, (*value.surface_builder_data));
            if (!r) return stream.fail(r.error(), "surface_builder_data");
        }
    }
    stream.write<bool>(value.subsurface_builder_data.has_value());
    if (value.subsurface_builder_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeSurfaceBuilderData, 1001>::serialize(stream, (*value.subsurface_builder_data));
            if (!r) return stream.fail(r.error(), "subsurface_builder_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeDefinitionChunkGenData, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeDefinitionChunkGenData, Errc>
{
    ::bedrock::protocol::BiomeDefinitionChunkGenData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "climate");
        if (*present0) {
            out.climate.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeClimateData, 844>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "climate");
                (*out.climate) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "consolidated_features");
        if (*present0) {
            out.consolidated_features.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "consolidated_features");
                (*out.consolidated_features) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "mountain_params");
        if (*present0) {
            out.mountain_params.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMountainParamsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "mountain_params");
                (*out.mountain_params) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_material_adjustments");
        if (*present0) {
            out.surface_material_adjustments.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceMaterialAdjustmentData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_material_adjustments");
                (*out.surface_material_adjustments) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "overworld_gen_rules");
        if (*present0) {
            out.overworld_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeOverworldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "overworld_gen_rules");
                (*out.overworld_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "multinoise_gen_rules");
        if (*present0) {
            out.multinoise_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeMultinoiseGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "multinoise_gen_rules");
                (*out.multinoise_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "legacy_world_gen_rules");
        if (*present0) {
            out.legacy_world_gen_rules.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "legacy_world_gen_rules");
                (*out.legacy_world_gen_rules) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "replace_biomes");
        if (*present0) {
            out.replace_biomes.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeReplacementsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "replace_biomes");
                (*out.replace_biomes) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "village_type");
        if (*present0) {
            out.village_type.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "village_type");
                (*out.village_type) = static_cast<::bedrock::protocol::VillageType>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "surface_builder_data");
        if (*present0) {
            out.surface_builder_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceBuilderData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "surface_builder_data");
                (*out.surface_builder_data) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "subsurface_builder_data");
        if (*present0) {
            out.subsurface_builder_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeSurfaceBuilderData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "subsurface_builder_data");
                (*out.subsurface_builder_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BiomeDefinitionData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeDefinitionData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.id.has_value());
    if (value.id.has_value()) {
        stream.write<std::uint16_t>((*value.id));
    }
    stream.write<float>(value.temperature);
    stream.write<float>(value.downfall);
    stream.write<float>(value.red_spore_density);
    stream.write<float>(value.blue_spore_density);
    stream.write<float>(value.ash_density);
    stream.write<float>(value.white_ash_density);
    stream.write<float>(value.depth);
    stream.write<float>(value.scale);
    stream.write<std::int32_t>(value.map_water_color_argb);
    stream.write<bool>(value.rain);
    stream.write<bool>(value.tags.has_value());
    if (value.tags.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeTagsData, 407>::serialize(stream, (*value.tags));
            if (!r) return stream.fail(r.error(), "tags");
        }
    }
    stream.write<bool>(value.chunk_gen_data.has_value());
    if (value.chunk_gen_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 407>::serialize(stream, (*value.chunk_gen_data));
            if (!r) return stream.fail(r.error(), "chunk_gen_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BiomeDefinitionData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeDefinitionData, Errc>
{
    ::bedrock::protocol::v407::BiomeDefinitionData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "id");
        if (*present0) {
            out.id.emplace();
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "id");
                (*out.id) = *v;
            }
        }
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "downfall");
        out.downfall = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "red_spore_density");
        out.red_spore_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blue_spore_density");
        out.blue_spore_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "ash_density");
        out.ash_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "white_ash_density");
        out.white_ash_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "depth");
        out.depth = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "scale");
        out.scale = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "map_water_color_argb");
        out.map_water_color_argb = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "rain");
        out.rain = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tags");
        if (*present0) {
            out.tags.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeTagsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "tags");
                (*out.tags) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "chunk_gen_data");
        if (*present0) {
            out.chunk_gen_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "chunk_gen_data");
                (*out.chunk_gen_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BiomeDefinitionData, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeDefinitionData &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.id.has_value());
    if (value.id.has_value()) {
        stream.write<std::uint16_t>((*value.id));
    }
    stream.write<float>(value.temperature);
    stream.write<float>(value.downfall);
    stream.write<float>(value.red_spore_density);
    stream.write<float>(value.blue_spore_density);
    stream.write<float>(value.ash_density);
    stream.write<float>(value.white_ash_density);
    stream.write<float>(value.depth);
    stream.write<float>(value.scale);
    stream.write<std::int32_t>(value.map_water_color_argb);
    stream.write<bool>(value.rain);
    stream.write<bool>(value.tags.has_value());
    if (value.tags.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeTagsData, 407>::serialize(stream, (*value.tags));
            if (!r) return stream.fail(r.error(), "tags");
        }
    }
    stream.write<bool>(value.chunk_gen_data.has_value());
    if (value.chunk_gen_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 800>::serialize(stream, (*value.chunk_gen_data));
            if (!r) return stream.fail(r.error(), "chunk_gen_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BiomeDefinitionData, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeDefinitionData, Errc>
{
    ::bedrock::protocol::v407::BiomeDefinitionData out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "id");
        if (*present0) {
            out.id.emplace();
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "id");
                (*out.id) = *v;
            }
        }
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "downfall");
        out.downfall = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "red_spore_density");
        out.red_spore_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blue_spore_density");
        out.blue_spore_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "ash_density");
        out.ash_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "white_ash_density");
        out.white_ash_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "depth");
        out.depth = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "scale");
        out.scale = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "map_water_color_argb");
        out.map_water_color_argb = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "rain");
        out.rain = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tags");
        if (*present0) {
            out.tags.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeTagsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "tags");
                (*out.tags) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "chunk_gen_data");
        if (*present0) {
            out.chunk_gen_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "chunk_gen_data");
                (*out.chunk_gen_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v827::BiomeDefinitionData, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v827::BiomeDefinitionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.id);
    stream.write<float>(value.temperature);
    stream.write<float>(value.downfall);
    stream.write<float>(value.red_spore_density);
    stream.write<float>(value.blue_spore_density);
    stream.write<float>(value.ash_density);
    stream.write<float>(value.white_ash_density);
    stream.write<float>(value.depth);
    stream.write<float>(value.scale);
    stream.write<std::int32_t>(value.map_water_color_argb);
    stream.write<bool>(value.rain);
    stream.write<bool>(value.tags.has_value());
    if (value.tags.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeTagsData, 407>::serialize(stream, (*value.tags));
            if (!r) return stream.fail(r.error(), "tags");
        }
    }
    stream.write<bool>(value.chunk_gen_data.has_value());
    if (value.chunk_gen_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 800>::serialize(stream, (*value.chunk_gen_data));
            if (!r) return stream.fail(r.error(), "chunk_gen_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v827::BiomeDefinitionData, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v827::BiomeDefinitionData, Errc>
{
    ::bedrock::protocol::v827::BiomeDefinitionData out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "downfall");
        out.downfall = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "red_spore_density");
        out.red_spore_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "blue_spore_density");
        out.blue_spore_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "ash_density");
        out.ash_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "white_ash_density");
        out.white_ash_density = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "depth");
        out.depth = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "scale");
        out.scale = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "map_water_color_argb");
        out.map_water_color_argb = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "rain");
        out.rain = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tags");
        if (*present0) {
            out.tags.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeTagsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "tags");
                (*out.tags) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "chunk_gen_data");
        if (*present0) {
            out.chunk_gen_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::BiomeDefinitionChunkGenData, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "chunk_gen_data");
                (*out.chunk_gen_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v844::BiomeDefinitionData, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::BiomeDefinitionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.id);
    stream.write<float>(value.temperature);
    stream.write<float>(value.downfall);
    stream.write<float>(value.foliage_snow);
    stream.write<float>(value.depth);
    stream.write<float>(value.scale);
    stream.write<std::int32_t>(value.map_water_color_argb);
    stream.write<bool>(value.rain);
    stream.write<bool>(value.tags.has_value());
    if (value.tags.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeTagsData, 407>::serialize(stream, (*value.tags));
            if (!r) return stream.fail(r.error(), "tags");
        }
    }
    stream.write<bool>(value.chunk_gen_data.has_value());
    if (value.chunk_gen_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v844::BiomeDefinitionChunkGenData, 844>::serialize(stream, (*value.chunk_gen_data));
            if (!r) return stream.fail(r.error(), "chunk_gen_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v844::BiomeDefinitionData, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::BiomeDefinitionData, Errc>
{
    ::bedrock::protocol::v844::BiomeDefinitionData out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "downfall");
        out.downfall = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "foliage_snow");
        out.foliage_snow = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "depth");
        out.depth = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "scale");
        out.scale = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "map_water_color_argb");
        out.map_water_color_argb = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "rain");
        out.rain = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tags");
        if (*present0) {
            out.tags.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeTagsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "tags");
                (*out.tags) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "chunk_gen_data");
        if (*present0) {
            out.chunk_gen_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v844::BiomeDefinitionChunkGenData, 844>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "chunk_gen_data");
                (*out.chunk_gen_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v859::BiomeDefinitionData, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::BiomeDefinitionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.id);
    stream.write<float>(value.temperature);
    stream.write<float>(value.downfall);
    stream.write<float>(value.foliage_snow);
    stream.write<float>(value.depth);
    stream.write<float>(value.scale);
    stream.write<std::int32_t>(value.map_water_color_argb);
    stream.write<bool>(value.rain);
    stream.write<bool>(value.tags.has_value());
    if (value.tags.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeTagsData, 407>::serialize(stream, (*value.tags));
            if (!r) return stream.fail(r.error(), "tags");
        }
    }
    stream.write<bool>(value.chunk_gen_data.has_value());
    if (value.chunk_gen_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v859::BiomeDefinitionChunkGenData, 859>::serialize(stream, (*value.chunk_gen_data));
            if (!r) return stream.fail(r.error(), "chunk_gen_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v859::BiomeDefinitionData, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::BiomeDefinitionData, Errc>
{
    ::bedrock::protocol::v859::BiomeDefinitionData out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "downfall");
        out.downfall = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "foliage_snow");
        out.foliage_snow = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "depth");
        out.depth = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "scale");
        out.scale = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "map_water_color_argb");
        out.map_water_color_argb = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "rain");
        out.rain = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tags");
        if (*present0) {
            out.tags.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeTagsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "tags");
                (*out.tags) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "chunk_gen_data");
        if (*present0) {
            out.chunk_gen_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v859::BiomeDefinitionChunkGenData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "chunk_gen_data");
                (*out.chunk_gen_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::BiomeDefinitionData, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::BiomeDefinitionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.id);
    stream.write<float>(value.temperature);
    stream.write<float>(value.downfall);
    stream.write<float>(value.foliage_snow);
    stream.write<float>(value.depth);
    stream.write<float>(value.scale);
    stream.write<std::int32_t>(value.map_water_color_argb);
    stream.write<bool>(value.rain);
    stream.write<bool>(value.tags.has_value());
    if (value.tags.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeTagsData, 407>::serialize(stream, (*value.tags));
            if (!r) return stream.fail(r.error(), "tags");
        }
    }
    stream.write<bool>(value.chunk_gen_data.has_value());
    if (value.chunk_gen_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v924::BiomeDefinitionChunkGenData, 924>::serialize(stream, (*value.chunk_gen_data));
            if (!r) return stream.fail(r.error(), "chunk_gen_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::BiomeDefinitionData, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::BiomeDefinitionData, Errc>
{
    ::bedrock::protocol::v924::BiomeDefinitionData out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "downfall");
        out.downfall = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "foliage_snow");
        out.foliage_snow = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "depth");
        out.depth = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "scale");
        out.scale = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "map_water_color_argb");
        out.map_water_color_argb = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "rain");
        out.rain = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tags");
        if (*present0) {
            out.tags.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeTagsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "tags");
                (*out.tags) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "chunk_gen_data");
        if (*present0) {
            out.chunk_gen_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v924::BiomeDefinitionChunkGenData, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "chunk_gen_data");
                (*out.chunk_gen_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::BiomeDefinitionData, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::BiomeDefinitionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.id);
    stream.write<float>(value.temperature);
    stream.write<float>(value.downfall);
    stream.write<float>(value.foliage_snow);
    stream.write<float>(value.depth);
    stream.write<float>(value.scale);
    stream.write<std::int32_t>(value.map_water_color_argb);
    stream.write<bool>(value.rain);
    stream.write<bool>(value.tags.has_value());
    if (value.tags.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeTagsData, 407>::serialize(stream, (*value.tags));
            if (!r) return stream.fail(r.error(), "tags");
        }
    }
    stream.write<bool>(value.chunk_gen_data.has_value());
    if (value.chunk_gen_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v975::BiomeDefinitionChunkGenData, 975>::serialize(stream, (*value.chunk_gen_data));
            if (!r) return stream.fail(r.error(), "chunk_gen_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::BiomeDefinitionData, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::BiomeDefinitionData, Errc>
{
    ::bedrock::protocol::v975::BiomeDefinitionData out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "downfall");
        out.downfall = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "foliage_snow");
        out.foliage_snow = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "depth");
        out.depth = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "scale");
        out.scale = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "map_water_color_argb");
        out.map_water_color_argb = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "rain");
        out.rain = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tags");
        if (*present0) {
            out.tags.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeTagsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "tags");
                (*out.tags) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "chunk_gen_data");
        if (*present0) {
            out.chunk_gen_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v975::BiomeDefinitionChunkGenData, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "chunk_gen_data");
                (*out.chunk_gen_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeDefinitionData, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeDefinitionData &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.id);
    stream.write<float>(value.temperature);
    stream.write<float>(value.downfall);
    stream.write<float>(value.foliage_snow);
    stream.write<float>(value.depth);
    stream.write<float>(value.scale);
    stream.write<std::int32_t>(value.map_water_color_argb);
    stream.write<bool>(value.rain);
    stream.write<bool>(value.tags.has_value());
    if (value.tags.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeTagsData, 407>::serialize(stream, (*value.tags));
            if (!r) return stream.fail(r.error(), "tags");
        }
    }
    stream.write<bool>(value.chunk_gen_data.has_value());
    if (value.chunk_gen_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::BiomeDefinitionChunkGenData, 1001>::serialize(stream, (*value.chunk_gen_data));
            if (!r) return stream.fail(r.error(), "chunk_gen_data");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeDefinitionData, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeDefinitionData, Errc>
{
    ::bedrock::protocol::BiomeDefinitionData out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "temperature");
        out.temperature = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "downfall");
        out.downfall = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "foliage_snow");
        out.foliage_snow = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "depth");
        out.depth = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "scale");
        out.scale = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "map_water_color_argb");
        out.map_water_color_argb = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "rain");
        out.rain = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "tags");
        if (*present0) {
            out.tags.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeTagsData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "tags");
                (*out.tags) = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "chunk_gen_data");
        if (*present0) {
            out.chunk_gen_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::BiomeDefinitionChunkGenData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "chunk_gen_data");
                (*out.chunk_gen_data) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeStringList, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeStringList &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.strings.size());
    for (const auto &e0 : value.strings) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeStringList, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeStringList, Errc>
{
    ::bedrock::protocol::BiomeStringList out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "strings");
        out.strings.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.strings.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "strings", i0);
                out.strings.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BiomeDefinitionListPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.biome_data);
        if (!r) return stream.fail(r.error(), "biome_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BiomeDefinitionListPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeDefinitionListPacket, Errc>
{
    ::bedrock::protocol::v407::BiomeDefinitionListPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "biome_data");
        out.biome_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v800::BiomeDefinitionListPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.biome_data.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.biome_data) {
        stream.write<std::uint16_t>(k0);
        {
            auto r = Serializer<::bedrock::protocol::v407::BiomeDefinitionData, 800>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "biome_data", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::BiomeStringList, 407>::serialize(stream, value.string_list);
        if (!r) return stream.fail(r.error(), "string_list");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v800::BiomeDefinitionListPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::BiomeDefinitionListPacket, Errc>
{
    ::bedrock::protocol::v800::BiomeDefinitionListPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "biome_data");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::uint16_t, ::bedrock::protocol::v407::BiomeDefinitionData>::key_type key0{};
            std::map<std::uint16_t, ::bedrock::protocol::v407::BiomeDefinitionData>::mapped_type element0{};
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::v407::BiomeDefinitionData, 800>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                element0 = std::move(*v);
            }
            out.biome_data[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::BiomeStringList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "string_list");
        out.string_list = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v827::BiomeDefinitionListPacket, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v827::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.biome_data.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.biome_data) {
        stream.write<std::uint16_t>(k0);
        {
            auto r = Serializer<::bedrock::protocol::v827::BiomeDefinitionData, 827>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "biome_data", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::BiomeStringList, 407>::serialize(stream, value.string_list);
        if (!r) return stream.fail(r.error(), "string_list");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v827::BiomeDefinitionListPacket, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v827::BiomeDefinitionListPacket, Errc>
{
    ::bedrock::protocol::v827::BiomeDefinitionListPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "biome_data");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::uint16_t, ::bedrock::protocol::v827::BiomeDefinitionData>::key_type key0{};
            std::map<std::uint16_t, ::bedrock::protocol::v827::BiomeDefinitionData>::mapped_type element0{};
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::v827::BiomeDefinitionData, 827>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                element0 = std::move(*v);
            }
            out.biome_data[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::BiomeStringList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "string_list");
        out.string_list = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v844::BiomeDefinitionListPacket, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.biome_data.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.biome_data) {
        stream.write<std::uint16_t>(k0);
        {
            auto r = Serializer<::bedrock::protocol::v844::BiomeDefinitionData, 844>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "biome_data", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::BiomeStringList, 407>::serialize(stream, value.string_list);
        if (!r) return stream.fail(r.error(), "string_list");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v844::BiomeDefinitionListPacket, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::BiomeDefinitionListPacket, Errc>
{
    ::bedrock::protocol::v844::BiomeDefinitionListPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "biome_data");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::uint16_t, ::bedrock::protocol::v844::BiomeDefinitionData>::key_type key0{};
            std::map<std::uint16_t, ::bedrock::protocol::v844::BiomeDefinitionData>::mapped_type element0{};
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::v844::BiomeDefinitionData, 844>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                element0 = std::move(*v);
            }
            out.biome_data[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::BiomeStringList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "string_list");
        out.string_list = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v859::BiomeDefinitionListPacket, 859>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.biome_data.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.biome_data) {
        stream.write<std::uint16_t>(k0);
        {
            auto r = Serializer<::bedrock::protocol::v859::BiomeDefinitionData, 859>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "biome_data", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::BiomeStringList, 407>::serialize(stream, value.string_list);
        if (!r) return stream.fail(r.error(), "string_list");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v859::BiomeDefinitionListPacket, 859>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::BiomeDefinitionListPacket, Errc>
{
    ::bedrock::protocol::v859::BiomeDefinitionListPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "biome_data");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::uint16_t, ::bedrock::protocol::v859::BiomeDefinitionData>::key_type key0{};
            std::map<std::uint16_t, ::bedrock::protocol::v859::BiomeDefinitionData>::mapped_type element0{};
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::v859::BiomeDefinitionData, 859>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                element0 = std::move(*v);
            }
            out.biome_data[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::BiomeStringList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "string_list");
        out.string_list = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::BiomeDefinitionListPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.biome_data.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.biome_data) {
        stream.write<std::uint16_t>(k0);
        {
            auto r = Serializer<::bedrock::protocol::v924::BiomeDefinitionData, 924>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "biome_data", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::BiomeStringList, 407>::serialize(stream, value.string_list);
        if (!r) return stream.fail(r.error(), "string_list");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::BiomeDefinitionListPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::BiomeDefinitionListPacket, Errc>
{
    ::bedrock::protocol::v924::BiomeDefinitionListPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "biome_data");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::uint16_t, ::bedrock::protocol::v924::BiomeDefinitionData>::key_type key0{};
            std::map<std::uint16_t, ::bedrock::protocol::v924::BiomeDefinitionData>::mapped_type element0{};
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::v924::BiomeDefinitionData, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                element0 = std::move(*v);
            }
            out.biome_data[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::BiomeStringList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "string_list");
        out.string_list = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::BiomeDefinitionListPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.biome_data.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.biome_data) {
        stream.write<std::uint16_t>(k0);
        {
            auto r = Serializer<::bedrock::protocol::v975::BiomeDefinitionData, 975>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "biome_data", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::BiomeStringList, 407>::serialize(stream, value.string_list);
        if (!r) return stream.fail(r.error(), "string_list");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::BiomeDefinitionListPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::BiomeDefinitionListPacket, Errc>
{
    ::bedrock::protocol::v975::BiomeDefinitionListPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "biome_data");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::uint16_t, ::bedrock::protocol::v975::BiomeDefinitionData>::key_type key0{};
            std::map<std::uint16_t, ::bedrock::protocol::v975::BiomeDefinitionData>::mapped_type element0{};
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::v975::BiomeDefinitionData, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                element0 = std::move(*v);
            }
            out.biome_data[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::BiomeStringList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "string_list");
        out.string_list = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BiomeDefinitionListPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.biome_data.size());
    for (std::size_t i0 = 0; const auto &[k0, v0] : value.biome_data) {
        stream.write<std::uint16_t>(k0);
        {
            auto r = Serializer<::bedrock::protocol::BiomeDefinitionData, 1001>::serialize(stream, v0);
            if (!r) return stream.fail(r.error(), "biome_data", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::BiomeStringList, 407>::serialize(stream, value.string_list);
        if (!r) return stream.fail(r.error(), "string_list");
    }
    return {};
}

auto Serializer<::bedrock::protocol::BiomeDefinitionListPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeDefinitionListPacket, Errc>
{
    ::bedrock::protocol::BiomeDefinitionListPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "biome_data");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::uint16_t, ::bedrock::protocol::BiomeDefinitionData>::key_type key0{};
            std::map<std::uint16_t, ::bedrock::protocol::BiomeDefinitionData>::mapped_type element0{};
            {
                auto v = stream.read<std::uint16_t>();
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                key0 = *v;
            }
            {
                auto v = Serializer<::bedrock::protocol::BiomeDefinitionData, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "biome_data", i0);
                element0 = std::move(*v);
            }
            out.biome_data[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::BiomeStringList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "string_list");
        out.string_list = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.compressed_biome_data);
    return {};
}

auto Serializer<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket, Errc>
{
    ::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket out;
    {
        auto v = stream.read<std::vector<std::byte>>();
        if (!v) return stream.fail(v.error(), "compressed_biome_data");
        out.compressed_biome_data = std::move(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
