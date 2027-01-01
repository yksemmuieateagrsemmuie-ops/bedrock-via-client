#include <bedrock/protocol/structure.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::StructureSettings, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StructureSettings &value) -> std::expected<void, Errc>
{
    stream.write(value.palette_name);
    stream.write<bool>(value.ignore_entities);
    stream.write<bool>(value.ignore_blocks);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.structure_size);
        if (!r) return stream.fail(r.error(), "structure_size");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.structure_offset);
        if (!r) return stream.fail(r.error(), "structure_offset");
    }
    stream.writeVarInt<std::int64_t>(value.last_touched_by_player);
    stream.write<std::uint8_t>(value.rotation);
    stream.write<std::uint8_t>(value.mirror);
    stream.write<float>(value.integrity_value);
    stream.write<std::uint32_t>(value.integrity_seed);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pivot);
        if (!r) return stream.fail(r.error(), "pivot");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::StructureSettings, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StructureSettings, Errc>
{
    ::bedrock::protocol::v407::StructureSettings out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "palette_name");
        out.palette_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "ignore_entities");
        out.ignore_entities = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "ignore_blocks");
        out.ignore_blocks = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_size");
        out.structure_size = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_offset");
        out.structure_offset = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_touched_by_player");
        out.last_touched_by_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = static_cast<::bedrock::protocol::Rotation>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "mirror");
        out.mirror = static_cast<::bedrock::protocol::Mirror>(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "integrity_value");
        out.integrity_value = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "integrity_seed");
        out.integrity_seed = static_cast<::bedrock::protocol::RandomSeed>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pivot");
        out.pivot = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::StructureSettings, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StructureSettings &value) -> std::expected<void, Errc>
{
    stream.write(value.palette_name);
    stream.write<bool>(value.ignore_entities);
    stream.write<bool>(value.ignore_blocks);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.structure_size);
        if (!r) return stream.fail(r.error(), "structure_size");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.structure_offset);
        if (!r) return stream.fail(r.error(), "structure_offset");
    }
    stream.writeVarInt<std::int64_t>(value.last_touched_by_player);
    stream.write<std::uint8_t>(value.rotation);
    stream.write<std::uint8_t>(value.mirror);
    stream.write<std::uint8_t>(value.animation_mode);
    stream.write<float>(value.animation_seconds);
    stream.write<float>(value.integrity_value);
    stream.write<std::uint32_t>(value.integrity_seed);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pivot);
        if (!r) return stream.fail(r.error(), "pivot");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v440::StructureSettings, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StructureSettings, Errc>
{
    ::bedrock::protocol::v440::StructureSettings out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "palette_name");
        out.palette_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "ignore_entities");
        out.ignore_entities = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "ignore_blocks");
        out.ignore_blocks = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_size");
        out.structure_size = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_offset");
        out.structure_offset = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_touched_by_player");
        out.last_touched_by_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = static_cast<::bedrock::protocol::Rotation>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "mirror");
        out.mirror = static_cast<::bedrock::protocol::Mirror>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "animation_mode");
        out.animation_mode = static_cast<::bedrock::protocol::AnimationMode>(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "animation_seconds");
        out.animation_seconds = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "integrity_value");
        out.integrity_value = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "integrity_seed");
        out.integrity_seed = static_cast<::bedrock::protocol::RandomSeed>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pivot");
        out.pivot = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::StructureSettings, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StructureSettings &value) -> std::expected<void, Errc>
{
    stream.write(value.palette_name);
    stream.write<bool>(value.ignore_entities);
    stream.write<bool>(value.ignore_blocks);
    stream.write<bool>(value.allow_non_ticking_player_and_ticking_area_chunks);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.structure_size);
        if (!r) return stream.fail(r.error(), "structure_size");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.structure_offset);
        if (!r) return stream.fail(r.error(), "structure_offset");
    }
    stream.writeVarInt<std::int64_t>(value.last_touched_by_player);
    stream.write<std::uint8_t>(value.rotation);
    stream.write<std::uint8_t>(value.mirror);
    stream.write<std::uint8_t>(value.animation_mode);
    stream.write<float>(value.animation_seconds);
    stream.write<float>(value.integrity_value);
    stream.write<std::uint32_t>(value.integrity_seed);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pivot);
        if (!r) return stream.fail(r.error(), "pivot");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v503::StructureSettings, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StructureSettings, Errc>
{
    ::bedrock::protocol::v503::StructureSettings out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "palette_name");
        out.palette_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "ignore_entities");
        out.ignore_entities = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "ignore_blocks");
        out.ignore_blocks = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "allow_non_ticking_player_and_ticking_area_chunks");
        out.allow_non_ticking_player_and_ticking_area_chunks = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_size");
        out.structure_size = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_offset");
        out.structure_offset = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_touched_by_player");
        out.last_touched_by_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = static_cast<::bedrock::protocol::Rotation>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "mirror");
        out.mirror = static_cast<::bedrock::protocol::Mirror>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "animation_mode");
        out.animation_mode = static_cast<::bedrock::protocol::AnimationMode>(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "animation_seconds");
        out.animation_seconds = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "integrity_value");
        out.integrity_value = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "integrity_seed");
        out.integrity_seed = static_cast<::bedrock::protocol::RandomSeed>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pivot");
        out.pivot = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::StructureSettings, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureSettings &value) -> std::expected<void, Errc>
{
    stream.write(value.palette_name);
    stream.write<bool>(value.ignore_entities);
    stream.write<bool>(value.ignore_blocks);
    stream.write<bool>(value.allow_non_ticking_player_and_ticking_area_chunks);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.structure_size);
        if (!r) return stream.fail(r.error(), "structure_size");
    }
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.structure_offset);
        if (!r) return stream.fail(r.error(), "structure_offset");
    }
    stream.writeVarInt<std::int64_t>(value.last_touched_by_player);
    stream.write<std::uint8_t>(value.rotation);
    stream.write<std::uint8_t>(value.mirror);
    stream.write<std::uint8_t>(value.animation_mode);
    stream.write<float>(value.animation_seconds);
    stream.write<float>(value.integrity_value);
    stream.write<std::uint32_t>(value.integrity_seed);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pivot);
        if (!r) return stream.fail(r.error(), "pivot");
    }
    return {};
}

auto Serializer<::bedrock::protocol::StructureSettings, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureSettings, Errc>
{
    ::bedrock::protocol::StructureSettings out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "palette_name");
        out.palette_name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "ignore_entities");
        out.ignore_entities = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "ignore_blocks");
        out.ignore_blocks = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "allow_non_ticking_player_and_ticking_area_chunks");
        out.allow_non_ticking_player_and_ticking_area_chunks = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_size");
        out.structure_size = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_offset");
        out.structure_offset = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "last_touched_by_player");
        out.last_touched_by_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = static_cast<::bedrock::protocol::Rotation>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "mirror");
        out.mirror = static_cast<::bedrock::protocol::Mirror>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "animation_mode");
        out.animation_mode = static_cast<::bedrock::protocol::AnimationMode>(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "animation_seconds");
        out.animation_seconds = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "integrity_value");
        out.integrity_value = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "integrity_seed");
        out.integrity_seed = static_cast<::bedrock::protocol::RandomSeed>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pivot");
        out.pivot = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::StructureEditorData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StructureEditorData &value) -> std::expected<void, Errc>
{
    stream.write(value.structure_name);
    stream.write(value.data_field);
    stream.write<bool>(value.include_players);
    stream.write<bool>(value.show_bounding_box);
    stream.writeVarInt<std::int32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::v407::StructureSettings, 407>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::int32_t>(value.redstone_save_mode);
    return {};
}

auto Serializer<::bedrock::protocol::v407::StructureEditorData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StructureEditorData, Errc>
{
    ::bedrock::protocol::v407::StructureEditorData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_field");
        out.data_field = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "include_players");
        out.include_players = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_bounding_box");
        out.show_bounding_box = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::StructureBlockType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::StructureSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "redstone_save_mode");
        out.redstone_save_mode = static_cast<::bedrock::protocol::StructureRedstoneSaveMode>(*v);
        if (static_cast<std::int32_t>(out.redstone_save_mode) != *v) return stream.fail(Errc::out_of_range, "redstone_save_mode");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::StructureEditorData, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StructureEditorData &value) -> std::expected<void, Errc>
{
    stream.write(value.structure_name);
    stream.write(value.data_field);
    stream.write<bool>(value.include_players);
    stream.write<bool>(value.show_bounding_box);
    stream.writeVarInt<std::int32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::v440::StructureSettings, 440>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::int32_t>(value.redstone_save_mode);
    return {};
}

auto Serializer<::bedrock::protocol::v440::StructureEditorData, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StructureEditorData, Errc>
{
    ::bedrock::protocol::v440::StructureEditorData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_field");
        out.data_field = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "include_players");
        out.include_players = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_bounding_box");
        out.show_bounding_box = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::StructureBlockType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v440::StructureSettings, 440>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "redstone_save_mode");
        out.redstone_save_mode = static_cast<::bedrock::protocol::StructureRedstoneSaveMode>(*v);
        if (static_cast<std::int32_t>(out.redstone_save_mode) != *v) return stream.fail(Errc::out_of_range, "redstone_save_mode");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::StructureEditorData, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StructureEditorData &value) -> std::expected<void, Errc>
{
    stream.write(value.structure_name);
    stream.write(value.data_field);
    stream.write<bool>(value.include_players);
    stream.write<bool>(value.show_bounding_box);
    stream.writeVarInt<std::int32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::v503::StructureSettings, 503>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::int32_t>(value.redstone_save_mode);
    return {};
}

auto Serializer<::bedrock::protocol::v503::StructureEditorData, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StructureEditorData, Errc>
{
    ::bedrock::protocol::v503::StructureEditorData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_field");
        out.data_field = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "include_players");
        out.include_players = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_bounding_box");
        out.show_bounding_box = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::StructureBlockType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v503::StructureSettings, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "redstone_save_mode");
        out.redstone_save_mode = static_cast<::bedrock::protocol::StructureRedstoneSaveMode>(*v);
        if (static_cast<std::int32_t>(out.redstone_save_mode) != *v) return stream.fail(Errc::out_of_range, "redstone_save_mode");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::StructureEditorData, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::StructureEditorData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v766::RedactableString, 766>::serialize(stream, value.structure_name);
        if (!r) return stream.fail(r.error(), "structure_name");
    }
    stream.write(value.data_field);
    stream.write<bool>(value.include_players);
    stream.write<bool>(value.show_bounding_box);
    stream.writeVarInt<std::int32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::v503::StructureSettings, 503>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::int32_t>(value.redstone_save_mode);
    return {};
}

auto Serializer<::bedrock::protocol::v776::StructureEditorData, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::StructureEditorData, Errc>
{
    ::bedrock::protocol::v776::StructureEditorData out;
    {
        auto v = Serializer<::bedrock::protocol::v766::RedactableString, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_field");
        out.data_field = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "include_players");
        out.include_players = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_bounding_box");
        out.show_bounding_box = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::StructureBlockType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v503::StructureSettings, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "redstone_save_mode");
        out.redstone_save_mode = static_cast<::bedrock::protocol::StructureRedstoneSaveMode>(*v);
        if (static_cast<std::int32_t>(out.redstone_save_mode) != *v) return stream.fail(Errc::out_of_range, "redstone_save_mode");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::StructureEditorData, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::StructureEditorData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v766::RedactableString, 766>::serialize(stream, value.structure_name);
        if (!r) return stream.fail(r.error(), "structure_name");
    }
    stream.write(value.data_field);
    stream.write<bool>(value.include_players);
    stream.write<bool>(value.show_bounding_box);
    stream.writeVarInt<std::int32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::StructureSettings, 944>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.writeVarInt<std::int32_t>(value.redstone_save_mode);
    return {};
}

auto Serializer<::bedrock::protocol::v944::StructureEditorData, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::StructureEditorData, Errc>
{
    ::bedrock::protocol::v944::StructureEditorData out;
    {
        auto v = Serializer<::bedrock::protocol::v766::RedactableString, 766>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_field");
        out.data_field = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "include_players");
        out.include_players = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_bounding_box");
        out.show_bounding_box = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::StructureBlockType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::StructureSettings, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "redstone_save_mode");
        out.redstone_save_mode = static_cast<::bedrock::protocol::StructureRedstoneSaveMode>(*v);
        if (static_cast<std::int32_t>(out.redstone_save_mode) != *v) return stream.fail(Errc::out_of_range, "redstone_save_mode");
    }
    return out;
}

auto Serializer<::bedrock::protocol::StructureEditorData, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureEditorData &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::RedactableString, 2168>::serialize(stream, value.structure_name);
        if (!r) return stream.fail(r.error(), "structure_name");
    }
    stream.write(value.data_field);
    stream.write<bool>(value.include_players);
    stream.write<bool>(value.show_bounding_box);
    stream.writeVarInt<std::int32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::StructureSettings, 944>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write<std::uint8_t>(value.redstone_save_mode);
    return {};
}

auto Serializer<::bedrock::protocol::StructureEditorData, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureEditorData, Errc>
{
    ::bedrock::protocol::StructureEditorData out;
    {
        auto v = Serializer<::bedrock::protocol::RedactableString, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "data_field");
        out.data_field = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "include_players");
        out.include_players = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_bounding_box");
        out.show_bounding_box = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::StructureBlockType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::StructureSettings, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "redstone_save_mode");
        out.redstone_save_mode = static_cast<::bedrock::protocol::StructureRedstoneSaveMode>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::StructureBlockUpdatePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::StructureEditorData, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.trigger);
    return {};
}

auto Serializer<::bedrock::protocol::v407::StructureBlockUpdatePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StructureBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v407::StructureBlockUpdatePacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::StructureEditorData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trigger");
        out.trigger = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::StructureBlockUpdatePacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v440::StructureEditorData, 440>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.trigger);
    return {};
}

auto Serializer<::bedrock::protocol::v440::StructureBlockUpdatePacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StructureBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v440::StructureBlockUpdatePacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v440::StructureEditorData, 440>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trigger");
        out.trigger = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::StructureBlockUpdatePacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v503::StructureEditorData, 503>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.trigger);
    return {};
}

auto Serializer<::bedrock::protocol::v503::StructureBlockUpdatePacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StructureBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v503::StructureBlockUpdatePacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v503::StructureEditorData, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trigger");
        out.trigger = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::StructureBlockUpdatePacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v503::StructureEditorData, 503>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.trigger);
    stream.write<bool>(value.is_waterlogged);
    return {};
}

auto Serializer<::bedrock::protocol::v554::StructureBlockUpdatePacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::StructureBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v554::StructureBlockUpdatePacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v503::StructureEditorData, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trigger");
        out.trigger = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_waterlogged");
        out.is_waterlogged = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::StructureBlockUpdatePacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v776::StructureEditorData, 776>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.trigger);
    stream.write<bool>(value.is_waterlogged);
    return {};
}

auto Serializer<::bedrock::protocol::v776::StructureBlockUpdatePacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::StructureBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v776::StructureBlockUpdatePacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v776::StructureEditorData, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trigger");
        out.trigger = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_waterlogged");
        out.is_waterlogged = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::StructureBlockUpdatePacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v944::StructureEditorData, 944>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.trigger);
    stream.write<bool>(value.is_waterlogged);
    return {};
}

auto Serializer<::bedrock::protocol::v944::StructureBlockUpdatePacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::StructureBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v944::StructureBlockUpdatePacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v944::StructureEditorData, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trigger");
        out.trigger = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_waterlogged");
        out.is_waterlogged = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::StructureBlockUpdatePacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::StructureEditorData, 2168>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.trigger);
    stream.write<bool>(value.is_waterlogged);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::StructureBlockUpdatePacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::StructureBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::v2168::StructureBlockUpdatePacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::StructureEditorData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trigger");
        out.trigger = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_waterlogged");
        out.is_waterlogged = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::StructureBlockUpdatePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureBlockUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::StructureEditorData, 2168>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    stream.write<bool>(value.trigger);
    stream.write<bool>(value.is_waterlogged);
    stream.write<bool>(value.keep_structure_void);
    return {};
}

auto Serializer<::bedrock::protocol::StructureBlockUpdatePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureBlockUpdatePacket, Errc>
{
    ::bedrock::protocol::StructureBlockUpdatePacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::StructureEditorData, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "trigger");
        out.trigger = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_waterlogged");
        out.is_waterlogged = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "keep_structure_void");
        out.keep_structure_void = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::TickingAreasLoadStatusPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TickingAreasLoadStatusPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.waiting_for_preload);
    return {};
}

auto Serializer<::bedrock::protocol::TickingAreasLoadStatusPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TickingAreasLoadStatusPacket, Errc>
{
    ::bedrock::protocol::TickingAreasLoadStatusPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "waiting_for_preload");
        out.waiting_for_preload = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CurrentStructureFeaturePacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CurrentStructureFeaturePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.current_structure_feature);
    return {};
}

auto Serializer<::bedrock::protocol::CurrentStructureFeaturePacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CurrentStructureFeaturePacket, Errc>
{
    ::bedrock::protocol::CurrentStructureFeaturePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "current_structure_feature");
        out.current_structure_feature = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::StructureTemplateDataRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StructureTemplateDataRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.structure_name);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.structure_block_pos);
        if (!r) return stream.fail(r.error(), "structure_block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::StructureSettings, 407>::serialize(stream, value.structure_settings);
        if (!r) return stream.fail(r.error(), "structure_settings");
    }
    stream.write<std::uint8_t>(value.request_operation);
    return {};
}

auto Serializer<::bedrock::protocol::v407::StructureTemplateDataRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StructureTemplateDataRequestPacket, Errc>
{
    ::bedrock::protocol::v407::StructureTemplateDataRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_block_pos");
        out.structure_block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::StructureSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_settings");
        out.structure_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "request_operation");
        out.request_operation = static_cast<::bedrock::protocol::StructureTemplateRequestOperation>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::StructureTemplateDataRequestPacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StructureTemplateDataRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.structure_name);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.structure_block_pos);
        if (!r) return stream.fail(r.error(), "structure_block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v440::StructureSettings, 440>::serialize(stream, value.structure_settings);
        if (!r) return stream.fail(r.error(), "structure_settings");
    }
    stream.write<std::uint8_t>(value.request_operation);
    return {};
}

auto Serializer<::bedrock::protocol::v440::StructureTemplateDataRequestPacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StructureTemplateDataRequestPacket, Errc>
{
    ::bedrock::protocol::v440::StructureTemplateDataRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_block_pos");
        out.structure_block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v440::StructureSettings, 440>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_settings");
        out.structure_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "request_operation");
        out.request_operation = static_cast<::bedrock::protocol::StructureTemplateRequestOperation>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StructureTemplateDataRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.structure_name);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.structure_block_pos);
        if (!r) return stream.fail(r.error(), "structure_block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v503::StructureSettings, 503>::serialize(stream, value.structure_settings);
        if (!r) return stream.fail(r.error(), "structure_settings");
    }
    stream.write<std::uint8_t>(value.request_operation);
    return {};
}

auto Serializer<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, Errc>
{
    ::bedrock::protocol::v503::StructureTemplateDataRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_block_pos");
        out.structure_block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v503::StructureSettings, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_settings");
        out.structure_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "request_operation");
        out.request_operation = static_cast<::bedrock::protocol::StructureTemplateRequestOperation>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StructureTemplateDataRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.structure_name);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.structure_block_pos);
        if (!r) return stream.fail(r.error(), "structure_block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::v503::StructureSettings, 503>::serialize(stream, value.structure_settings);
        if (!r) return stream.fail(r.error(), "structure_settings");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::StructureTemplateRequestOperation, 712>(value.request_operation);
        if (!n) return stream.fail(n.error(), "request_operation");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, Errc>
{
    ::bedrock::protocol::v503::StructureTemplateDataRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_block_pos");
        out.structure_block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v503::StructureSettings, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_settings");
        out.structure_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "request_operation");
        const auto e = detail::to_value<::bedrock::protocol::StructureTemplateRequestOperation, 712>(*v);
        if (!e) return stream.fail(e.error(), "request_operation");
        out.request_operation = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::StructureTemplateDataRequestPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureTemplateDataRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.structure_name);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.structure_block_pos);
        if (!r) return stream.fail(r.error(), "structure_block_pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::StructureSettings, 944>::serialize(stream, value.structure_settings);
        if (!r) return stream.fail(r.error(), "structure_settings");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::StructureTemplateRequestOperation, 712>(value.request_operation);
        if (!n) return stream.fail(n.error(), "request_operation");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::StructureTemplateDataRequestPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureTemplateDataRequestPacket, Errc>
{
    ::bedrock::protocol::StructureTemplateDataRequestPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_block_pos");
        out.structure_block_pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::StructureSettings, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "structure_settings");
        out.structure_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "request_operation");
        const auto e = detail::to_value<::bedrock::protocol::StructureTemplateRequestOperation, 712>(*v);
        if (!e) return stream.fail(e.error(), "request_operation");
        out.request_operation = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::StructureTemplateDataResponsePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureTemplateDataResponsePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.structure_name);
    stream.write<bool>(value.structure_tag.has_value());
    if (value.structure_tag.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, (*value.structure_tag));
            if (!r) return stream.fail(r.error(), "structure_tag");
        }
    }
    stream.write<std::uint8_t>(value.response_type);
    return {};
}

auto Serializer<::bedrock::protocol::StructureTemplateDataResponsePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureTemplateDataResponsePacket, Errc>
{
    ::bedrock::protocol::StructureTemplateDataResponsePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "structure_tag");
        if (*present0) {
            out.structure_tag.emplace();
            {
                auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "structure_tag");
                (*out.structure_tag) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "response_type");
        out.response_type = static_cast<::bedrock::protocol::StructureTemplateResponseType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::StructureTemplateDataResponsePacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureTemplateDataResponsePacket &value) -> std::expected<void, Errc>
{
    stream.write(value.structure_name);
    stream.write<bool>(value.structure_tag.has_value());
    if (value.structure_tag.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::CompoundTag, 712>::serialize(stream, (*value.structure_tag));
            if (!r) return stream.fail(r.error(), "structure_tag");
        }
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::StructureTemplateResponseType, 712>(value.response_type);
        if (!n) return stream.fail(n.error(), "response_type");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::StructureTemplateDataResponsePacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureTemplateDataResponsePacket, Errc>
{
    ::bedrock::protocol::StructureTemplateDataResponsePacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "structure_name");
        out.structure_name = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "structure_tag");
        if (*present0) {
            out.structure_tag.emplace();
            {
                auto v = Serializer<::bedrock::protocol::CompoundTag, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "structure_tag");
                (*out.structure_tag) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "response_type");
        const auto e = detail::to_value<::bedrock::protocol::StructureTemplateResponseType, 712>(*v);
        if (!e) return stream.fail(e.error(), "response_type");
        out.response_type = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::JigsawStructureDataPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::JigsawStructureDataPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 712>::serialize(stream, value.jigsaw_structure_data_tag);
        if (!r) return stream.fail(r.error(), "jigsaw_structure_data_tag");
    }
    return {};
}

auto Serializer<::bedrock::protocol::JigsawStructureDataPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::JigsawStructureDataPacket, Errc>
{
    ::bedrock::protocol::JigsawStructureDataPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "jigsaw_structure_data_tag");
        out.jigsaw_structure_data_tag = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat &value) -> std::expected<void, Errc>
{
    stream.write(value.feature_name);
    stream.write(value.binary_json_output);
    return {};
}

auto Serializer<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat, Errc>
{
    ::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "feature_name");
        out.feature_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "binary_json_output");
        out.binary_json_output = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::FeatureRegistryPacket, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::FeatureRegistryPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.features_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.features_data) {
        {
            auto r = Serializer<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat, 544>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "features_data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::FeatureRegistryPacket, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FeatureRegistryPacket, Errc>
{
    ::bedrock::protocol::FeatureRegistryPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "features_data");
        out.features_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.features_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::FeatureRegistry_nested::FeatureBinaryJsonFormat, 544>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "features_data", i0);
                out.features_data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::GameTestResultsPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GameTestResultsPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.succeeded);
    stream.write(value.error);
    stream.write(value.test_name);
    return {};
}

auto Serializer<::bedrock::protocol::GameTestResultsPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameTestResultsPacket, Errc>
{
    ::bedrock::protocol::GameTestResultsPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "succeeded");
        out.succeeded = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "error");
        out.error = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "test_name");
        out.test_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::GameTestRequestPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GameTestRequestPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.max_tests_per_batch);
    stream.writeVarInt<std::int32_t>(value.repeat_count);
    stream.write<std::uint8_t>(value.rotation);
    stream.write<bool>(value.stop_on_failure);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.test_pos);
        if (!r) return stream.fail(r.error(), "test_pos");
    }
    stream.writeVarInt<std::int32_t>(value.tests_per_row);
    stream.write(value.test_name);
    return {};
}

auto Serializer<::bedrock::protocol::GameTestRequestPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameTestRequestPacket, Errc>
{
    ::bedrock::protocol::GameTestRequestPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "max_tests_per_batch");
        out.max_tests_per_batch = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "repeat_count");
        out.repeat_count = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "rotation");
        out.rotation = static_cast<::bedrock::protocol::Rotation>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "stop_on_failure");
        out.stop_on_failure = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "test_pos");
        out.test_pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "tests_per_row");
        out.tests_per_row = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "test_name");
        out.test_name = std::move(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
