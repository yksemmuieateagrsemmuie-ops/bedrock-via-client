#include <bedrock/protocol/block.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::AnvilDamagePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AnvilDamagePacket &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.damage);
        if (static_cast<std::int32_t>(w) != value.damage) return stream.fail(Errc::out_of_range, "damage");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.position);
        if (!r) return stream.fail(r.error(), "position");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::AnvilDamagePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AnvilDamagePacket, Errc>
{
    ::bedrock::protocol::v407::AnvilDamagePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "damage");
        out.damage = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.damage) != *v) return stream.fail(Errc::out_of_range, "damage");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "position");
        out.position = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::AnvilDamagePacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::AnvilDamagePacket &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.damage);
        if (static_cast<std::int32_t>(w) != value.damage) return stream.fail(Errc::out_of_range, "damage");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.position);
        if (!r) return stream.fail(r.error(), "position");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::AnvilDamagePacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::AnvilDamagePacket, Errc>
{
    ::bedrock::protocol::v944::AnvilDamagePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "damage");
        out.damage = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.damage) != *v) return stream.fail(Errc::out_of_range, "damage");
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "position");
        out.position = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AnvilDamagePacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AnvilDamagePacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.position);
        if (!r) return stream.fail(r.error(), "position");
    }
    return {};
}

auto Serializer<::bedrock::protocol::AnvilDamagePacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnvilDamagePacket, Errc>
{
    ::bedrock::protocol::AnvilDamagePacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "position");
        out.position = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::UpdateBlockPropertiesPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateBlockPropertiesPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.properties);
        if (!r) return stream.fail(r.error(), "properties");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::UpdateBlockPropertiesPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateBlockPropertiesPacket, Errc>
{
    ::bedrock::protocol::v407::UpdateBlockPropertiesPacket out;
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "properties");
        out.properties = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::UpdateBlockPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateBlockPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::uint32_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.update_flags);
    stream.writeVarInt<std::uint32_t>(value.layer);
    return {};
}

auto Serializer<::bedrock::protocol::v407::UpdateBlockPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateBlockPacket, Errc>
{
    ::bedrock::protocol::v407::UpdateBlockPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_flags");
        out.update_flags = static_cast<std::uint8_t>(*v);
        if (static_cast<std::uint32_t>(out.update_flags) != *v) return stream.fail(Errc::out_of_range, "update_flags");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "layer");
        out.layer = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateBlockPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateBlockPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::uint32_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.update_flags);
    stream.writeVarInt<std::uint32_t>(value.layer);
    return {};
}

auto Serializer<::bedrock::protocol::UpdateBlockPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateBlockPacket, Errc>
{
    ::bedrock::protocol::UpdateBlockPacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_flags");
        out.update_flags = static_cast<std::uint8_t>(*v);
        if (static_cast<std::uint32_t>(out.update_flags) != *v) return stream.fail(Errc::out_of_range, "update_flags");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "layer");
        out.layer = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BlockEventPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BlockEventPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.b0);
    stream.writeVarInt<std::int32_t>(value.b1);
    return {};
}

auto Serializer<::bedrock::protocol::v407::BlockEventPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BlockEventPacket, Errc>
{
    ::bedrock::protocol::v407::BlockEventPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "b0");
        out.b0 = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "b1");
        out.b1 = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BlockEventPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BlockEventPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.b0);
    stream.writeVarInt<std::int32_t>(value.b1);
    return {};
}

auto Serializer<::bedrock::protocol::BlockEventPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BlockEventPacket, Errc>
{
    ::bedrock::protocol::BlockEventPacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "b0");
        out.b0 = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "b1");
        out.b1 = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::BlockPickRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BlockPickRequestPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<bool>(value.with_data);
    stream.write<std::uint8_t>(value.max_slots);
    return {};
}

auto Serializer<::bedrock::protocol::BlockPickRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BlockPickRequestPacket, Errc>
{
    ::bedrock::protocol::BlockPickRequestPacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "with_data");
        out.with_data = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "max_slots");
        out.max_slots = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BlockActorDataPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BlockActorDataPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BlockActorDataPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BlockActorDataPacket, Errc>
{
    ::bedrock::protocol::v407::BlockActorDataPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BlockActorDataPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BlockActorDataPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 944>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::BlockActorDataPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BlockActorDataPacket, Errc>
{
    ::bedrock::protocol::BlockActorDataPacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::UpdateBlockSyncedPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdateBlockSyncedPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::uint32_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.update_flags);
    stream.writeVarInt<std::uint32_t>(value.layer);
    stream.writeVarInt<std::uint64_t>(value.entity_unique_id);
    stream.writeVarInt<std::uint64_t>(value.message);
    return {};
}

auto Serializer<::bedrock::protocol::v407::UpdateBlockSyncedPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdateBlockSyncedPacket, Errc>
{
    ::bedrock::protocol::v407::UpdateBlockSyncedPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_flags");
        out.update_flags = static_cast<std::uint8_t>(*v);
        if (static_cast<std::uint32_t>(out.update_flags) != *v) return stream.fail(Errc::out_of_range, "update_flags");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "layer");
        out.layer = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        if (static_cast<std::uint64_t>(out.entity_unique_id) != *v) return stream.fail(Errc::out_of_range, "entity_unique_id");
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = static_cast<::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId>(*v);
        if (static_cast<std::uint64_t>(out.message) != *v) return stream.fail(Errc::out_of_range, "message");
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateBlockSyncedPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateBlockSyncedPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::uint32_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.update_flags);
    stream.writeVarInt<std::uint32_t>(value.layer);
    stream.writeVarInt<std::uint64_t>(value.entity_unique_id);
    stream.writeVarInt<std::uint64_t>(value.message);
    return {};
}

auto Serializer<::bedrock::protocol::UpdateBlockSyncedPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateBlockSyncedPacket, Errc>
{
    ::bedrock::protocol::UpdateBlockSyncedPacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_flags");
        out.update_flags = static_cast<std::uint8_t>(*v);
        if (static_cast<std::uint32_t>(out.update_flags) != *v) return stream.fail(Errc::out_of_range, "update_flags");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "layer");
        out.layer = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        if (static_cast<std::uint64_t>(out.entity_unique_id) != *v) return stream.fail(Errc::out_of_range, "entity_unique_id");
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = static_cast<::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId>(*v);
        if (static_cast<std::uint64_t>(out.message) != *v) return stream.fail(Errc::out_of_range, "message");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LecternUpdatePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LecternUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.page);
        if (static_cast<std::int32_t>(w) != value.page) return stream.fail(Errc::out_of_range, "page");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.total_pages);
        if (static_cast<std::int32_t>(w) != value.total_pages) return stream.fail(Errc::out_of_range, "total_pages");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<bool>(value.drop_book);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LecternUpdatePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LecternUpdatePacket, Errc>
{
    ::bedrock::protocol::v407::LecternUpdatePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "page");
        out.page = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.page) != *v) return stream.fail(Errc::out_of_range, "page");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "total_pages");
        out.total_pages = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.total_pages) != *v) return stream.fail(Errc::out_of_range, "total_pages");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "drop_book");
        out.drop_book = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v662::LecternUpdatePacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v662::LecternUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.page);
        if (static_cast<std::int32_t>(w) != value.page) return stream.fail(Errc::out_of_range, "page");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.total_pages);
        if (static_cast<std::int32_t>(w) != value.total_pages) return stream.fail(Errc::out_of_range, "total_pages");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v662::LecternUpdatePacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v662::LecternUpdatePacket, Errc>
{
    ::bedrock::protocol::v662::LecternUpdatePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "page");
        out.page = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.page) != *v) return stream.fail(Errc::out_of_range, "page");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "total_pages");
        out.total_pages = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.total_pages) != *v) return stream.fail(Errc::out_of_range, "total_pages");
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LecternUpdatePacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LecternUpdatePacket &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.page);
        if (static_cast<std::int32_t>(w) != value.page) return stream.fail(Errc::out_of_range, "page");
        stream.write<std::uint8_t>(w);
    }
    {
        const auto w = static_cast<std::uint8_t>(value.total_pages);
        if (static_cast<std::int32_t>(w) != value.total_pages) return stream.fail(Errc::out_of_range, "total_pages");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::LecternUpdatePacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LecternUpdatePacket, Errc>
{
    ::bedrock::protocol::LecternUpdatePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "page");
        out.page = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.page) != *v) return stream.fail(Errc::out_of_range, "page");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "total_pages");
        out.total_pages = static_cast<std::int32_t>(*v);
        if (static_cast<std::uint8_t>(out.total_pages) != *v) return stream.fail(Errc::out_of_range, "total_pages");
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v582::OpenSignPacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::OpenSignPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<bool>(value.is_front_side);
    return {};
}

auto Serializer<::bedrock::protocol::v582::OpenSignPacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::OpenSignPacket, Errc>
{
    ::bedrock::protocol::v582::OpenSignPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_front_side");
        out.is_front_side = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::OpenSignPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::OpenSignPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<bool>(value.is_front_side);
    return {};
}

auto Serializer<::bedrock::protocol::OpenSignPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::OpenSignPacket, Errc>
{
    ::bedrock::protocol::OpenSignPacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_front_side");
        out.is_front_side = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::uint32_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.update_flags);
    stream.writeVarInt<std::uint64_t>(value.entity_unique_id);
    stream.writeVarInt<std::uint32_t>(value.message);
    return {};
}

auto Serializer<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, Errc>
{
    ::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_flags");
        out.update_flags = static_cast<std::uint8_t>(*v);
        if (static_cast<std::uint32_t>(out.update_flags) != *v) return stream.fail(Errc::out_of_range, "update_flags");
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        if (static_cast<std::uint64_t>(out.entity_unique_id) != *v) return stream.fail(Errc::out_of_range, "entity_unique_id");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = static_cast<::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateSubChunkNetworkBlockInfo &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::uint32_t>(value.runtime_id);
    stream.writeVarInt<std::uint32_t>(value.update_flags);
    stream.writeVarInt<std::uint64_t>(value.entity_unique_id);
    stream.writeVarInt<std::uint32_t>(value.message);
    return {};
}

auto Serializer<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, Errc>
{
    ::bedrock::protocol::UpdateSubChunkNetworkBlockInfo out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::BlockRuntimeId>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "update_flags");
        out.update_flags = static_cast<std::uint8_t>(*v);
        if (static_cast<std::uint32_t>(out.update_flags) != *v) return stream.fail(Errc::out_of_range, "update_flags");
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "entity_unique_id");
        out.entity_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        if (static_cast<std::uint64_t>(out.entity_unique_id) != *v) return stream.fail(Errc::out_of_range, "entity_unique_id");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "message");
        out.message = static_cast<::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.standards.size());
    for (std::size_t i0 = 0; const auto &e0 : value.standards) {
        {
            auto r = Serializer<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "standards", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.extras.size());
    for (std::size_t i0 = 0; const auto &e0 : value.extras) {
        {
            auto r = Serializer<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "extras", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo, Errc>
{
    ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "standards");
        out.standards.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.standards.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "standards", i0);
                out.standards.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "extras");
        out.extras.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.extras.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extras", i0);
                out.extras.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateSubChunkBlocksChangedInfo &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.standards.size());
    for (std::size_t i0 = 0; const auto &e0 : value.standards) {
        {
            auto r = Serializer<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, 944>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "standards", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.extras.size());
    for (std::size_t i0 = 0; const auto &e0 : value.extras) {
        {
            auto r = Serializer<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, 944>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "extras", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo, Errc>
{
    ::bedrock::protocol::UpdateSubChunkBlocksChangedInfo out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "standards");
        out.standards.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.standards.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "standards", i0);
                out.standards.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "extras");
        out.extras.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.extras.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "extras", i0);
                out.extras.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.sub_chunk_block_position);
        if (!r) return stream.fail(r.error(), "sub_chunk_block_position");
    }
    {
        auto r = Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo, 465>::serialize(stream, value.blocks_changed);
        if (!r) return stream.fail(r.error(), "blocks_changed");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::UpdateSubChunkBlocksPacket, Errc>
{
    ::bedrock::protocol::v465::UpdateSubChunkBlocksPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_block_position");
        out.sub_chunk_block_position = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "blocks_changed");
        out.blocks_changed = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateSubChunkBlocksPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateSubChunkBlocksPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.sub_chunk_block_position);
        if (!r) return stream.fail(r.error(), "sub_chunk_block_position");
    }
    {
        auto r = Serializer<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo, 944>::serialize(stream, value.blocks_changed);
        if (!r) return stream.fail(r.error(), "blocks_changed");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateSubChunkBlocksPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateSubChunkBlocksPacket, Errc>
{
    ::bedrock::protocol::UpdateSubChunkBlocksPacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sub_chunk_block_position");
        out.sub_chunk_block_position = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "blocks_changed");
        out.blocks_changed = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LevelEventPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.event_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    return {};
}

auto Serializer<::bedrock::protocol::LevelEventPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelEventPacket, Errc>
{
    ::bedrock::protocol::LevelEventPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        out.event_id = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "data");
        out.data = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LevelEventGenericPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelEventGenericPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.event_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTagData, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::LevelEventGenericPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelEventGenericPacket, Errc>
{
    ::bedrock::protocol::LevelEventGenericPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        out.event_id = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTagData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SpawnParticleEffectPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SpawnParticleEffectPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.vanilla_dimension_id);
    stream.writeVarInt<std::int64_t>(value.actor_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write(value.effect_name);
    return {};
}

auto Serializer<::bedrock::protocol::v407::SpawnParticleEffectPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SpawnParticleEffectPacket, Errc>
{
    ::bedrock::protocol::v407::SpawnParticleEffectPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "vanilla_dimension_id");
        out.vanilla_dimension_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "effect_name");
        out.effect_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SpawnParticleEffectPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SpawnParticleEffectPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.vanilla_dimension_id);
    stream.writeVarInt<std::int64_t>(value.actor_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write(value.effect_name);
    stream.write<bool>(value.molang_variables.has_value());
    if (value.molang_variables.has_value()) {
        stream.write((*value.molang_variables));
    }
    return {};
}

auto Serializer<::bedrock::protocol::SpawnParticleEffectPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SpawnParticleEffectPacket, Errc>
{
    ::bedrock::protocol::SpawnParticleEffectPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "vanilla_dimension_id");
        out.vanilla_dimension_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor_id");
        out.actor_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "effect_name");
        out.effect_name = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "molang_variables");
        if (*present0) {
            out.molang_variables.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "molang_variables");
                (*out.molang_variables) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BlockEntry &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.properties);
        if (!r) return stream.fail(r.error(), "properties");
    }
    return {};
}

auto Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BlockEntry, Errc>
{
    ::bedrock::protocol::BlockEntry out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "properties");
        out.properties = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerBlockProperty, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerBlockProperty &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2168>::serialize(stream, value.tag);
        if (!r) return stream.fail(r.error(), "tag");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerBlockProperty, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerBlockProperty, Errc>
{
    ::bedrock::protocol::ServerBlockProperty out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LabTablePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LabTablePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<std::uint8_t>(value.reaction);
    return {};
}

auto Serializer<::bedrock::protocol::LabTablePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LabTablePacket, Errc>
{
    ::bedrock::protocol::LabTablePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LabTablePacket_nested::Type>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "reaction");
        out.reaction = static_cast<::bedrock::protocol::LabTableReactionType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::RemoveVolumeEntityPacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::RemoveVolumeEntityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entity_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v440::RemoveVolumeEntityPacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::RemoveVolumeEntityPacket, Errc>
{
    ::bedrock::protocol::v440::RemoveVolumeEntityPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "entity_net_id");
        out.entity_net_id = static_cast<::bedrock::protocol::EntityNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::RemoveVolumeEntityPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::RemoveVolumeEntityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entity_net_id);
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    return {};
}

auto Serializer<::bedrock::protocol::v503::RemoveVolumeEntityPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::RemoveVolumeEntityPacket, Errc>
{
    ::bedrock::protocol::v503::RemoveVolumeEntityPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "entity_net_id");
        out.entity_net_id = static_cast<::bedrock::protocol::EntityNetId>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::AddVolumeEntityPacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::AddVolumeEntityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entity_net_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 440>::serialize(stream, value.components);
        if (!r) return stream.fail(r.error(), "components");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v440::AddVolumeEntityPacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::AddVolumeEntityPacket, Errc>
{
    ::bedrock::protocol::v440::AddVolumeEntityPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "entity_net_id");
        out.entity_net_id = static_cast<::bedrock::protocol::EntityNetId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 440>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "components");
        out.components = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::AddVolumeEntityPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::AddVolumeEntityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entity_net_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 465>::serialize(stream, value.components);
        if (!r) return stream.fail(r.error(), "components");
    }
    stream.write(value.min_engine_version);
    return {};
}

auto Serializer<::bedrock::protocol::v465::AddVolumeEntityPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::AddVolumeEntityPacket, Errc>
{
    ::bedrock::protocol::v465::AddVolumeEntityPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "entity_net_id");
        out.entity_net_id = static_cast<::bedrock::protocol::EntityNetId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "components");
        out.components = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "min_engine_version");
        out.min_engine_version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v486::AddVolumeEntityPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::AddVolumeEntityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entity_net_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 486>::serialize(stream, value.components);
        if (!r) return stream.fail(r.error(), "components");
    }
    stream.write(value.json_identifier);
    stream.write(value.instance_name);
    stream.write(value.min_engine_version);
    return {};
}

auto Serializer<::bedrock::protocol::v486::AddVolumeEntityPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::AddVolumeEntityPacket, Errc>
{
    ::bedrock::protocol::v486::AddVolumeEntityPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "entity_net_id");
        out.entity_net_id = static_cast<::bedrock::protocol::EntityNetId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 486>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "components");
        out.components = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "json_identifier");
        out.json_identifier = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "instance_name");
        out.instance_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "min_engine_version");
        out.min_engine_version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::AddVolumeEntityPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::AddVolumeEntityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entity_net_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 503>::serialize(stream, value.components);
        if (!r) return stream.fail(r.error(), "components");
    }
    stream.write(value.json_identifier);
    stream.write(value.instance_name);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.min_bounds);
        if (!r) return stream.fail(r.error(), "min_bounds");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.max_bounds);
        if (!r) return stream.fail(r.error(), "max_bounds");
    }
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    stream.write(value.min_engine_version);
    return {};
}

auto Serializer<::bedrock::protocol::v503::AddVolumeEntityPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::AddVolumeEntityPacket, Errc>
{
    ::bedrock::protocol::v503::AddVolumeEntityPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "entity_net_id");
        out.entity_net_id = static_cast<::bedrock::protocol::EntityNetId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "components");
        out.components = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "json_identifier");
        out.json_identifier = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "instance_name");
        out.instance_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "min_bounds");
        out.min_bounds = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "max_bounds");
        out.max_bounds = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "min_engine_version");
        out.min_engine_version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::AddVolumeEntityPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::AddVolumeEntityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entity_net_id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 944>::serialize(stream, value.components);
        if (!r) return stream.fail(r.error(), "components");
    }
    stream.write(value.json_identifier);
    stream.write(value.instance_name);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.min_bounds);
        if (!r) return stream.fail(r.error(), "min_bounds");
    }
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.max_bounds);
        if (!r) return stream.fail(r.error(), "max_bounds");
    }
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    stream.write(value.min_engine_version);
    return {};
}

auto Serializer<::bedrock::protocol::v944::AddVolumeEntityPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::AddVolumeEntityPacket, Errc>
{
    ::bedrock::protocol::v944::AddVolumeEntityPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "entity_net_id");
        out.entity_net_id = static_cast<::bedrock::protocol::EntityNetId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "components");
        out.components = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "json_identifier");
        out.json_identifier = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "instance_name");
        out.instance_name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "min_bounds");
        out.min_bounds = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "max_bounds");
        out.max_bounds = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "min_engine_version");
        out.min_engine_version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ItemFrameDropItemPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemFrameDropItemPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::ItemFrameDropItemPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemFrameDropItemPacket, Errc>
{
    ::bedrock::protocol::v407::ItemFrameDropItemPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AddEntityPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddEntityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entity_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::AddEntityPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddEntityPacket, Errc>
{
    ::bedrock::protocol::v407::AddEntityPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "entity_net_id");
        out.entity_net_id = static_cast<::bedrock::protocol::EntityNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::RemoveEntityPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::RemoveEntityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entity_net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::RemoveEntityPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::RemoveEntityPacket, Errc>
{
    ::bedrock::protocol::v407::RemoveEntityPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "entity_net_id");
        out.entity_net_id = static_cast<::bedrock::protocol::EntityNetId>(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
