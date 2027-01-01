#include <bedrock/protocol/game.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::StartGameItemEntry, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StartGameItemEntry &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<std::int16_t>(value.id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::StartGameItemEntry, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StartGameItemEntry, Errc>
{
    ::bedrock::protocol::v407::StartGameItemEntry out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::StartGameItemEntry &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<std::int16_t>(value.id);
    stream.write<bool>(value.is_component_based);
    return {};
}

auto Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::StartGameItemEntry, Errc>
{
    ::bedrock::protocol::v419::StartGameItemEntry out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_component_based");
        out.is_component_based = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::StartGamePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 407>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::LevelSettings, 407>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v407::SyncedPlayerMovementSettings, 407>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    {
        auto r = Serializer<::bedrock::protocol::ListTag, 407>::serialize(stream, value.block_palette);
        if (!r) return stream.fail(r.error(), "block_palette");
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v407::StartGameItemEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    return {};
}

auto Serializer<::bedrock::protocol::v407::StartGamePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StartGamePacket, Errc>
{
    ::bedrock::protocol::v407::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 407>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::LevelSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SyncedPlayerMovementSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::ListTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_palette");
        out.block_palette = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::StartGameItemEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::StartGamePacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 407>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v419::LevelSettings, 419>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v419::SyncedPlayerMovementSettings, 419>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    return {};
}

auto Serializer<::bedrock::protocol::v419::StartGamePacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::StartGamePacket, Errc>
{
    ::bedrock::protocol::v419::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 407>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v419::LevelSettings, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v419::SyncedPlayerMovementSettings, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::StartGamePacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 407>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v419::LevelSettings, 419>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    return {};
}

auto Serializer<::bedrock::protocol::v428::StartGamePacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::StartGamePacket, Errc>
{
    ::bedrock::protocol::v428::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 407>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v419::LevelSettings, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::StartGamePacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 407>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v440::LevelSettings, 440>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    return {};
}

auto Serializer<::bedrock::protocol::v440::StartGamePacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StartGamePacket, Errc>
{
    ::bedrock::protocol::v440::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 407>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v440::LevelSettings, 440>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::StartGamePacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 448>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v440::LevelSettings, 448>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    return {};
}

auto Serializer<::bedrock::protocol::v440::StartGamePacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StartGamePacket, Errc>
{
    ::bedrock::protocol::v440::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 448>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v440::LevelSettings, 448>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::StartGamePacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 448>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v465::LevelSettings, 465>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    return {};
}

auto Serializer<::bedrock::protocol::v465::StartGamePacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::StartGamePacket, Errc>
{
    ::bedrock::protocol::v465::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 448>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v465::LevelSettings, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v475::StartGamePacket, 475>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v475::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 448>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v465::LevelSettings, 465>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    return {};
}

auto Serializer<::bedrock::protocol::v475::StartGamePacket, 475>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v475::StartGamePacket, Errc>
{
    ::bedrock::protocol::v475::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 448>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v465::LevelSettings, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::StartGamePacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v503::LevelSettings, 503>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    return {};
}

auto Serializer<::bedrock::protocol::v503::StartGamePacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StartGamePacket, Errc>
{
    ::bedrock::protocol::v503::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v503::LevelSettings, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::StartGamePacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v503::LevelSettings, 503>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 527>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 527>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v527::StartGamePacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::StartGamePacket, Errc>
{
    ::bedrock::protocol::v527::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v503::LevelSettings, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 527>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 527>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v534::StartGamePacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v534::LevelSettings, 534>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 534>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 534>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v534::StartGamePacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::StartGamePacket, Errc>
{
    ::bedrock::protocol::v534::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v534::LevelSettings, 534>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 534>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 534>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v544::StartGamePacket, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v544::LevelSettings, 544>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 544>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 544>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    return {};
}

auto Serializer<::bedrock::protocol::v544::StartGamePacket, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::StartGamePacket, Errc>
{
    ::bedrock::protocol::v544::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v544::LevelSettings, 544>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 544>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 544>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v567::StartGamePacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v567::LevelSettings, 567>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 567>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 567>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    return {};
}

auto Serializer<::bedrock::protocol::v567::StartGamePacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::StartGamePacket, Errc>
{
    ::bedrock::protocol::v567::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v567::LevelSettings, 567>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 567>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 567>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v582::StartGamePacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v582::LevelSettings, 582>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 582>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 582>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    return {};
}

auto Serializer<::bedrock::protocol::v582::StartGamePacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::StartGamePacket, Errc>
{
    ::bedrock::protocol::v582::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v582::LevelSettings, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v589::StartGamePacket, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v582::LevelSettings, 582>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 589>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 589>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v589::StartGamePacket, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::StartGamePacket, Errc>
{
    ::bedrock::protocol::v589::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v582::LevelSettings, 582>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 589>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 589>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v618::StartGamePacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v618::LevelSettings, 618>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 618>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 618>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v618::StartGamePacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::StartGamePacket, Errc>
{
    ::bedrock::protocol::v618::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v618::LevelSettings, 618>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 618>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 618>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v671::StartGamePacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v671::LevelSettings, 671>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 671>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 671>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v671::StartGamePacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::StartGamePacket, Errc>
{
    ::bedrock::protocol::v671::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v671::LevelSettings, 671>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 671>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 671>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::StartGamePacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v685::LevelSettings, 685>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.items.size());
    for (std::size_t i0 = 0; const auto &e0 : value.items) {
        {
            auto r = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "items", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 685>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 685>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v685::StartGamePacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::StartGamePacket, Errc>
{
    ::bedrock::protocol::v685::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v685::LevelSettings, 685>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "items");
        out.items.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.items.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v419::StartGameItemEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "items", i0);
                out.items.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 685>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 685>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::StartGamePacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v685::LevelSettings, 685>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 776>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 776>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v776::StartGamePacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::StartGamePacket, Errc>
{
    ::bedrock::protocol::v776::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v685::LevelSettings, 685>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::StartGamePacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v685::LevelSettings, 800>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 800>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 800>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v776::StartGamePacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::StartGamePacket, Errc>
{
    ::bedrock::protocol::v776::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v685::LevelSettings, 800>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 800>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 800>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::StartGamePacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v818::LevelSettings, 818>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 818>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 818>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v818::StartGamePacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::StartGamePacket, Errc>
{
    ::bedrock::protocol::v818::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v818::LevelSettings, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v827::StartGamePacket, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v827::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v818::LevelSettings, 818>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 827>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 827>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    stream.write<bool>(value.tick_death_systems_enabled);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v827::StartGamePacket, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v827::StartGamePacket, Errc>
{
    ::bedrock::protocol::v827::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v818::LevelSettings, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 827>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 827>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "tick_death_systems_enabled");
        out.tick_death_systems_enabled = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v924::StartGamePacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v671::LevelSettings, 924>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 924>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 924>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    stream.write<bool>(value.server_configuration_join_info.has_value());
    if (value.server_configuration_join_info.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ServerConfigurationJoinInfo, 407>::serialize(stream, (*value.server_configuration_join_info));
            if (!r) return stream.fail(r.error(), "server_configuration_join_info");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::serialize(stream, value.server_telemetry_data);
        if (!r) return stream.fail(r.error(), "server_telemetry_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v924::StartGamePacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::StartGamePacket, Errc>
{
    ::bedrock::protocol::v924::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v671::LevelSettings, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 924>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_configuration_join_info");
        if (*present0) {
            out.server_configuration_join_info.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::ServerConfigurationJoinInfo, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "server_configuration_join_info");
                (*out.server_configuration_join_info) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "server_telemetry_data");
        out.server_telemetry_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::StartGamePacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v944::LevelSettings, 944>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 944>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 944>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    stream.write<bool>(value.server_configuration_join_info.has_value());
    if (value.server_configuration_join_info.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v944::ServerConfigurationJoinInfo, 944>::serialize(stream, (*value.server_configuration_join_info));
            if (!r) return stream.fail(r.error(), "server_configuration_join_info");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::serialize(stream, value.server_telemetry_data);
        if (!r) return stream.fail(r.error(), "server_telemetry_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v944::StartGamePacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::StartGamePacket, Errc>
{
    ::bedrock::protocol::v944::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v944::LevelSettings, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 944>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_configuration_join_info");
        if (*present0) {
            out.server_configuration_join_info.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v944::ServerConfigurationJoinInfo, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "server_configuration_join_info");
                (*out.server_configuration_join_info) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "server_telemetry_data");
        out.server_telemetry_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::StartGamePacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v1001::LevelSettings, 1001>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::BlockEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 1001>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 1001>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    stream.write<bool>(value.is_logging_chat);
    stream.write<bool>(value.server_configuration_join_info.has_value());
    if (value.server_configuration_join_info.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v1001::ServerConfigurationJoinInfo, 1001>::serialize(stream, (*value.server_configuration_join_info));
            if (!r) return stream.fail(r.error(), "server_configuration_join_info");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::serialize(stream, value.server_telemetry_data);
        if (!r) return stream.fail(r.error(), "server_telemetry_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::StartGamePacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::StartGamePacket, Errc>
{
    ::bedrock::protocol::v1001::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v1001::LevelSettings, 1001>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::BlockEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 1001>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 1001>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_logging_chat");
        out.is_logging_chat = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_configuration_join_info");
        if (*present0) {
            out.server_configuration_join_info.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v1001::ServerConfigurationJoinInfo, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "server_configuration_join_info");
                (*out.server_configuration_join_info) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "server_telemetry_data");
        out.server_telemetry_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::StartGamePacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::v2168::LevelSettings, 2168>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::ServerBlockProperty, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2168>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    stream.write<bool>(value.server_configuration_join_info.has_value());
    if (value.server_configuration_join_info.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, 2168>::serialize(stream, (*value.server_configuration_join_info));
            if (!r) return stream.fail(r.error(), "server_configuration_join_info");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::serialize(stream, value.server_telemetry_data);
        if (!r) return stream.fail(r.error(), "server_telemetry_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::StartGamePacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::StartGamePacket, Errc>
{
    ::bedrock::protocol::v2168::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v2168::LevelSettings, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ServerBlockProperty, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_configuration_join_info");
        if (*present0) {
            out.server_configuration_join_info.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "server_configuration_join_info");
                (*out.server_configuration_join_info) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "server_telemetry_data");
        out.server_telemetry_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::StartGamePacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::LevelSettings, 2225>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::ServerBlockProperty, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2225>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2225>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    stream.write<bool>(value.server_configuration_join_info.has_value());
    if (value.server_configuration_join_info.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, 2168>::serialize(stream, (*value.server_configuration_join_info));
            if (!r) return stream.fail(r.error(), "server_configuration_join_info");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::serialize(stream, value.server_telemetry_data);
        if (!r) return stream.fail(r.error(), "server_telemetry_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::StartGamePacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::StartGamePacket, Errc>
{
    ::bedrock::protocol::v2225::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::LevelSettings, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ServerBlockProperty, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_configuration_join_info");
        if (*present0) {
            out.server_configuration_join_info.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v2168::ServerConfigurationJoinInfo, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "server_configuration_join_info");
                (*out.server_configuration_join_info) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "server_telemetry_data");
        out.server_telemetry_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::StartGamePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::StartGamePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.entity_game_type);
        if (!n) return stream.fail(n.error(), "entity_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    {
        auto r = Serializer<::bedrock::protocol::LevelSettings, 2225>::serialize(stream, value.settings);
        if (!r) return stream.fail(r.error(), "settings");
    }
    stream.write(value.level_id);
    stream.write(value.level_name);
    stream.write(value.template_content_identity);
    stream.write<bool>(value.is_trial);
    {
        auto r = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::serialize(stream, value.movement_settings);
        if (!r) return stream.fail(r.error(), "movement_settings");
    }
    stream.write<std::uint64_t>(value.level_current_time);
    stream.writeVarInt<std::int32_t>(value.enchantment_seed);
    stream.writeVarInt<std::uint32_t>(value.block_properties.size());
    for (std::size_t i0 = 0; const auto &e0 : value.block_properties) {
        {
            auto r = Serializer<::bedrock::protocol::ServerBlockProperty, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "block_properties", i0);
        }
        ++i0;
    }
    stream.write(value.multiplayer_correlation_id);
    stream.write<bool>(value.enable_item_stack_net_manager);
    stream.write(value.server_version);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 2259>::serialize(stream, value.player_property_data);
        if (!r) return stream.fail(r.error(), "player_property_data");
    }
    stream.write<std::uint64_t>(value.server_block_type_registry_checksum);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2259>::serialize(stream, value.world_template_id);
        if (!r) return stream.fail(r.error(), "world_template_id");
    }
    stream.write<bool>(value.server_enabled_client_side_generation);
    stream.write<bool>(value.block_network_ids_are_hashes);
    {
        auto r = Serializer<::bedrock::protocol::NetworkPermissions, 407>::serialize(stream, value.network_permissions);
        if (!r) return stream.fail(r.error(), "network_permissions");
    }
    stream.write<bool>(value.server_configuration_join_info.has_value());
    if (value.server_configuration_join_info.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ServerConfigurationJoinInfo, 2259>::serialize(stream, (*value.server_configuration_join_info));
            if (!r) return stream.fail(r.error(), "server_configuration_join_info");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::serialize(stream, value.server_telemetry_data);
        if (!r) return stream.fail(r.error(), "server_telemetry_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::StartGamePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StartGamePacket, Errc>
{
    ::bedrock::protocol::StartGamePacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "entity_id");
        out.entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_game_type");
        out.entity_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::LevelSettings, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "settings");
        out.settings = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_id");
        out.level_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "level_name");
        out.level_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "template_content_identity");
        out.template_content_identity = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_trial");
        out.is_trial = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "movement_settings");
        out.movement_settings = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "level_current_time");
        out.level_current_time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "enchantment_seed");
        out.enchantment_seed = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "block_properties");
        out.block_properties.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.block_properties.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ServerBlockProperty, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "block_properties", i0);
                out.block_properties.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "multiplayer_correlation_id");
        out.multiplayer_correlation_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enable_item_stack_net_manager");
        out.enable_item_stack_net_manager = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_version");
        out.server_version = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "player_property_data");
        out.player_property_data = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_block_type_registry_checksum");
        out.server_block_type_registry_checksum = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "world_template_id");
        out.world_template_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_enabled_client_side_generation");
        out.server_enabled_client_side_generation = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "block_network_ids_are_hashes");
        out.block_network_ids_are_hashes = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkPermissions, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "network_permissions");
        out.network_permissions = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_configuration_join_info");
        if (*present0) {
            out.server_configuration_join_info.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ServerConfigurationJoinInfo, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "server_configuration_join_info");
                (*out.server_configuration_join_info) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::ServerTelemetryData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "server_telemetry_data");
        out.server_telemetry_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::GameRulesChangedPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::GameRulesChangedPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v407::GameRulesChangedPacketData, 407>::serialize(stream, value.rule_data);
        if (!r) return stream.fail(r.error(), "rule_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::GameRulesChangedPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::GameRulesChangedPacket, Errc>
{
    ::bedrock::protocol::v407::GameRulesChangedPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v407::GameRulesChangedPacketData, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rule_data");
        out.rule_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::GameRulesChangedPacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRulesChangedPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::GameRulesChangedPacketData, 440>::serialize(stream, value.rule_data);
        if (!r) return stream.fail(r.error(), "rule_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::GameRulesChangedPacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRulesChangedPacket, Errc>
{
    ::bedrock::protocol::GameRulesChangedPacket out;
    {
        auto v = Serializer<::bedrock::protocol::GameRulesChangedPacketData, 440>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rule_data");
        out.rule_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::GameRulesChangedPacket, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRulesChangedPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::GameRulesChangedPacketData, 844>::serialize(stream, value.rule_data);
        if (!r) return stream.fail(r.error(), "rule_data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::GameRulesChangedPacket, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRulesChangedPacket, Errc>
{
    ::bedrock::protocol::GameRulesChangedPacket out;
    {
        auto v = Serializer<::bedrock::protocol::GameRulesChangedPacketData, 844>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rule_data");
        out.rule_data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetCommandsEnabledPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetCommandsEnabledPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.commands_enabled);
    return {};
}

auto Serializer<::bedrock::protocol::SetCommandsEnabledPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetCommandsEnabledPacket, Errc>
{
    ::bedrock::protocol::SetCommandsEnabledPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetDifficultyPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetDifficultyPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.difficulty);
    return {};
}

auto Serializer<::bedrock::protocol::SetDifficultyPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetDifficultyPacket, Errc>
{
    ::bedrock::protocol::SetDifficultyPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "difficulty");
        out.difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
        if (static_cast<std::uint32_t>(out.difficulty) != *v) return stream.fail(Errc::out_of_range, "difficulty");
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetPlayerGameTypePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPlayerGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 407>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetPlayerGameTypePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPlayerGameTypePacket, Errc>
{
    ::bedrock::protocol::SetPlayerGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 407>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetPlayerGameTypePacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPlayerGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 448>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetPlayerGameTypePacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPlayerGameTypePacket, Errc>
{
    ::bedrock::protocol::SetPlayerGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 448>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetPlayerGameTypePacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPlayerGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetPlayerGameTypePacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPlayerGameTypePacket, Errc>
{
    ::bedrock::protocol::SetPlayerGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ShowCreditsPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ShowCreditsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.player_id);
    stream.writeVarInt<std::int32_t>(value.credits_state);
    return {};
}

auto Serializer<::bedrock::protocol::ShowCreditsPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ShowCreditsPacket, Errc>
{
    ::bedrock::protocol::ShowCreditsPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "player_id");
        out.player_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "credits_state");
        out.credits_state = static_cast<::bedrock::protocol::ShowCreditsPacket_nested::CreditsState>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetDefaultGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 407>(value.default_game_type);
        if (!n) return stream.fail(n.error(), "default_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetDefaultGameTypePacket, Errc>
{
    ::bedrock::protocol::SetDefaultGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 407>(*v);
        if (!e) return stream.fail(e.error(), "default_game_type");
        out.default_game_type = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetDefaultGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 448>(value.default_game_type);
        if (!n) return stream.fail(n.error(), "default_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetDefaultGameTypePacket, Errc>
{
    ::bedrock::protocol::SetDefaultGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 448>(*v);
        if (!e) return stream.fail(e.error(), "default_game_type");
        out.default_game_type = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetDefaultGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.default_game_type);
        if (!n) return stream.fail(n.error(), "default_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetDefaultGameTypePacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetDefaultGameTypePacket, Errc>
{
    ::bedrock::protocol::SetDefaultGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "default_game_type");
        out.default_game_type = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MultiplayerSettingsPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MultiplayerSettingsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.packet_type);
    return {};
}

auto Serializer<::bedrock::protocol::MultiplayerSettingsPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MultiplayerSettingsPacket, Errc>
{
    ::bedrock::protocol::MultiplayerSettingsPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "packet_type");
        out.packet_type = static_cast<::bedrock::protocol::MultiplayerSettingsPacketType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdatePlayerGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 407>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int64_t>(value.target_player);
    return {};
}

auto Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, Errc>
{
    ::bedrock::protocol::v407::UpdatePlayerGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 407>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player");
        out.target_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdatePlayerGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 448>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int64_t>(value.target_player);
    return {};
}

auto Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, Errc>
{
    ::bedrock::protocol::v407::UpdatePlayerGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 448>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player");
        out.target_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdatePlayerGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int64_t>(value.target_player);
    return {};
}

auto Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, Errc>
{
    ::bedrock::protocol::v407::UpdatePlayerGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player");
        out.target_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdatePlayerGameTypePacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdatePlayerGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int64_t>(value.target_player);
    {
        const auto w = static_cast<std::uint32_t>(value.tick);
        if (static_cast<::bedrock::protocol::PlayerInputTick>(w) != value.tick) return stream.fail(Errc::out_of_range, "tick");
        stream.writeVarInt<std::uint32_t>(w);
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdatePlayerGameTypePacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdatePlayerGameTypePacket, Errc>
{
    ::bedrock::protocol::UpdatePlayerGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player");
        out.target_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
        if (static_cast<std::uint32_t>(out.tick) != *v) return stream.fail(Errc::out_of_range, "tick");
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdatePlayerGameTypePacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdatePlayerGameTypePacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int64_t>(value.target_player);
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::UpdatePlayerGameTypePacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdatePlayerGameTypePacket, Errc>
{
    ::bedrock::protocol::UpdatePlayerGameTypePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player");
        out.target_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SimulationTypePacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SimulationTypePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.sim_type);
    return {};
}

auto Serializer<::bedrock::protocol::SimulationTypePacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SimulationTypePacket, Errc>
{
    ::bedrock::protocol::SimulationTypePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "sim_type");
        out.sim_type = static_cast<::bedrock::protocol::SimulationType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SimpleEventPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SimpleEventPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.subtype);
    return {};
}

auto Serializer<::bedrock::protocol::SimpleEventPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SimpleEventPacket, Errc>
{
    ::bedrock::protocol::SimpleEventPacket out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "subtype");
        out.subtype = static_cast<::bedrock::protocol::SimpleEventPacket_nested::Subtype>(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
