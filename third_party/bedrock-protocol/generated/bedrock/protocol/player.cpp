#include <bedrock/protocol/player.h>

#include <bedrock/protocol/detail/bitset.hpp>
#include <bedrock/protocol/detail/color.hpp>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::RespawnPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RespawnPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<std::uint8_t>(value.state);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    return {};
}

auto Serializer<::bedrock::protocol::RespawnPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RespawnPacket, Errc>
{
    ::bedrock::protocol::RespawnPacket out;
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "state");
        out.state = static_cast<::bedrock::protocol::PlayerRespawnState>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::HurtArmorPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::HurtArmorPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorDamageCause, 407>(value.cause);
        if (!n) return stream.fail(n.error(), "cause");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.dmg);
    return {};
}

auto Serializer<::bedrock::protocol::v407::HurtArmorPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::HurtArmorPacket, Errc>
{
    ::bedrock::protocol::v407::HurtArmorPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cause");
        const auto e = detail::to_value<::bedrock::protocol::ActorDamageCause, 407>(*v);
        if (!e) return stream.fail(e.error(), "cause");
        out.cause = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dmg");
        out.dmg = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::HurtArmorPacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::HurtArmorPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorDamageCause, 428>(value.cause);
        if (!n) return stream.fail(n.error(), "cause");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.dmg);
    return {};
}

auto Serializer<::bedrock::protocol::v407::HurtArmorPacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::HurtArmorPacket, Errc>
{
    ::bedrock::protocol::v407::HurtArmorPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cause");
        const auto e = detail::to_value<::bedrock::protocol::ActorDamageCause, 428>(*v);
        if (!e) return stream.fail(e.error(), "cause");
        out.cause = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dmg");
        out.dmg = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::HurtArmorPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::HurtArmorPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorDamageCause, 431>(value.cause);
        if (!n) return stream.fail(n.error(), "cause");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.dmg);
    return {};
}

auto Serializer<::bedrock::protocol::v407::HurtArmorPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::HurtArmorPacket, Errc>
{
    ::bedrock::protocol::v407::HurtArmorPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cause");
        const auto e = detail::to_value<::bedrock::protocol::ActorDamageCause, 431>(*v);
        if (!e) return stream.fail(e.error(), "cause");
        out.cause = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dmg");
        out.dmg = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::HurtArmorPacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::HurtArmorPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorDamageCause, 448>(value.cause);
        if (!n) return stream.fail(n.error(), "cause");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.dmg);
    return {};
}

auto Serializer<::bedrock::protocol::v407::HurtArmorPacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::HurtArmorPacket, Errc>
{
    ::bedrock::protocol::v407::HurtArmorPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cause");
        const auto e = detail::to_value<::bedrock::protocol::ActorDamageCause, 448>(*v);
        if (!e) return stream.fail(e.error(), "cause");
        out.cause = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dmg");
        out.dmg = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::HurtArmorPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::HurtArmorPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorDamageCause, 448>(value.cause);
        if (!n) return stream.fail(n.error(), "cause");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.dmg);
    {
        auto r = Serializer<std::bitset<5>, 465>::serialize(stream, value.armor_slots);
        if (!r) return stream.fail(r.error(), "armor_slots");
    }
    return {};
}

auto Serializer<::bedrock::protocol::HurtArmorPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::HurtArmorPacket, Errc>
{
    ::bedrock::protocol::HurtArmorPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cause");
        const auto e = detail::to_value<::bedrock::protocol::ActorDamageCause, 448>(*v);
        if (!e) return stream.fail(e.error(), "cause");
        out.cause = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dmg");
        out.dmg = *v;
    }
    {
        auto v = Serializer<std::bitset<5>, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "armor_slots");
        out.armor_slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::HurtArmorPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::HurtArmorPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorDamageCause, 527>(value.cause);
        if (!n) return stream.fail(n.error(), "cause");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.dmg);
    {
        auto r = Serializer<std::bitset<5>, 527>::serialize(stream, value.armor_slots);
        if (!r) return stream.fail(r.error(), "armor_slots");
    }
    return {};
}

auto Serializer<::bedrock::protocol::HurtArmorPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::HurtArmorPacket, Errc>
{
    ::bedrock::protocol::HurtArmorPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cause");
        const auto e = detail::to_value<::bedrock::protocol::ActorDamageCause, 527>(*v);
        if (!e) return stream.fail(e.error(), "cause");
        out.cause = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dmg");
        out.dmg = *v;
    }
    {
        auto v = Serializer<std::bitset<5>, 527>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "armor_slots");
        out.armor_slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::HurtArmorPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::HurtArmorPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorDamageCause, 575>(value.cause);
        if (!n) return stream.fail(n.error(), "cause");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.dmg);
    {
        auto r = Serializer<std::bitset<5>, 575>::serialize(stream, value.armor_slots);
        if (!r) return stream.fail(r.error(), "armor_slots");
    }
    return {};
}

auto Serializer<::bedrock::protocol::HurtArmorPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::HurtArmorPacket, Errc>
{
    ::bedrock::protocol::HurtArmorPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cause");
        const auto e = detail::to_value<::bedrock::protocol::ActorDamageCause, 575>(*v);
        if (!e) return stream.fail(e.error(), "cause");
        out.cause = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dmg");
        out.dmg = *v;
    }
    {
        auto v = Serializer<std::bitset<5>, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "armor_slots");
        out.armor_slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::HurtArmorPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::HurtArmorPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorDamageCause, 729>(value.cause);
        if (!n) return stream.fail(n.error(), "cause");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.dmg);
    {
        auto r = Serializer<std::bitset<5>, 729>::serialize(stream, value.armor_slots);
        if (!r) return stream.fail(r.error(), "armor_slots");
    }
    return {};
}

auto Serializer<::bedrock::protocol::HurtArmorPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::HurtArmorPacket, Errc>
{
    ::bedrock::protocol::HurtArmorPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cause");
        const auto e = detail::to_value<::bedrock::protocol::ActorDamageCause, 729>(*v);
        if (!e) return stream.fail(e.error(), "cause");
        out.cause = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dmg");
        out.dmg = *v;
    }
    {
        auto v = Serializer<std::bitset<5>, 729>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "armor_slots");
        out.armor_slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::HurtArmorPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::HurtArmorPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorDamageCause, 898>(value.cause);
        if (!n) return stream.fail(n.error(), "cause");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.dmg);
    {
        auto r = Serializer<std::bitset<5>, 898>::serialize(stream, value.armor_slots);
        if (!r) return stream.fail(r.error(), "armor_slots");
    }
    return {};
}

auto Serializer<::bedrock::protocol::HurtArmorPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::HurtArmorPacket, Errc>
{
    ::bedrock::protocol::HurtArmorPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "cause");
        const auto e = detail::to_value<::bedrock::protocol::ActorDamageCause, 898>(*v);
        if (!e) return stream.fail(e.error(), "cause");
        out.cause = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dmg");
        out.dmg = *v;
    }
    {
        auto v = Serializer<std::bitset<5>, 898>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "armor_slots");
        out.armor_slots = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetHealthPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetHealthPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.health);
    return {};
}

auto Serializer<::bedrock::protocol::SetHealthPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetHealthPacket, Errc>
{
    ::bedrock::protocol::SetHealthPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "health");
        out.health = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::AwardAchievementPacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AwardAchievementPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.achievement_id);
    return {};
}

auto Serializer<::bedrock::protocol::AwardAchievementPacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AwardAchievementPacket, Errc>
{
    ::bedrock::protocol::AwardAchievementPacket out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        out.achievement_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::InteractPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InteractPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    stream.writeVarInt<std::uint64_t>(value.target_id);
    if (((value.action) == (::bedrock::protocol::InteractPacket_nested::Action::StopRiding)) || ((value.action) == (::bedrock::protocol::InteractPacket_nested::Action::InteractUpdate))) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
            if (!r) return stream.fail(r.error(), "pos");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::InteractPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InteractPacket, Errc>
{
    ::bedrock::protocol::v407::InteractPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::InteractPacket_nested::Action>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "target_id");
        out.target_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    if (((out.action) == (::bedrock::protocol::InteractPacket_nested::Action::StopRiding)) || ((out.action) == (::bedrock::protocol::InteractPacket_nested::Action::InteractUpdate))) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pos");
            out.pos = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::InteractPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::InteractPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    stream.writeVarInt<std::uint64_t>(value.target_id);
    stream.write<bool>(value.pos.has_value());
    if (value.pos.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.pos));
            if (!r) return stream.fail(r.error(), "pos");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::InteractPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InteractPacket, Errc>
{
    ::bedrock::protocol::InteractPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::InteractPacket_nested::Action>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "target_id");
        out.target_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "pos");
        if (*present0) {
            out.pos.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "pos");
                (*out.pos) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SetSpawnPositionPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetSpawnPositionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.spawn_pos_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.spawn_block_pos);
        if (!r) return stream.fail(r.error(), "spawn_block_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SetSpawnPositionPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetSpawnPositionPacket, Errc>
{
    ::bedrock::protocol::v407::SetSpawnPositionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "spawn_pos_type");
        out.spawn_pos_type = static_cast<::bedrock::protocol::SpawnPositionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_block_pos");
        out.spawn_block_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetSpawnPositionPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetSpawnPositionPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.spawn_pos_type);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.dimension_type);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.spawn_block_pos);
        if (!r) return stream.fail(r.error(), "spawn_block_pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::SetSpawnPositionPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetSpawnPositionPacket, Errc>
{
    ::bedrock::protocol::SetSpawnPositionPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "spawn_pos_type");
        out.spawn_pos_type = static_cast<::bedrock::protocol::SpawnPositionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension_type");
        out.dimension_type = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_block_pos");
        out.spawn_block_pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetLocalPlayerAsInitializedPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetLocalPlayerAsInitializedPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.player_id);
    return {};
}

auto Serializer<::bedrock::protocol::SetLocalPlayerAsInitializedPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetLocalPlayerAsInitializedPacket, Errc>
{
    ::bedrock::protocol::SetLocalPlayerAsInitializedPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "player_id");
        out.player_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ArmorSlotAndDamagePair, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ArmorSlotAndDamagePair &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.armor_slot);
    stream.write<std::int16_t>(value.damage);
    return {};
}

auto Serializer<::bedrock::protocol::ArmorSlotAndDamagePair, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ArmorSlotAndDamagePair, Errc>
{
    ::bedrock::protocol::ArmorSlotAndDamagePair out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "armor_slot");
        out.armor_slot = static_cast<::bedrock::protocol::ArmorSlot>(*v);
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "damage");
        out.damage = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PlayerArmorDamagePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerArmorDamagePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.slots);
    if (((value.slots) & (1)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.head_damage);
    }
    if (((value.slots) & (2)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.torso_damage);
    }
    if (((value.slots) & (4)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.legs_damage);
    }
    if (((value.slots) & (8)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.feet_damage);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::PlayerArmorDamagePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerArmorDamagePacket, Errc>
{
    ::bedrock::protocol::v407::PlayerArmorDamagePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slots");
        out.slots = *v;
    }
    if (((out.slots) & (1)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "head_damage");
            out.head_damage = *v;
        }
    }
    if (((out.slots) & (2)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "torso_damage");
            out.torso_damage = *v;
        }
    }
    if (((out.slots) & (4)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "legs_damage");
            out.legs_damage = *v;
        }
    }
    if (((out.slots) & (8)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "feet_damage");
            out.feet_damage = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::PlayerArmorDamagePacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PlayerArmorDamagePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.slots);
    if (((value.slots) & (1)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.head_damage);
    }
    if (((value.slots) & (2)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.torso_damage);
    }
    if (((value.slots) & (4)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.legs_damage);
    }
    if (((value.slots) & (8)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.feet_damage);
    }
    if (((value.slots) & (16)) != (0)) {
        stream.writeVarInt<std::int32_t>(value.body_damage);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v712::PlayerArmorDamagePacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PlayerArmorDamagePacket, Errc>
{
    ::bedrock::protocol::v712::PlayerArmorDamagePacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "slots");
        out.slots = *v;
    }
    if (((out.slots) & (1)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "head_damage");
            out.head_damage = *v;
        }
    }
    if (((out.slots) & (2)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "torso_damage");
            out.torso_damage = *v;
        }
    }
    if (((out.slots) & (4)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "legs_damage");
            out.legs_damage = *v;
        }
    }
    if (((out.slots) & (8)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "feet_damage");
            out.feet_damage = *v;
        }
    }
    if (((out.slots) & (16)) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "body_damage");
            out.body_damage = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerArmorDamagePacket, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerArmorDamagePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.slot_and_damage_pairs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.slot_and_damage_pairs) {
        {
            auto r = Serializer<::bedrock::protocol::ArmorSlotAndDamagePair, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "slot_and_damage_pairs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerArmorDamagePacket, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerArmorDamagePacket, Errc>
{
    ::bedrock::protocol::PlayerArmorDamagePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "slot_and_damage_pairs");
        out.slot_and_damage_pairs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.slot_and_damage_pairs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ArmorSlotAndDamagePair, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "slot_and_damage_pairs", i0);
                out.slot_and_damage_pairs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.hide_armor);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket, Errc>
{
    ::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "hide_armor");
        out.hide_armor = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerFogPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerFogPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.fog_stack.size());
    for (const auto &e0 : value.fog_stack) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerFogPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerFogPacket, Errc>
{
    ::bedrock::protocol::PlayerFogPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "fog_stack");
        out.fog_stack.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.fog_stack.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "fog_stack", i0);
                out.fog_stack.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::UpdateClientOptionsPacket, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::UpdateClientOptionsPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.graphics_mode.has_value());
    if (value.graphics_mode.has_value()) {
        stream.write<std::uint8_t>((*value.graphics_mode));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v786::UpdateClientOptionsPacket, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::UpdateClientOptionsPacket, Errc>
{
    ::bedrock::protocol::v786::UpdateClientOptionsPacket out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "graphics_mode");
        if (*present0) {
            out.graphics_mode.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "graphics_mode");
                (*out.graphics_mode) = static_cast<::bedrock::protocol::GraphicsMode>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateClientOptionsPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateClientOptionsPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.graphics_mode.has_value());
    if (value.graphics_mode.has_value()) {
        stream.write<std::uint8_t>((*value.graphics_mode));
    }
    stream.write<bool>(value.filter_profanity.has_value());
    if (value.filter_profanity.has_value()) {
        stream.write<bool>((*value.filter_profanity));
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateClientOptionsPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateClientOptionsPacket, Errc>
{
    ::bedrock::protocol::UpdateClientOptionsPacket out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "graphics_mode");
        if (*present0) {
            out.graphics_mode.emplace();
            {
                auto v = stream.read<std::uint8_t>();
                if (!v) return stream.fail(v.error(), "graphics_mode");
                (*out.graphics_mode) = static_cast<::bedrock::protocol::GraphicsMode>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "filter_profanity");
        if (*present0) {
            out.filter_profanity.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "filter_profanity");
                (*out.filter_profanity) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PlayerListEntry, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerListEntry &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::int64_t>(value.id);
    stream.write(value.name);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::BuildPlatform, 407>(value.build_platform);
        if (!n) return stream.fail(n.error(), "build_platform");
        stream.write<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedSkinRef, 407>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write<bool>(value.is_teacher);
    stream.write<bool>(value.is_host);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PlayerListEntry, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerListEntry, Errc>
{
    ::bedrock::protocol::v407::PlayerListEntry out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        const auto e = detail::to_value<::bedrock::protocol::BuildPlatform, 407>(*v);
        if (!e) return stream.fail(e.error(), "build_platform");
        out.build_platform = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedSkinRef, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_teacher");
        out.is_teacher = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_host");
        out.is_host = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::PlayerListEntry, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::PlayerListEntry &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 419>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::int64_t>(value.id);
    stream.write(value.name);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::BuildPlatform, 407>(value.build_platform);
        if (!n) return stream.fail(n.error(), "build_platform");
        stream.write<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v419::SerializedSkinRef, 419>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write<bool>(value.is_teacher);
    stream.write<bool>(value.is_host);
    return {};
}

auto Serializer<::bedrock::protocol::v419::PlayerListEntry, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::PlayerListEntry, Errc>
{
    ::bedrock::protocol::v419::PlayerListEntry out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        const auto e = detail::to_value<::bedrock::protocol::BuildPlatform, 407>(*v);
        if (!e) return stream.fail(e.error(), "build_platform");
        out.build_platform = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v419::SerializedSkinRef, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_teacher");
        out.is_teacher = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_host");
        out.is_host = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::PlayerListEntry, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::PlayerListEntry &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 428>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::int64_t>(value.id);
    stream.write(value.name);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::BuildPlatform, 407>(value.build_platform);
        if (!n) return stream.fail(n.error(), "build_platform");
        stream.write<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v428::SerializedSkinRef, 428>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write<bool>(value.is_teacher);
    stream.write<bool>(value.is_host);
    return {};
}

auto Serializer<::bedrock::protocol::v428::PlayerListEntry, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::PlayerListEntry, Errc>
{
    ::bedrock::protocol::v428::PlayerListEntry out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        const auto e = detail::to_value<::bedrock::protocol::BuildPlatform, 407>(*v);
        if (!e) return stream.fail(e.error(), "build_platform");
        out.build_platform = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v428::SerializedSkinRef, 428>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_teacher");
        out.is_teacher = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_host");
        out.is_host = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::PlayerListEntry, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::PlayerListEntry &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 465>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::int64_t>(value.id);
    stream.write(value.name);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::BuildPlatform, 407>(value.build_platform);
        if (!n) return stream.fail(n.error(), "build_platform");
        stream.write<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::v465::SerializedSkinRef, 465>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write<bool>(value.is_teacher);
    stream.write<bool>(value.is_host);
    return {};
}

auto Serializer<::bedrock::protocol::v465::PlayerListEntry, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::PlayerListEntry, Errc>
{
    ::bedrock::protocol::v465::PlayerListEntry out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        const auto e = detail::to_value<::bedrock::protocol::BuildPlatform, 407>(*v);
        if (!e) return stream.fail(e.error(), "build_platform");
        out.build_platform = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::v465::SerializedSkinRef, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_teacher");
        out.is_teacher = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_host");
        out.is_host = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::PlayerListEntry, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::PlayerListEntry &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 527>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::int64_t>(value.id);
    stream.write(value.name);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    stream.write<std::int32_t>(value.build_platform);
    {
        auto r = Serializer<::bedrock::protocol::v465::SerializedSkinRef, 465>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write<bool>(value.is_teacher);
    stream.write<bool>(value.is_host);
    return {};
}

auto Serializer<::bedrock::protocol::v465::PlayerListEntry, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::PlayerListEntry, Errc>
{
    ::bedrock::protocol::v465::PlayerListEntry out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 527>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v465::SerializedSkinRef, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_teacher");
        out.is_teacher = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_host");
        out.is_host = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v568::PlayerListEntry, 568>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v568::PlayerListEntry &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 568>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::int64_t>(value.id);
    stream.write(value.name);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    stream.write<std::int32_t>(value.build_platform);
    {
        auto r = Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write<bool>(value.is_teacher);
    stream.write<bool>(value.is_host);
    return {};
}

auto Serializer<::bedrock::protocol::v568::PlayerListEntry, 568>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v568::PlayerListEntry, Errc>
{
    ::bedrock::protocol::v568::PlayerListEntry out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 568>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_teacher");
        out.is_teacher = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_host");
        out.is_host = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v649::PlayerListEntry, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::PlayerListEntry &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 649>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::int64_t>(value.id);
    stream.write(value.name);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    stream.write<std::int32_t>(value.build_platform);
    {
        auto r = Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write<bool>(value.is_teacher);
    stream.write<bool>(value.is_host);
    stream.write<bool>(value.is_sub_client);
    return {};
}

auto Serializer<::bedrock::protocol::v649::PlayerListEntry, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::PlayerListEntry, Errc>
{
    ::bedrock::protocol::v649::PlayerListEntry out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 649>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_teacher");
        out.is_teacher = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_host");
        out.is_host = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_sub_client");
        out.is_sub_client = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v800::PlayerListEntry, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::PlayerListEntry &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 800>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::int64_t>(value.id);
    stream.write(value.name);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    stream.write<std::int32_t>(value.build_platform);
    {
        auto r = Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write<bool>(value.is_teacher);
    stream.write<bool>(value.is_host);
    stream.write<bool>(value.is_sub_client);
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.color);
        if (!c) return stream.fail(c.error(), "color");
        stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v800::PlayerListEntry, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::PlayerListEntry, Errc>
{
    ::bedrock::protocol::v800::PlayerListEntry out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 800>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_teacher");
        out.is_teacher = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_host");
        out.is_host = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_sub_client");
        out.is_sub_client = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PlayerListPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerListPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        stream.writeVarInt<std::uint32_t>(value.entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.entries) {
            {
                auto r = Serializer<::bedrock::protocol::v407::PlayerListEntry, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        stream.writeVarInt<std::uint32_t>(value.removed_entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.removed_entries) {
            {
                auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "removed_entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        for (const auto &e0 : value.trusted_skins) {
            stream.write<bool>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::PlayerListPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerListPacket, Errc>
{
    ::bedrock::protocol::v407::PlayerListPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "entries");
            out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::PlayerListEntry, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "entries", i0);
                    out.entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "removed_entries");
            out.removed_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.removed_entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "removed_entries", i0);
                    out.removed_entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = detail::countValue(out.entries.size());
            if (!count0) return stream.fail(count0.error(), "trusted_skins");
            out.trusted_skins.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.trusted_skins.emplace_back();
                {
                    auto v = stream.read<bool>();
                    if (!v) return stream.fail(v.error(), "trusted_skins", i0);
                    out.trusted_skins.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::PlayerListPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::PlayerListPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        stream.writeVarInt<std::uint32_t>(value.entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.entries) {
            {
                auto r = Serializer<::bedrock::protocol::v419::PlayerListEntry, 419>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        stream.writeVarInt<std::uint32_t>(value.removed_entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.removed_entries) {
            {
                auto r = Serializer<::bedrock::protocol::UUID, 419>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "removed_entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        for (const auto &e0 : value.trusted_skins) {
            stream.write<bool>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v419::PlayerListPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::PlayerListPacket, Errc>
{
    ::bedrock::protocol::v419::PlayerListPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "entries");
            out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v419::PlayerListEntry, 419>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "entries", i0);
                    out.entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "removed_entries");
            out.removed_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.removed_entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::UUID, 419>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "removed_entries", i0);
                    out.removed_entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = detail::countValue(out.entries.size());
            if (!count0) return stream.fail(count0.error(), "trusted_skins");
            out.trusted_skins.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.trusted_skins.emplace_back();
                {
                    auto v = stream.read<bool>();
                    if (!v) return stream.fail(v.error(), "trusted_skins", i0);
                    out.trusted_skins.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::PlayerListPacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::PlayerListPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        stream.writeVarInt<std::uint32_t>(value.entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.entries) {
            {
                auto r = Serializer<::bedrock::protocol::v428::PlayerListEntry, 428>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        stream.writeVarInt<std::uint32_t>(value.removed_entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.removed_entries) {
            {
                auto r = Serializer<::bedrock::protocol::UUID, 428>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "removed_entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        for (const auto &e0 : value.trusted_skins) {
            stream.write<bool>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v428::PlayerListPacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::PlayerListPacket, Errc>
{
    ::bedrock::protocol::v428::PlayerListPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "entries");
            out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v428::PlayerListEntry, 428>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "entries", i0);
                    out.entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "removed_entries");
            out.removed_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.removed_entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::UUID, 428>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "removed_entries", i0);
                    out.removed_entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = detail::countValue(out.entries.size());
            if (!count0) return stream.fail(count0.error(), "trusted_skins");
            out.trusted_skins.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.trusted_skins.emplace_back();
                {
                    auto v = stream.read<bool>();
                    if (!v) return stream.fail(v.error(), "trusted_skins", i0);
                    out.trusted_skins.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::PlayerListPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::PlayerListPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        stream.writeVarInt<std::uint32_t>(value.entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.entries) {
            {
                auto r = Serializer<::bedrock::protocol::v465::PlayerListEntry, 465>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        stream.writeVarInt<std::uint32_t>(value.removed_entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.removed_entries) {
            {
                auto r = Serializer<::bedrock::protocol::UUID, 465>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "removed_entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        for (const auto &e0 : value.trusted_skins) {
            stream.write<bool>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v465::PlayerListPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::PlayerListPacket, Errc>
{
    ::bedrock::protocol::v465::PlayerListPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "entries");
            out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v465::PlayerListEntry, 465>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "entries", i0);
                    out.entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "removed_entries");
            out.removed_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.removed_entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::UUID, 465>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "removed_entries", i0);
                    out.removed_entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = detail::countValue(out.entries.size());
            if (!count0) return stream.fail(count0.error(), "trusted_skins");
            out.trusted_skins.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.trusted_skins.emplace_back();
                {
                    auto v = stream.read<bool>();
                    if (!v) return stream.fail(v.error(), "trusted_skins", i0);
                    out.trusted_skins.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::PlayerListPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::PlayerListPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        stream.writeVarInt<std::uint32_t>(value.entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.entries) {
            {
                auto r = Serializer<::bedrock::protocol::v465::PlayerListEntry, 527>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        stream.writeVarInt<std::uint32_t>(value.removed_entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.removed_entries) {
            {
                auto r = Serializer<::bedrock::protocol::UUID, 527>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "removed_entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        for (const auto &e0 : value.trusted_skins) {
            stream.write<bool>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v465::PlayerListPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::PlayerListPacket, Errc>
{
    ::bedrock::protocol::v465::PlayerListPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "entries");
            out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v465::PlayerListEntry, 527>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "entries", i0);
                    out.entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "removed_entries");
            out.removed_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.removed_entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::UUID, 527>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "removed_entries", i0);
                    out.removed_entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = detail::countValue(out.entries.size());
            if (!count0) return stream.fail(count0.error(), "trusted_skins");
            out.trusted_skins.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.trusted_skins.emplace_back();
                {
                    auto v = stream.read<bool>();
                    if (!v) return stream.fail(v.error(), "trusted_skins", i0);
                    out.trusted_skins.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v568::PlayerListPacket, 568>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v568::PlayerListPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        stream.writeVarInt<std::uint32_t>(value.entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.entries) {
            {
                auto r = Serializer<::bedrock::protocol::v568::PlayerListEntry, 568>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        stream.writeVarInt<std::uint32_t>(value.removed_entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.removed_entries) {
            {
                auto r = Serializer<::bedrock::protocol::UUID, 568>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "removed_entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        for (const auto &e0 : value.trusted_skins) {
            stream.write<bool>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v568::PlayerListPacket, 568>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v568::PlayerListPacket, Errc>
{
    ::bedrock::protocol::v568::PlayerListPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "entries");
            out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v568::PlayerListEntry, 568>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "entries", i0);
                    out.entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "removed_entries");
            out.removed_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.removed_entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::UUID, 568>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "removed_entries", i0);
                    out.removed_entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = detail::countValue(out.entries.size());
            if (!count0) return stream.fail(count0.error(), "trusted_skins");
            out.trusted_skins.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.trusted_skins.emplace_back();
                {
                    auto v = stream.read<bool>();
                    if (!v) return stream.fail(v.error(), "trusted_skins", i0);
                    out.trusted_skins.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v649::PlayerListPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::PlayerListPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        stream.writeVarInt<std::uint32_t>(value.entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.entries) {
            {
                auto r = Serializer<::bedrock::protocol::v649::PlayerListEntry, 649>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        stream.writeVarInt<std::uint32_t>(value.removed_entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.removed_entries) {
            {
                auto r = Serializer<::bedrock::protocol::UUID, 649>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "removed_entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        for (const auto &e0 : value.trusted_skins) {
            stream.write<bool>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v649::PlayerListPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::PlayerListPacket, Errc>
{
    ::bedrock::protocol::v649::PlayerListPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "entries");
            out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v649::PlayerListEntry, 649>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "entries", i0);
                    out.entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "removed_entries");
            out.removed_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.removed_entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::UUID, 649>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "removed_entries", i0);
                    out.removed_entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = detail::countValue(out.entries.size());
            if (!count0) return stream.fail(count0.error(), "trusted_skins");
            out.trusted_skins.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.trusted_skins.emplace_back();
                {
                    auto v = stream.read<bool>();
                    if (!v) return stream.fail(v.error(), "trusted_skins", i0);
                    out.trusted_skins.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v800::PlayerListPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::PlayerListPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        stream.writeVarInt<std::uint32_t>(value.entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.entries) {
            {
                auto r = Serializer<::bedrock::protocol::v800::PlayerListEntry, 800>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        stream.writeVarInt<std::uint32_t>(value.removed_entries.size());
        for (std::size_t i0 = 0; const auto &e0 : value.removed_entries) {
            {
                auto r = Serializer<::bedrock::protocol::UUID, 800>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "removed_entries", i0);
            }
            ++i0;
        }
    }
    if ((value.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        for (const auto &e0 : value.trusted_skins) {
            stream.write<bool>(e0);
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v800::PlayerListPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::PlayerListPacket, Errc>
{
    ::bedrock::protocol::v800::PlayerListPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "entries");
            out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v800::PlayerListEntry, 800>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "entries", i0);
                    out.entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Remove)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "removed_entries");
            out.removed_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.removed_entries.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::UUID, 800>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "removed_entries", i0);
                    out.removed_entries.back() = std::move(*v);
                }
            }
        }
    }
    if ((out.action) == (::bedrock::protocol::PlayerListPacketType::Add)) {
        {
            auto count0 = detail::countValue(out.entries.size());
            if (!count0) return stream.fail(count0.error(), "trusted_skins");
            out.trusted_skins.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.trusted_skins.emplace_back();
                {
                    auto v = stream.read<bool>();
                    if (!v) return stream.fail(v.error(), "trusted_skins", i0);
                    out.trusted_skins.back() = *v;
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::int64_t>(value.id);
    stream.write(value.name);
    stream.write(value.xuid);
    stream.write(value.platform_online_id);
    stream.write<std::int32_t>(value.build_platform);
    {
        auto r = Serializer<::bedrock::protocol::v2168::SerializedSkinRef, 2168>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write<bool>(value.is_teacher);
    stream.write<bool>(value.is_host);
    stream.write<bool>(value.is_sub_client);
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.color);
        if (!c) return stream.fail(c.error(), "color");
        stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry, Errc>
{
    ::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v2168::SerializedSkinRef, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_teacher");
        out.is_teacher = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_host");
        out.is_host = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_sub_client");
        out.is_sub_client = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::PlayerListPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PlayerListPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entries) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, 2168>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry, 2168>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            break;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::PlayerListPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PlayerListPacket, Errc>
{
    ::bedrock::protocol::v2168::PlayerListPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entries");
        out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entries.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "entries", i0);
                switch (*tag1) {
                case 0:
                    out.entries.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "entries", i0);
                        std::get<0>(out.entries.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.entries.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::v2168::PlayerListPacket_nested::AddEntry, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "entries", i0);
                        std::get<1>(out.entries.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "entries", i0);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerListPacket_nested::RemoveEntry &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, Errc>
{
    ::bedrock::protocol::PlayerListPacket_nested::RemoveEntry out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerListPacket_nested::AddEntry, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerListPacket_nested::AddEntry &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2225>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::int64_t>(value.id);
    stream.write(value.name);
    stream.write(value.xuid);
    stream.write(value.play_fab_id);
    stream.write(value.platform_online_id);
    stream.write<std::int32_t>(value.build_platform);
    {
        auto r = Serializer<::bedrock::protocol::SerializedSkinRef, 2225>::serialize(stream, value.skin);
        if (!r) return stream.fail(r.error(), "skin");
    }
    stream.write<bool>(value.is_teacher);
    stream.write<bool>(value.is_host);
    stream.write<bool>(value.is_sub_client);
    {
        const auto c = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::pack(value.color);
        if (!c) return stream.fail(c.error(), "color");
        stream.write<std::int32_t>(static_cast<std::int32_t>(*c));
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerListPacket_nested::AddEntry, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerListPacket_nested::AddEntry, Errc>
{
    ::bedrock::protocol::PlayerListPacket_nested::AddEntry out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PlayerListPacketType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "xuid");
        out.xuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "play_fab_id");
        out.play_fab_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedSkinRef, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "skin");
        out.skin = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_teacher");
        out.is_teacher = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_host");
        out.is_host = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_sub_client");
        out.is_sub_client = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = detail::Color<::bedrock::protocol::Color, &::bedrock::protocol::Color::a, &::bedrock::protocol::Color::r, &::bedrock::protocol::Color::g, &::bedrock::protocol::Color::b>::unpack(static_cast<std::uint32_t>(*v));
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerListPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerListPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.entries) {
        stream.writeVarInt<std::uint32_t>(e0.index());
        switch (e0.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, 2168>::serialize(stream, std::get<0>(e0));
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::PlayerListPacket_nested::AddEntry, 2225>::serialize(stream, std::get<1>(e0));
                if (!r) return stream.fail(r.error(), "entries", i0);
            }
            break;
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerListPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerListPacket, Errc>
{
    ::bedrock::protocol::PlayerListPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "entries");
        out.entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.entries.emplace_back();
            {
                auto tag1 = stream.readVarInt<std::uint32_t>();
                if (!tag1) return stream.fail(tag1.error(), "entries", i0);
                switch (*tag1) {
                case 0:
                    out.entries.back().emplace<0>();
                    {
                        auto v = Serializer<::bedrock::protocol::PlayerListPacket_nested::RemoveEntry, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "entries", i0);
                        std::get<0>(out.entries.back()) = std::move(*v);
                    }
                    break;
                case 1:
                    out.entries.back().emplace<1>();
                    {
                        auto v = Serializer<::bedrock::protocol::PlayerListPacket_nested::AddEntry, 2225>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "entries", i0);
                        std::get<1>(out.entries.back()) = std::move(*v);
                    }
                    break;
                default:
                    return stream.fail(Errc::unknown_value, "entries", i0);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.id);
    stream.writeVarInt<std::uint32_t>(value.property_index);
    stream.write<std::uint8_t>(value.update_type);
    if ((value.update_type) == (::bedrock::protocol::UpdateType::SetIntOverride)) {
        stream.write<std::int32_t>(value.int_value);
    }
    if ((value.update_type) == (::bedrock::protocol::UpdateType::SetFloatOverride)) {
        stream.write<float>(value.float_value);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket, Errc>
{
    ::bedrock::protocol::v786::PlayerUpdateEntityOverridesPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "property_index");
        out.property_index = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "update_type");
        out.update_type = static_cast<::bedrock::protocol::UpdateType>(*v);
    }
    if ((out.update_type) == (::bedrock::protocol::UpdateType::SetIntOverride)) {
        {
            auto v = stream.read<std::int32_t>();
            if (!v) return stream.fail(v.error(), "int_value");
            out.int_value = *v;
        }
    }
    if ((out.update_type) == (::bedrock::protocol::UpdateType::SetFloatOverride)) {
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "float_value");
            out.float_value = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride &value) -> std::expected<void, Errc>
{
    stream.write("clearoverrides");
    return {};
}

auto Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride, Errc>
{
    ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "update_type");
        if (*v != "clearoverrides") return stream.fail(Errc::unknown_value, "update_type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride &value) -> std::expected<void, Errc>
{
    stream.write("removeoverride");
    return {};
}

auto Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride, Errc>
{
    ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "update_type");
        if (*v != "removeoverride") return stream.fail(Errc::unknown_value, "update_type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride &value) -> std::expected<void, Errc>
{
    stream.write("setintoverride");
    stream.write<std::int32_t>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride, Errc>
{
    ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "update_type");
        if (*v != "setintoverride") return stream.fail(Errc::unknown_value, "update_type");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride &value) -> std::expected<void, Errc>
{
    stream.write("setfloatoverride");
    stream.write<float>(value.value);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride, Errc>
{
    ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "update_type");
        if (*v != "setfloatoverride") return stream.fail(Errc::unknown_value, "update_type");
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "value");
        out.value = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerUpdateEntityOverridesPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.id);
    stream.writeVarInt<std::uint32_t>(value.property_index);
    stream.writeVarInt<std::uint32_t>(value.update.index());
    switch (value.update.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride, 2168>::serialize(stream, std::get<0>(value.update));
            if (!r) return stream.fail(r.error(), "update");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride, 2168>::serialize(stream, std::get<1>(value.update));
            if (!r) return stream.fail(r.error(), "update");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride, 2168>::serialize(stream, std::get<2>(value.update));
            if (!r) return stream.fail(r.error(), "update");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride, 2168>::serialize(stream, std::get<3>(value.update));
            if (!r) return stream.fail(r.error(), "update");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerUpdateEntityOverridesPacket, Errc>
{
    ::bedrock::protocol::PlayerUpdateEntityOverridesPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "property_index");
        out.property_index = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "update");
        switch (*tag0) {
        case 0:
            out.update.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::ClearOverride, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "update");
                std::get<0>(out.update) = std::move(*v);
            }
            break;
        case 1:
            out.update.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "update");
                std::get<1>(out.update) = std::move(*v);
            }
            break;
        case 2:
            out.update.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "update");
                std::get<2>(out.update) = std::move(*v);
            }
            break;
        case 3:
            out.update.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "update");
                std::get<3>(out.update) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "update");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v800::PlayerLocationPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::PlayerLocationPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int32_t>(value.type);
    stream.writeVarInt<std::int64_t>(value.id);
    if ((value.type) == (::bedrock::protocol::PlayerLocationPacket_nested::Type::PlayerLocationCoordinates)) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
            if (!r) return stream.fail(r.error(), "pos");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v800::PlayerLocationPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::PlayerLocationPacket, Errc>
{
    ::bedrock::protocol::v800::PlayerLocationPacket out;
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::PlayerLocationPacket_nested::Type>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    if ((out.type) == (::bedrock::protocol::PlayerLocationPacket_nested::Type::PlayerLocationCoordinates)) {
        {
            auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pos");
            out.pos = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation, Errc>
{
    ::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::PlayerLocationPacket_nested::Type>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.type);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation, Errc>
{
    ::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::PlayerLocationPacket_nested::Type>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerLocationPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerLocationPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.id);
    stream.writeVarInt<std::uint32_t>(value.location.index());
    switch (value.location.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation, 2168>::serialize(stream, std::get<0>(value.location));
            if (!r) return stream.fail(r.error(), "location");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation, 2168>::serialize(stream, std::get<1>(value.location));
            if (!r) return stream.fail(r.error(), "location");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlayerLocationPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerLocationPacket, Errc>
{
    ::bedrock::protocol::PlayerLocationPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "location");
        switch (*tag0) {
        case 0:
            out.location.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "location");
                std::get<0>(out.location) = std::move(*v);
            }
            break;
        case 1:
            out.location.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "location");
                std::get<1>(out.location) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "location");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AddPlayerPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::serialize(stream, value.adventure_settings);
        if (!r) return stream.fail(r.error(), "adventure_settings");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::BuildPlatform, 407>(value.build_platform);
        if (!n) return stream.fail(n.error(), "build_platform");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::AddPlayerPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v407::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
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
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "adventure_settings");
        out.adventure_settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        const auto e = detail::to_value<::bedrock::protocol::BuildPlatform, 407>(*v);
        if (!e) return stream.fail(e.error(), "build_platform");
        out.build_platform = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::AddPlayerPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 419>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::serialize(stream, value.adventure_settings);
        if (!r) return stream.fail(r.error(), "adventure_settings");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::BuildPlatform, 407>(value.build_platform);
        if (!n) return stream.fail(n.error(), "build_platform");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::AddPlayerPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v407::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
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
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "adventure_settings");
        out.adventure_settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        const auto e = detail::to_value<::bedrock::protocol::BuildPlatform, 407>(*v);
        if (!e) return stream.fail(e.error(), "build_platform");
        out.build_platform = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::AddPlayerPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 431>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::serialize(stream, value.adventure_settings);
        if (!r) return stream.fail(r.error(), "adventure_settings");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::BuildPlatform, 407>(value.build_platform);
        if (!n) return stream.fail(n.error(), "build_platform");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::AddPlayerPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v431::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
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
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "adventure_settings");
        out.adventure_settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        const auto e = detail::to_value<::bedrock::protocol::BuildPlatform, 407>(*v);
        if (!e) return stream.fail(e.error(), "build_platform");
        out.build_platform = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::AddPlayerPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 503>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::serialize(stream, value.adventure_settings);
        if (!r) return stream.fail(r.error(), "adventure_settings");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::BuildPlatform, 407>(value.build_platform);
        if (!n) return stream.fail(n.error(), "build_platform");
        stream.write<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v503::AddPlayerPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v503::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 503>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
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
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "adventure_settings");
        out.adventure_settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        const auto e = detail::to_value<::bedrock::protocol::BuildPlatform, 407>(*v);
        if (!e) return stream.fail(e.error(), "build_platform");
        out.build_platform = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::AddPlayerPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 527>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::int64_t>(value.entity_id);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::serialize(stream, value.adventure_settings);
        if (!r) return stream.fail(r.error(), "adventure_settings");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    stream.write<std::int32_t>(value.build_platform);
    return {};
}

auto Serializer<::bedrock::protocol::v503::AddPlayerPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v503::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 527>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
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
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "adventure_settings");
        out.adventure_settings = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v534::AddPlayerPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 534>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::v534::SerializedAbilitiesData, 534>::serialize(stream, value.abilities_data);
        if (!r) return stream.fail(r.error(), "abilities_data");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    stream.write<std::int32_t>(value.build_platform);
    return {};
}

auto Serializer<::bedrock::protocol::v534::AddPlayerPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v534::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 534>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v534::SerializedAbilitiesData, 534>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "abilities_data");
        out.abilities_data = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::AddPlayerPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 554>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 554>::serialize(stream, value.abilities_data);
        if (!r) return stream.fail(r.error(), "abilities_data");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    stream.write<std::int32_t>(value.build_platform);
    return {};
}

auto Serializer<::bedrock::protocol::v554::AddPlayerPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v554::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "abilities_data");
        out.abilities_data = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v557::AddPlayerPacket, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 557>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 557>::serialize(stream, value.abilities_data);
        if (!r) return stream.fail(r.error(), "abilities_data");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ActorLink, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    stream.write<std::int32_t>(value.build_platform);
    return {};
}

auto Serializer<::bedrock::protocol::v557::AddPlayerPacket, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v557::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "abilities_data");
        out.abilities_data = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ActorLink, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v712::AddPlayerPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 712>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 712>::serialize(stream, value.abilities_data);
        if (!r) return stream.fail(r.error(), "abilities_data");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::ActorLink, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    stream.write<std::int32_t>(value.build_platform);
    return {};
}

auto Serializer<::bedrock::protocol::v712::AddPlayerPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v712::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "abilities_data");
        out.abilities_data = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::AddPlayerPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 776>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::serialize(stream, value.abilities_data);
        if (!r) return stream.fail(r.error(), "abilities_data");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::ActorLink, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    stream.write<std::int32_t>(value.build_platform);
    return {};
}

auto Serializer<::bedrock::protocol::v776::AddPlayerPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v776::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "abilities_data");
        out.abilities_data = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::AddPlayerPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::serialize(stream, value.abilities_data);
        if (!r) return stream.fail(r.error(), "abilities_data");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::ActorLink, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write(value.device_id);
    stream.write<std::int32_t>(value.build_platform);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::AddPlayerPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v2168::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "abilities_data");
        out.abilities_data = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2225::AddPlayerPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2225>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::serialize(stream, value.abilities_data);
        if (!r) return stream.fail(r.error(), "abilities_data");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::ActorLink, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.passenger_of_block_data.has_value());
    if (value.passenger_of_block_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, 407>::serialize(stream, (*value.passenger_of_block_data));
            if (!r) return stream.fail(r.error(), "passenger_of_block_data");
        }
    }
    stream.write(value.device_id);
    stream.write<std::int32_t>(value.build_platform);
    return {};
}

auto Serializer<::bedrock::protocol::v2225::AddPlayerPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::v2225::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "abilities_data");
        out.abilities_data = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "passenger_of_block_data");
        if (*present0) {
            out.passenger_of_block_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::v407::PassengerOfBlockArguments, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "passenger_of_block_data");
                (*out.passenger_of_block_data) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AddPlayerPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AddPlayerPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2259>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.name);
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write(value.platform_online_id);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.velocity);
        if (!r) return stream.fail(r.error(), "velocity");
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec2, 407>::serialize(stream, value.rot);
        if (!r) return stream.fail(r.error(), "rot");
    }
    stream.write<float>(value.y_head_rot);
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::serialize(stream, value.carried_item);
        if (!r) return stream.fail(r.error(), "carried_item");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.player_game_type);
        if (!n) return stream.fail(n.error(), "player_game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::serialize(stream, value.unpack);
        if (!r) return stream.fail(r.error(), "unpack");
    }
    {
        auto r = Serializer<::bedrock::protocol::PropertySyncData, 557>::serialize(stream, value.synched_properties);
        if (!r) return stream.fail(r.error(), "synched_properties");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::serialize(stream, value.abilities_data);
        if (!r) return stream.fail(r.error(), "abilities_data");
    }
    stream.writeVarInt<std::uint32_t>(value.links.size());
    for (std::size_t i0 = 0; const auto &e0 : value.links) {
        {
            auto r = Serializer<::bedrock::protocol::ActorLink, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "links", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.passenger_of_block_data.has_value());
    if (value.passenger_of_block_data.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::PassengerOfBlockArguments, 2259>::serialize(stream, (*value.passenger_of_block_data));
            if (!r) return stream.fail(r.error(), "passenger_of_block_data");
        }
    }
    stream.write(value.device_id);
    stream.write<std::int32_t>(value.build_platform);
    return {};
}

auto Serializer<::bedrock::protocol::AddPlayerPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddPlayerPacket, Errc>
{
    ::bedrock::protocol::AddPlayerPacket out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "platform_online_id");
        out.platform_online_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "velocity");
        out.velocity = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Vec2, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "rot");
        out.rot = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "y_head_rot");
        out.y_head_rot = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "carried_item");
        out.carried_item = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "player_game_type");
        out.player_game_type = *e;
    }
    {
        auto v = Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unpack");
        out.unpack = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PropertySyncData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "synched_properties");
        out.synched_properties = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "abilities_data");
        out.abilities_data = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "links");
        out.links.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.links.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ActorLink, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "links", i0);
                out.links.back() = std::move(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "passenger_of_block_data");
        if (*present0) {
            out.passenger_of_block_data.emplace();
            {
                auto v = Serializer<::bedrock::protocol::PassengerOfBlockArguments, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "passenger_of_block_data");
                (*out.passenger_of_block_data) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "device_id");
        out.device_id = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "build_platform");
        out.build_platform = static_cast<::bedrock::protocol::BuildPlatform>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage &value) -> std::expected<void, Errc>
{
    stream.write(value.attack_name);
    stream.writeVarInt<std::uint32_t>(value.message_list.size());
    for (const auto &e0 : value.message_list) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage, Errc>
{
    ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "attack_name");
        out.attack_name = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "message_list");
        out.message_list.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.message_list.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "message_list", i0);
                out.message_list.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::DeathInfoPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::DeathInfoPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage, 534>::serialize(stream, value.death_cause_message);
        if (!r) return stream.fail(r.error(), "death_cause_message");
    }
    return {};
}

auto Serializer<::bedrock::protocol::DeathInfoPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DeathInfoPacket, Errc>
{
    ::bedrock::protocol::DeathInfoPacket out;
    {
        auto v = Serializer<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage, 534>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "death_cause_message");
        out.death_cause_message = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SyncedPlayerMovementSettings, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SyncedPlayerMovementSettings &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.authority_mode);
    return {};
}

auto Serializer<::bedrock::protocol::v407::SyncedPlayerMovementSettings, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SyncedPlayerMovementSettings, Errc>
{
    ::bedrock::protocol::v407::SyncedPlayerMovementSettings out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "authority_mode");
        out.authority_mode = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::SyncedPlayerMovementSettings, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::SyncedPlayerMovementSettings &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.authority_mode);
    return {};
}

auto Serializer<::bedrock::protocol::v419::SyncedPlayerMovementSettings, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::SyncedPlayerMovementSettings, Errc>
{
    ::bedrock::protocol::v419::SyncedPlayerMovementSettings out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "authority_mode");
        out.authority_mode = static_cast<::bedrock::protocol::v407::ServerAuthMovementMode>(*v);
        if (static_cast<std::int32_t>(out.authority_mode) != *v) return stream.fail(Errc::out_of_range, "authority_mode");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::SyncedPlayerMovementSettings &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.authority_mode);
    stream.writeVarInt<std::int32_t>(value.rewind_history_size);
    stream.write<bool>(value.server_auth_block_breaking);
    return {};
}

auto Serializer<::bedrock::protocol::v428::SyncedPlayerMovementSettings, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::SyncedPlayerMovementSettings, Errc>
{
    ::bedrock::protocol::v428::SyncedPlayerMovementSettings out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "authority_mode");
        out.authority_mode = static_cast<::bedrock::protocol::v407::ServerAuthMovementMode>(*v);
        if (static_cast<std::int32_t>(out.authority_mode) != *v) return stream.fail(Errc::out_of_range, "authority_mode");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "rewind_history_size");
        out.rewind_history_size = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_auth_block_breaking");
        out.server_auth_block_breaking = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncedPlayerMovementSettings &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.rewind_history_size);
    stream.write<bool>(value.server_auth_block_breaking);
    return {};
}

auto Serializer<::bedrock::protocol::SyncedPlayerMovementSettings, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncedPlayerMovementSettings, Errc>
{
    ::bedrock::protocol::SyncedPlayerMovementSettings out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "rewind_history_size");
        out.rewind_history_size = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "server_auth_block_breaking");
        out.server_auth_block_breaking = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlayerPartyInfo, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerPartyInfo &value) -> std::expected<void, Errc>
{
    stream.write(value.party_id);
    stream.write<bool>(value.is_leader);
    return {};
}

auto Serializer<::bedrock::protocol::PlayerPartyInfo, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerPartyInfo, Errc>
{
    ::bedrock::protocol::PlayerPartyInfo out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "party_id");
        out.party_id = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_leader");
        out.is_leader = *v;
    }
    return out;
}

}  // namespace bedrock::protocol
