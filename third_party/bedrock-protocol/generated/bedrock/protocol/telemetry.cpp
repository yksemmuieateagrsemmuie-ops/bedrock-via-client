#include <bedrock/protocol/telemetry.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 407>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 407>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::serialize(stream, value.pattern_removed);
            if (!r) return stream.fail(r.error(), "pattern_removed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::serialize(stream, value.pet_died);
            if (!r) return stream.fail(r.error(), "pet_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v407::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 407>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pattern_removed");
            out.pattern_removed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pet_died");
            out.pet_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 408>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 407>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 408>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::serialize(stream, value.pattern_removed);
            if (!r) return stream.fail(r.error(), "pattern_removed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::serialize(stream, value.pet_died);
            if (!r) return stream.fail(r.error(), "pet_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 408>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v407::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 407>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 408>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pattern_removed");
            out.pattern_removed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pet_died");
            out.pet_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 407>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 422>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::serialize(stream, value.pattern_removed);
            if (!r) return stream.fail(r.error(), "pattern_removed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::serialize(stream, value.pet_died);
            if (!r) return stream.fail(r.error(), "pet_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::LegacyTelemetryEventPacket, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v407::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 407>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 422>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pattern_removed");
            out.pattern_removed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pet_died");
            out.pet_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::LegacyTelemetryEventPacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 440>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 440>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::serialize(stream, value.pattern_removed);
            if (!r) return stream.fail(r.error(), "pattern_removed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::serialize(stream, value.pet_died);
            if (!r) return stream.fail(r.error(), "pet_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v440::LegacyTelemetryEventPacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v440::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 440>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pattern_removed");
            out.pattern_removed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pet_died");
            out.pet_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::LegacyTelemetryEventPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 465>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 440>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::serialize(stream, value.pattern_removed);
            if (!r) return stream.fail(r.error(), "pattern_removed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::serialize(stream, value.pet_died);
            if (!r) return stream.fail(r.error(), "pet_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v465::LegacyTelemetryEventPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v465::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 465>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pattern_removed");
            out.pattern_removed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pet_died");
            out.pet_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.item_id);
    stream.writeVarInt<std::int32_t>(value.aux_value);
    stream.writeVarInt<std::int32_t>(value.patterns_size);
    stream.writeVarInt<std::int32_t>(value.pattern_index);
    stream.writeVarInt<std::int32_t>(value.pattern_color);
    return {};
}

auto Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, Errc>
{
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "aux_value");
        out.aux_value = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "patterns_size");
        out.patterns_size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "pattern_index");
        out.pattern_index = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "pattern_color");
        out.pattern_color = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.killed_by_owner);
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.pet_entity_id);
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.pet_entity_type);
    return {};
}

auto Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, Errc>
{
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "killed_by_owner");
        out.killed_by_owner = *v;
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "pet_entity_id");
        out.pet_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "pet_entity_type");
        out.pet_entity_type = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 440>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::serialize(stream, value.pattern_removed);
            if (!r) return stream.fail(r.error(), "pattern_removed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::serialize(stream, value.pet_died);
            if (!r) return stream.fail(r.error(), "pet_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pattern_removed");
            out.pattern_removed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pet_died");
            out.pet_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 486>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::serialize(stream, value.pattern_removed);
            if (!r) return stream.fail(r.error(), "pattern_removed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::serialize(stream, value.pet_died);
            if (!r) return stream.fail(r.error(), "pet_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 486>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pattern_removed");
            out.pattern_removed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pet_died");
            out.pet_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 503>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::serialize(stream, value.pattern_removed);
            if (!r) return stream.fail(r.error(), "pattern_removed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::serialize(stream, value.pet_died);
            if (!r) return stream.fail(r.error(), "pet_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v471::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 503>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PatternRemovedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PatternRemoved, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pattern_removed");
            out.pattern_removed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PetDiedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v471::LegacyTelemetryEventPacket_nested::PetDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "pet_died");
            out.pet_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.event_type);
    stream.write<float>(value.observed_score);
    stream.write<float>(value.average_pos_delta);
    stream.write<float>(value.total_pos_delta);
    stream.write<float>(value.min_pos_delta);
    stream.write<float>(value.max_pos_delta);
    return {};
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, Errc>
{
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_type");
        out.event_type = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "observed_score");
        out.observed_score = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "average_pos_delta");
        out.average_pos_delta = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "total_pos_delta");
        out.total_pos_delta = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "min_pos_delta");
        out.min_pos_delta = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "max_pos_delta");
        out.max_pos_delta = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.position_delta);
    stream.write<float>(value.observed_score);
    stream.write<float>(value.threshold_score);
    stream.write<float>(value.threshold_distance);
    stream.writeVarInt<std::int32_t>(value.threshold_duration_ms);
    return {};
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, Errc>
{
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "position_delta");
        out.position_delta = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "observed_score");
        out.observed_score = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "threshold_score");
        out.threshold_score = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "threshold_distance");
        out.threshold_distance = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "threshold_duration_ms");
        out.threshold_duration_ms = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 527>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 527>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 534>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 534>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 560>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 560>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 567>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 471>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 567>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v527::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 589>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 567>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::serialize(stream, value.player_movement_anomaly_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_anomaly_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::serialize(stream, value.player_movement_corrected_obsolete);
            if (!r) return stream.fail(r.error(), "player_movement_corrected_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v527::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v527::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 589>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 567>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementAnomalyObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementAnomalyObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_anomaly_obsolete");
            out.player_movement_anomaly_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerMovementCorrectedObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v527::LegacyTelemetryEventPacket_nested::PlayerMovementCorrectedObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_movement_corrected_obsolete");
            out.player_movement_corrected_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::InteractionType, 407>(value.interaction_type);
        if (!n) return stream.fail(n.error(), "interaction_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.interacted_entity_type);
    stream.writeVarInt<std::int32_t>(value.interacted_entity_variant);
    stream.write<std::uint8_t>(value.interacted_entity_color);
    return {};
}

auto Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, Errc>
{
    ::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interaction_type");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "interaction_type");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::InteractionType, 407>(n);
        if (!e) return stream.fail(e.error(), "interaction_type");
        out.interaction_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_type");
        out.interacted_entity_type = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_variant");
        out.interacted_entity_variant = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_color");
        out.interacted_entity_color = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 589>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 649>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v649::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 589>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 649>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v649::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 589>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 662>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v649::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v649::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 589>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::v649::LegacyTelemetryEventPacket_nested::Interaction, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 662>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v671::LegacyTelemetryEventPacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 589>(value.type);
        if (!n) return stream.fail(n.error(), "type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 662>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v671::LegacyTelemetryEventPacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v671::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        const auto e = detail::to_value<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type, 589>(*v);
        if (!e) return stream.fail(e.error(), "type");
        out.type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 662>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.int_1);
    stream.writeVarInt<std::int32_t>(value.int_2);
    stream.write(value.text_1);
    stream.write(value.text_2);
    stream.write(value.text_3);
    return {};
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, Errc>
{
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "int_1");
        out.int_1 = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "int_2");
        out.int_2 = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "text_1");
        out.text_1 = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "text_2");
        out.text_2 = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "text_3");
        out.text_3 = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 685>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, value.item_used);
            if (!r) return stream.fail(r.error(), "item_used");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 685>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_used");
            out.item_used = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 766>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 766>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, value.item_used);
            if (!r) return stream.fail(r.error(), "item_used");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 766>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 766>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_used");
            out.item_used = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 776>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 766>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, value.item_used);
            if (!r) return stream.fail(r.error(), "item_used");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 776>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 766>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_used");
            out.item_used = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 776>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 800>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, value.item_used);
            if (!r) return stream.fail(r.error(), "item_used");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 776>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 800>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_used");
            out.item_used = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 818>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 800>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, value.item_used);
            if (!r) return stream.fail(r.error(), "item_used");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 818>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 800>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_used");
            out.item_used = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 818>::serialize(stream, value.achievement);
            if (!r) return stream.fail(r.error(), "achievement");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::serialize(stream, value.interaction);
            if (!r) return stream.fail(r.error(), "interaction");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, value.portal_created);
            if (!r) return stream.fail(r.error(), "portal_created");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, value.portal_used);
            if (!r) return stream.fail(r.error(), "portal_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 827>::serialize(stream, value.mob_killed);
            if (!r) return stream.fail(r.error(), "mob_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(stream, value.cauldron_used);
            if (!r) return stream.fail(r.error(), "cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, value.player_died);
            if (!r) return stream.fail(r.error(), "player_died");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, value.boss_killed);
            if (!r) return stream.fail(r.error(), "boss_killed");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::serialize(stream, value.agent_command_obsolete);
            if (!r) return stream.fail(r.error(), "agent_command_obsolete");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, value.slash_command);
            if (!r) return stream.fail(r.error(), "slash_command");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, value.mob_born);
            if (!r) return stream.fail(r.error(), "mob_born");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(stream, value.poi_cauldron_used);
            if (!r) return stream.fail(r.error(), "poi_cauldron_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(stream, value.composter_used);
            if (!r) return stream.fail(r.error(), "composter_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(stream, value.bell_used);
            if (!r) return stream.fail(r.error(), "bell_used");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, value.actor_definition);
            if (!r) return stream.fail(r.error(), "actor_definition");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, value.raid_update);
            if (!r) return stream.fail(r.error(), "raid_update");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, value.target_block_hit);
            if (!r) return stream.fail(r.error(), "target_block_hit");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, value.piglin_barter);
            if (!r) return stream.fail(r.error(), "piglin_barter");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, value.player_waxed_or_unwaxed_copper);
            if (!r) return stream.fail(r.error(), "player_waxed_or_unwaxed_copper");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, value.code_builder_runtime_action);
            if (!r) return stream.fail(r.error(), "code_builder_runtime_action");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, value.code_builder_scoreboard);
            if (!r) return stream.fail(r.error(), "code_builder_scoreboard");
        }
    }
    if ((value.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, value.item_used);
            if (!r) return stream.fail(r.error(), "item_used");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::v685::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Achievement)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 818>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "achievement");
            out.achievement = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::Interaction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "interaction");
            out.interaction = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalCreated)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_created");
            out.portal_created = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PortalUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "portal_used");
            out.portal_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 827>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_killed");
            out.mob_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "cauldron_used");
            out.cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerDied)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_died");
            out.player_died = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BossKilled)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "boss_killed");
            out.boss_killed = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::AgentCommandObsolete)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::LegacyTelemetryEventPacket_nested::AgentCommandObsolete, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "agent_command_obsolete");
            out.agent_command_obsolete = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::SlashCommand)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "slash_command");
            out.slash_command = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::MobBorn)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "mob_born");
            out.mob_born = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::POICauldronUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "poi_cauldron_used");
            out.poi_cauldron_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ComposterUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "composter_used");
            out.composter_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::BellUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "bell_used");
            out.bell_used = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ActorDefinition)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "actor_definition");
            out.actor_definition = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::RaidUpdate)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "raid_update");
            out.raid_update = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::TargetBlockHit)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "target_block_hit");
            out.target_block_hit = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PiglinBarter)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "piglin_barter");
            out.piglin_barter = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::PlayerWaxedOrUnwaxedCopper)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "player_waxed_or_unwaxed_copper");
            out.player_waxed_or_unwaxed_copper = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderRuntimeAction)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_runtime_action");
            out.code_builder_runtime_action = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::CodeBuilderScoreboard)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "code_builder_scoreboard");
            out.code_builder_scoreboard = std::move(*v);
        }
    }
    if ((out.type) == (::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type::ItemUsed)) {
        {
            auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_used");
            out.item_used = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 407>(value.achievement_id);
        if (!n) return stream.fail(n.error(), "achievement_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "achievement_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 407>(n);
        if (!e) return stream.fail(e.error(), "achievement_id");
        out.achievement_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 589>(value.achievement_id);
        if (!n) return stream.fail(n.error(), "achievement_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "achievement_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 589>(n);
        if (!e) return stream.fail(e.error(), "achievement_id");
        out.achievement_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 766>(value.achievement_id);
        if (!n) return stream.fail(n.error(), "achievement_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "achievement_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 766>(n);
        if (!e) return stream.fail(e.error(), "achievement_id");
        out.achievement_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 776>(value.achievement_id);
        if (!n) return stream.fail(n.error(), "achievement_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "achievement_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 776>(n);
        if (!e) return stream.fail(e.error(), "achievement_id");
        out.achievement_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 818>(value.achievement_id);
        if (!n) return stream.fail(n.error(), "achievement_id");
        stream.writeVarInt<std::int32_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "achievement_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 818>(n);
        if (!e) return stream.fail(e.error(), "achievement_id");
        out.achievement_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 898>(value.achievement_id);
        if (!n) return stream.fail(n.error(), "achievement_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 898>(*v);
        if (!e) return stream.fail(e.error(), "achievement_id");
        out.achievement_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 924>(value.achievement_id);
        if (!n) return stream.fail(n.error(), "achievement_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 924>(*v);
        if (!e) return stream.fail(e.error(), "achievement_id");
        out.achievement_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 1001>(value.achievement_id);
        if (!n) return stream.fail(n.error(), "achievement_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 1001>(*v);
        if (!e) return stream.fail(e.error(), "achievement_id");
        out.achievement_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 2168>(value.achievement_id);
        if (!n) return stream.fail(n.error(), "achievement_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 2168>(*v);
        if (!e) return stream.fail(e.error(), "achievement_id");
        out.achievement_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 2225>(value.achievement_id);
        if (!n) return stream.fail(n.error(), "achievement_id");
        stream.write<std::uint8_t>(*n);
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "achievement_id");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::AchievementIds, 2225>(*v);
        if (!e) return stream.fail(e.error(), "achievement_id");
        out.achievement_id = *e;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.interacted_entity_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::InteractionType, 407>(value.interaction_type);
        if (!n) return stream.fail(n.error(), "interaction_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.interacted_entity_type);
    stream.writeVarInt<std::int32_t>(value.interacted_entity_variant);
    stream.write<std::uint8_t>(value.interacted_entity_color);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_id");
        out.interacted_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interaction_type");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "interaction_type");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::InteractionType, 407>(n);
        if (!e) return stream.fail(e.error(), "interaction_type");
        out.interaction_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_type");
        out.interacted_entity_type = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_variant");
        out.interacted_entity_variant = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_color");
        out.interacted_entity_color = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.interacted_entity_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::MinecraftEventing_nested::InteractionType, 407>(value.interaction_type);
        if (!n) return stream.fail(n.error(), "interaction_type");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.interacted_entity_type);
    stream.writeVarInt<std::int32_t>(value.interacted_entity_variant);
    stream.write<std::uint8_t>(value.interacted_entity_color);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_id");
        out.interacted_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "interaction_type");
        const auto e = detail::to_value<::bedrock::protocol::MinecraftEventing_nested::InteractionType, 407>(*v);
        if (!e) return stream.fail(e.error(), "interaction_type");
        out.interaction_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_type");
        out.interacted_entity_type = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_variant");
        out.interacted_entity_variant = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_color");
        out.interacted_entity_color = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.interacted_entity_id);
    stream.write<std::uint8_t>(value.interaction_type);
    stream.writeVarInt<std::int32_t>(value.interacted_entity_type);
    stream.writeVarInt<std::int32_t>(value.interacted_entity_variant);
    stream.write<std::uint8_t>(value.interacted_entity_color);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_id");
        out.interacted_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "interaction_type");
        out.interaction_type = static_cast<::bedrock::protocol::MinecraftEventing_nested::InteractionType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_type");
        out.interacted_entity_type = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_variant");
        out.interacted_entity_variant = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "interacted_entity_color");
        out.interacted_entity_color = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.built_in_dimension);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "built_in_dimension");
        out.built_in_dimension = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.from_dimension);
    stream.writeVarInt<std::int32_t>(value.to_dimension);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "from_dimension");
        out.from_dimension = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "to_dimension");
        out.to_dimension = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 407>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 407>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 408>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 408>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 408>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 408>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 422>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 422>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 440>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 440>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 486>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 486>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 503>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 503>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 527>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 527>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 534>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 534>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 560>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 560>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 567>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 567>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 649>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 649>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 662>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 662>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 685>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 685>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 766>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 766>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 800>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 800>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 827>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 827>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 898>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 898>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 924>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 924>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 975>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 975>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 2168>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 2168>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.killer_entity_id);
    stream.writeVarInt<std::int64_t>(value.killed_mob_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 2225>(value.damage_child_type);
        if (!n) return stream.fail(n.error(), "damage_child_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.writeVarInt<std::int32_t>(value.trader_tier);
    stream.write(value.trader_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killer_entity_id");
        out.killer_entity_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "killed_mob_id");
        out.killed_mob_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_child_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 2225>(*v);
        if (!e) return stream.fail(e.error(), "damage_child_type");
        out.damage_child_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "trader_tier");
        out.trader_tier = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "trader_name");
        out.trader_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.contents_color);
    stream.writeVarInt<std::int32_t>(value.contents_type);
    stream.writeVarInt<std::int32_t>(value.fill_level);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "contents_color");
        out.contents_color = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "contents_type");
        out.contents_type = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(out.contents_type) != *v) return stream.fail(Errc::out_of_range, "contents_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "fill_level");
        out.fill_level = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(out.fill_level) != *v) return stream.fail(Errc::out_of_range, "fill_level");
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.contents_color);
    stream.write<std::int16_t>(value.contents_type);
    stream.write<std::int16_t>(value.fill_level);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "contents_color");
        out.contents_color = *v;
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "contents_type");
        out.contents_type = *v;
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "fill_level");
        out.fill_level = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.killer_id);
    stream.writeVarInt<std::int32_t>(value.killer_variant);
    stream.writeVarInt<std::int32_t>(value.damage_source);
    stream.write<bool>(value.in_raid);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "killer_id");
        out.killer_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "killer_variant");
        out.killer_variant = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "damage_source");
        out.damage_source = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "in_raid");
        out.in_raid = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.boss_unique_id);
    stream.writeVarInt<std::int32_t>(value.party_size);
    stream.writeVarInt<std::int32_t>(value.boss_type);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "boss_unique_id");
        out.boss_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "party_size");
        out.party_size = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "boss_type");
        out.boss_type = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.success_count);
    stream.writeVarInt<std::int32_t>(value.error_count);
    stream.write(value.command_name);
    stream.write(value.error_list);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "success_count");
        out.success_count = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "error_count");
        out.error_count = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "command_name");
        out.command_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "error_list");
        out.error_list = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.baby_type);
    stream.writeVarInt<std::int32_t>(value.baby_variant);
    stream.write<std::uint8_t>(value.baby_color);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "baby_type");
        out.baby_type = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "baby_variant");
        out.baby_variant = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "baby_color");
        out.baby_color = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.interaction_type);
    stream.writeVarInt<std::int32_t>(value.item_id);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interaction_type");
        out.interaction_type = static_cast<::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType>(*v);
        if (static_cast<std::int32_t>(out.interaction_type) != *v) return stream.fail(Errc::out_of_range, "interaction_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(out.item_id) != *v) return stream.fail(Errc::out_of_range, "item_id");
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.interaction_type);
    stream.write<std::int16_t>(value.item_id);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "interaction_type");
        out.interaction_type = static_cast<::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType>(*v);
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.interaction_type);
    stream.writeVarInt<std::int32_t>(value.item_id);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "interaction_type");
        out.interaction_type = static_cast<::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType>(*v);
        if (static_cast<std::int32_t>(out.interaction_type) != *v) return stream.fail(Errc::out_of_range, "interaction_type");
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(out.item_id) != *v) return stream.fail(Errc::out_of_range, "item_id");
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.interaction_type);
    stream.write<std::int16_t>(value.item_id);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "interaction_type");
        out.interaction_type = static_cast<::bedrock::protocol::MinecraftEventing_nested::POIBlockInteractionType>(*v);
    }
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.item_id);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(out.item_id) != *v) return stream.fail(Errc::out_of_range, "item_id");
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed &value) -> std::expected<void, Errc>
{
    stream.write<std::int16_t>(value.item_id);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed out;
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition &value) -> std::expected<void, Errc>
{
    stream.write(value.event_name);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "event_name");
        out.event_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.current_wave);
    stream.writeVarInt<std::int32_t>(value.total_waves);
    stream.write<bool>(value.success);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "current_wave");
        out.current_wave = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "total_waves");
        out.total_waves = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "success");
        out.success = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.redstone_level);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "redstone_level");
        out.redstone_level = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.item_id);
    stream.write<bool>(value.was_targeting_bartering_player);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "was_targeting_bartering_player");
        out.was_targeting_bartering_player = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.block_id);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "block_id");
        out.block_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction &value) -> std::expected<void, Errc>
{
    stream.write(value.runtime_action);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "runtime_action");
        out.runtime_action = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard &value) -> std::expected<void, Errc>
{
    stream.write(value.objective_name);
    stream.writeVarInt<std::int32_t>(value.score);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "objective_name");
        out.objective_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "score");
        out.score = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed &value) -> std::expected<void, Errc>
{
    stream.write<std::int16_t>(value.item_id);
    stream.write<std::int32_t>(value.item_aux);
    stream.write<std::int32_t>(value.use_method);
    stream.write<std::int32_t>(value.count);
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed out;
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_aux");
        out.item_aux = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "use_method");
        out.use_method = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "count");
        out.count = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty out;
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    stream.writeVarInt<std::uint32_t>(value.event_data.index());
    switch (value.event_data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 898>::serialize(stream, std::get<0>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 898>::serialize(stream, std::get<1>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, std::get<2>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, std::get<3>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 898>::serialize(stream, std::get<4>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::serialize(stream, std::get<5>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, std::get<6>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 7:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, std::get<7>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 8:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, std::get<8>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 9:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, std::get<9>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 10:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::serialize(stream, std::get<10>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 11:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::serialize(stream, std::get<11>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 12:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::serialize(stream, std::get<12>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 13:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, std::get<13>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 14:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, std::get<14>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 15:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, std::get<15>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 16:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, std::get<16>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 17:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, std::get<17>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 18:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, std::get<18>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 19:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, std::get<19>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 20:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, std::get<20>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 21:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::serialize(stream, std::get<21>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "event_data");
        switch (*tag0) {
        case 0:
            out.event_data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<0>(out.event_data) = std::move(*v);
            }
            break;
        case 1:
            out.event_data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<1>(out.event_data) = std::move(*v);
            }
            break;
        case 2:
            out.event_data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<2>(out.event_data) = std::move(*v);
            }
            break;
        case 3:
            out.event_data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<3>(out.event_data) = std::move(*v);
            }
            break;
        case 4:
            out.event_data.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<4>(out.event_data) = std::move(*v);
            }
            break;
        case 5:
            out.event_data.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<5>(out.event_data) = std::move(*v);
            }
            break;
        case 6:
            out.event_data.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<6>(out.event_data) = std::move(*v);
            }
            break;
        case 7:
            out.event_data.emplace<7>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<7>(out.event_data) = std::move(*v);
            }
            break;
        case 8:
            out.event_data.emplace<8>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<8>(out.event_data) = std::move(*v);
            }
            break;
        case 9:
            out.event_data.emplace<9>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<9>(out.event_data) = std::move(*v);
            }
            break;
        case 10:
            out.event_data.emplace<10>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<10>(out.event_data) = std::move(*v);
            }
            break;
        case 11:
            out.event_data.emplace<11>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<11>(out.event_data) = std::move(*v);
            }
            break;
        case 12:
            out.event_data.emplace<12>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<12>(out.event_data) = std::move(*v);
            }
            break;
        case 13:
            out.event_data.emplace<13>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<13>(out.event_data) = std::move(*v);
            }
            break;
        case 14:
            out.event_data.emplace<14>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<14>(out.event_data) = std::move(*v);
            }
            break;
        case 15:
            out.event_data.emplace<15>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<15>(out.event_data) = std::move(*v);
            }
            break;
        case 16:
            out.event_data.emplace<16>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<16>(out.event_data) = std::move(*v);
            }
            break;
        case 17:
            out.event_data.emplace<17>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<17>(out.event_data) = std::move(*v);
            }
            break;
        case 18:
            out.event_data.emplace<18>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<18>(out.event_data) = std::move(*v);
            }
            break;
        case 19:
            out.event_data.emplace<19>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<19>(out.event_data) = std::move(*v);
            }
            break;
        case 20:
            out.event_data.emplace<20>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<20>(out.event_data) = std::move(*v);
            }
            break;
        case 21:
            out.event_data.emplace<21>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<21>(out.event_data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "event_data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    stream.writeVarInt<std::uint32_t>(value.event_data.index());
    switch (value.event_data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 924>::serialize(stream, std::get<0>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 898>::serialize(stream, std::get<1>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, std::get<2>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, std::get<3>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 924>::serialize(stream, std::get<4>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::serialize(stream, std::get<5>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, std::get<6>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 7:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, std::get<7>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 8:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, std::get<8>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 9:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, std::get<9>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 10:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::serialize(stream, std::get<10>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 11:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::serialize(stream, std::get<11>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 12:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::serialize(stream, std::get<12>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 13:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, std::get<13>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 14:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, std::get<14>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 15:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, std::get<15>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 16:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, std::get<16>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 17:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, std::get<17>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 18:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, std::get<18>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 19:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, std::get<19>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 20:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, std::get<20>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 21:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::serialize(stream, std::get<21>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "event_data");
        switch (*tag0) {
        case 0:
            out.event_data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<0>(out.event_data) = std::move(*v);
            }
            break;
        case 1:
            out.event_data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<1>(out.event_data) = std::move(*v);
            }
            break;
        case 2:
            out.event_data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<2>(out.event_data) = std::move(*v);
            }
            break;
        case 3:
            out.event_data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<3>(out.event_data) = std::move(*v);
            }
            break;
        case 4:
            out.event_data.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<4>(out.event_data) = std::move(*v);
            }
            break;
        case 5:
            out.event_data.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<5>(out.event_data) = std::move(*v);
            }
            break;
        case 6:
            out.event_data.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<6>(out.event_data) = std::move(*v);
            }
            break;
        case 7:
            out.event_data.emplace<7>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<7>(out.event_data) = std::move(*v);
            }
            break;
        case 8:
            out.event_data.emplace<8>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<8>(out.event_data) = std::move(*v);
            }
            break;
        case 9:
            out.event_data.emplace<9>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<9>(out.event_data) = std::move(*v);
            }
            break;
        case 10:
            out.event_data.emplace<10>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<10>(out.event_data) = std::move(*v);
            }
            break;
        case 11:
            out.event_data.emplace<11>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<11>(out.event_data) = std::move(*v);
            }
            break;
        case 12:
            out.event_data.emplace<12>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<12>(out.event_data) = std::move(*v);
            }
            break;
        case 13:
            out.event_data.emplace<13>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<13>(out.event_data) = std::move(*v);
            }
            break;
        case 14:
            out.event_data.emplace<14>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<14>(out.event_data) = std::move(*v);
            }
            break;
        case 15:
            out.event_data.emplace<15>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<15>(out.event_data) = std::move(*v);
            }
            break;
        case 16:
            out.event_data.emplace<16>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<16>(out.event_data) = std::move(*v);
            }
            break;
        case 17:
            out.event_data.emplace<17>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<17>(out.event_data) = std::move(*v);
            }
            break;
        case 18:
            out.event_data.emplace<18>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<18>(out.event_data) = std::move(*v);
            }
            break;
        case 19:
            out.event_data.emplace<19>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<19>(out.event_data) = std::move(*v);
            }
            break;
        case 20:
            out.event_data.emplace<20>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<20>(out.event_data) = std::move(*v);
            }
            break;
        case 21:
            out.event_data.emplace<21>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<21>(out.event_data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "event_data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    stream.writeVarInt<std::uint32_t>(value.event_data.index());
    switch (value.event_data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 924>::serialize(stream, std::get<0>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 898>::serialize(stream, std::get<1>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, std::get<2>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, std::get<3>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 975>::serialize(stream, std::get<4>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::serialize(stream, std::get<5>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, std::get<6>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 7:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, std::get<7>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 8:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, std::get<8>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 9:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, std::get<9>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 10:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::serialize(stream, std::get<10>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 11:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::serialize(stream, std::get<11>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 12:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::serialize(stream, std::get<12>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 13:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, std::get<13>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 14:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, std::get<14>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 15:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, std::get<15>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 16:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, std::get<16>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 17:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, std::get<17>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 18:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, std::get<18>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 19:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, std::get<19>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 20:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, std::get<20>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 21:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::serialize(stream, std::get<21>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "event_data");
        switch (*tag0) {
        case 0:
            out.event_data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 924>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<0>(out.event_data) = std::move(*v);
            }
            break;
        case 1:
            out.event_data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<1>(out.event_data) = std::move(*v);
            }
            break;
        case 2:
            out.event_data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<2>(out.event_data) = std::move(*v);
            }
            break;
        case 3:
            out.event_data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<3>(out.event_data) = std::move(*v);
            }
            break;
        case 4:
            out.event_data.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<4>(out.event_data) = std::move(*v);
            }
            break;
        case 5:
            out.event_data.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<5>(out.event_data) = std::move(*v);
            }
            break;
        case 6:
            out.event_data.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<6>(out.event_data) = std::move(*v);
            }
            break;
        case 7:
            out.event_data.emplace<7>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<7>(out.event_data) = std::move(*v);
            }
            break;
        case 8:
            out.event_data.emplace<8>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<8>(out.event_data) = std::move(*v);
            }
            break;
        case 9:
            out.event_data.emplace<9>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<9>(out.event_data) = std::move(*v);
            }
            break;
        case 10:
            out.event_data.emplace<10>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<10>(out.event_data) = std::move(*v);
            }
            break;
        case 11:
            out.event_data.emplace<11>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<11>(out.event_data) = std::move(*v);
            }
            break;
        case 12:
            out.event_data.emplace<12>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<12>(out.event_data) = std::move(*v);
            }
            break;
        case 13:
            out.event_data.emplace<13>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<13>(out.event_data) = std::move(*v);
            }
            break;
        case 14:
            out.event_data.emplace<14>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<14>(out.event_data) = std::move(*v);
            }
            break;
        case 15:
            out.event_data.emplace<15>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<15>(out.event_data) = std::move(*v);
            }
            break;
        case 16:
            out.event_data.emplace<16>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<16>(out.event_data) = std::move(*v);
            }
            break;
        case 17:
            out.event_data.emplace<17>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<17>(out.event_data) = std::move(*v);
            }
            break;
        case 18:
            out.event_data.emplace<18>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<18>(out.event_data) = std::move(*v);
            }
            break;
        case 19:
            out.event_data.emplace<19>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<19>(out.event_data) = std::move(*v);
            }
            break;
        case 20:
            out.event_data.emplace<20>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<20>(out.event_data) = std::move(*v);
            }
            break;
        case 21:
            out.event_data.emplace<21>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<21>(out.event_data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "event_data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    stream.writeVarInt<std::uint32_t>(value.event_data.index());
    switch (value.event_data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 1001>::serialize(stream, std::get<0>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 1001>::serialize(stream, std::get<1>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, std::get<2>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, std::get<3>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 975>::serialize(stream, std::get<4>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::serialize(stream, std::get<5>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, std::get<6>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 7:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, std::get<7>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 8:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, std::get<8>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 9:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, std::get<9>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 10:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::serialize(stream, std::get<10>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 11:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::serialize(stream, std::get<11>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 12:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::serialize(stream, std::get<12>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 13:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, std::get<13>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 14:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, std::get<14>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 15:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, std::get<15>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 16:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, std::get<16>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 17:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, std::get<17>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 18:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, std::get<18>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 19:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, std::get<19>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 20:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, std::get<20>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 21:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::serialize(stream, std::get<21>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "event_data");
        switch (*tag0) {
        case 0:
            out.event_data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<0>(out.event_data) = std::move(*v);
            }
            break;
        case 1:
            out.event_data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<1>(out.event_data) = std::move(*v);
            }
            break;
        case 2:
            out.event_data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<2>(out.event_data) = std::move(*v);
            }
            break;
        case 3:
            out.event_data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<3>(out.event_data) = std::move(*v);
            }
            break;
        case 4:
            out.event_data.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<4>(out.event_data) = std::move(*v);
            }
            break;
        case 5:
            out.event_data.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<5>(out.event_data) = std::move(*v);
            }
            break;
        case 6:
            out.event_data.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<6>(out.event_data) = std::move(*v);
            }
            break;
        case 7:
            out.event_data.emplace<7>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<7>(out.event_data) = std::move(*v);
            }
            break;
        case 8:
            out.event_data.emplace<8>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<8>(out.event_data) = std::move(*v);
            }
            break;
        case 9:
            out.event_data.emplace<9>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<9>(out.event_data) = std::move(*v);
            }
            break;
        case 10:
            out.event_data.emplace<10>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<10>(out.event_data) = std::move(*v);
            }
            break;
        case 11:
            out.event_data.emplace<11>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<11>(out.event_data) = std::move(*v);
            }
            break;
        case 12:
            out.event_data.emplace<12>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<12>(out.event_data) = std::move(*v);
            }
            break;
        case 13:
            out.event_data.emplace<13>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<13>(out.event_data) = std::move(*v);
            }
            break;
        case 14:
            out.event_data.emplace<14>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<14>(out.event_data) = std::move(*v);
            }
            break;
        case 15:
            out.event_data.emplace<15>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<15>(out.event_data) = std::move(*v);
            }
            break;
        case 16:
            out.event_data.emplace<16>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<16>(out.event_data) = std::move(*v);
            }
            break;
        case 17:
            out.event_data.emplace<17>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<17>(out.event_data) = std::move(*v);
            }
            break;
        case 18:
            out.event_data.emplace<18>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<18>(out.event_data) = std::move(*v);
            }
            break;
        case 19:
            out.event_data.emplace<19>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<19>(out.event_data) = std::move(*v);
            }
            break;
        case 20:
            out.event_data.emplace<20>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<20>(out.event_data) = std::move(*v);
            }
            break;
        case 21:
            out.event_data.emplace<21>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<21>(out.event_data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "event_data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    stream.writeVarInt<std::uint32_t>(value.event_data.index());
    switch (value.event_data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2168>::serialize(stream, std::get<0>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 1001>::serialize(stream, std::get<1>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, std::get<2>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, std::get<3>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2168>::serialize(stream, std::get<4>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::serialize(stream, std::get<5>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, std::get<6>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 7:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, std::get<7>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 8:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, std::get<8>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 9:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, std::get<9>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 10:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::serialize(stream, std::get<10>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 11:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::serialize(stream, std::get<11>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 12:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::serialize(stream, std::get<12>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 13:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, std::get<13>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 14:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, std::get<14>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 15:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, std::get<15>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 16:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, std::get<16>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 17:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, std::get<17>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 18:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, std::get<18>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 19:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, std::get<19>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 20:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, std::get<20>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 21:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::serialize(stream, std::get<21>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "event_data");
        switch (*tag0) {
        case 0:
            out.event_data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<0>(out.event_data) = std::move(*v);
            }
            break;
        case 1:
            out.event_data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<1>(out.event_data) = std::move(*v);
            }
            break;
        case 2:
            out.event_data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<2>(out.event_data) = std::move(*v);
            }
            break;
        case 3:
            out.event_data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<3>(out.event_data) = std::move(*v);
            }
            break;
        case 4:
            out.event_data.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<4>(out.event_data) = std::move(*v);
            }
            break;
        case 5:
            out.event_data.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<5>(out.event_data) = std::move(*v);
            }
            break;
        case 6:
            out.event_data.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<6>(out.event_data) = std::move(*v);
            }
            break;
        case 7:
            out.event_data.emplace<7>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<7>(out.event_data) = std::move(*v);
            }
            break;
        case 8:
            out.event_data.emplace<8>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<8>(out.event_data) = std::move(*v);
            }
            break;
        case 9:
            out.event_data.emplace<9>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<9>(out.event_data) = std::move(*v);
            }
            break;
        case 10:
            out.event_data.emplace<10>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<10>(out.event_data) = std::move(*v);
            }
            break;
        case 11:
            out.event_data.emplace<11>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<11>(out.event_data) = std::move(*v);
            }
            break;
        case 12:
            out.event_data.emplace<12>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<12>(out.event_data) = std::move(*v);
            }
            break;
        case 13:
            out.event_data.emplace<13>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<13>(out.event_data) = std::move(*v);
            }
            break;
        case 14:
            out.event_data.emplace<14>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<14>(out.event_data) = std::move(*v);
            }
            break;
        case 15:
            out.event_data.emplace<15>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<15>(out.event_data) = std::move(*v);
            }
            break;
        case 16:
            out.event_data.emplace<16>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<16>(out.event_data) = std::move(*v);
            }
            break;
        case 17:
            out.event_data.emplace<17>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<17>(out.event_data) = std::move(*v);
            }
            break;
        case 18:
            out.event_data.emplace<18>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<18>(out.event_data) = std::move(*v);
            }
            break;
        case 19:
            out.event_data.emplace<19>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<19>(out.event_data) = std::move(*v);
            }
            break;
        case 20:
            out.event_data.emplace<20>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<20>(out.event_data) = std::move(*v);
            }
            break;
        case 21:
            out.event_data.emplace<21>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<21>(out.event_data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "event_data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacyTelemetryEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.player_unique_id);
    stream.writeVarInt<std::int32_t>(value.type);
    stream.write<bool>(value.use_player_id);
    stream.writeVarInt<std::uint32_t>(value.event_data.index());
    switch (value.event_data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2225>::serialize(stream, std::get<0>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 1001>::serialize(stream, std::get<1>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::serialize(stream, std::get<2>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::serialize(stream, std::get<3>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2225>::serialize(stream, std::get<4>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::serialize(stream, std::get<5>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::serialize(stream, std::get<6>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 7:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::serialize(stream, std::get<7>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 8:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::serialize(stream, std::get<8>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 9:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::serialize(stream, std::get<9>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 10:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::serialize(stream, std::get<10>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 11:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::serialize(stream, std::get<11>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 12:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::serialize(stream, std::get<12>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 13:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::serialize(stream, std::get<13>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 14:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::serialize(stream, std::get<14>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 15:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::serialize(stream, std::get<15>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 16:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::serialize(stream, std::get<16>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 17:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::serialize(stream, std::get<17>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 18:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::serialize(stream, std::get<18>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 19:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::serialize(stream, std::get<19>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 20:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::serialize(stream, std::get<20>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    case 21:
        {
            auto r = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::serialize(stream, std::get<21>(value.event_data));
            if (!r) return stream.fail(r.error(), "event_data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::LegacyTelemetryEventPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacyTelemetryEventPacket, Errc>
{
    ::bedrock::protocol::LegacyTelemetryEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_unique_id");
        out.player_unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Type>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_player_id");
        out.use_player_id = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "event_data");
        switch (*tag0) {
        case 0:
            out.event_data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Achievement, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<0>(out.event_data) = std::move(*v);
            }
            break;
        case 1:
            out.event_data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Interaction, 1001>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<1>(out.event_data) = std::move(*v);
            }
            break;
        case 2:
            out.event_data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalCreated, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<2>(out.event_data) = std::move(*v);
            }
            break;
        case 3:
            out.event_data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PortalUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<3>(out.event_data) = std::move(*v);
            }
            break;
        case 4:
            out.event_data.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobKilled, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<4>(out.event_data) = std::move(*v);
            }
            break;
        case 5:
            out.event_data.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<5>(out.event_data) = std::move(*v);
            }
            break;
        case 6:
            out.event_data.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerDied, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<6>(out.event_data) = std::move(*v);
            }
            break;
        case 7:
            out.event_data.emplace<7>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BossKilled, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<7>(out.event_data) = std::move(*v);
            }
            break;
        case 8:
            out.event_data.emplace<8>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::SlashCommand, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<8>(out.event_data) = std::move(*v);
            }
            break;
        case 9:
            out.event_data.emplace<9>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::MobBorn, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<9>(out.event_data) = std::move(*v);
            }
            break;
        case 10:
            out.event_data.emplace<10>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::POICauldronUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<10>(out.event_data) = std::move(*v);
            }
            break;
        case 11:
            out.event_data.emplace<11>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ComposterUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<11>(out.event_data) = std::move(*v);
            }
            break;
        case 12:
            out.event_data.emplace<12>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::BellUsed, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<12>(out.event_data) = std::move(*v);
            }
            break;
        case 13:
            out.event_data.emplace<13>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ActorDefinition, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<13>(out.event_data) = std::move(*v);
            }
            break;
        case 14:
            out.event_data.emplace<14>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::RaidUpdate, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<14>(out.event_data) = std::move(*v);
            }
            break;
        case 15:
            out.event_data.emplace<15>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::TargetBlockHit, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<15>(out.event_data) = std::move(*v);
            }
            break;
        case 16:
            out.event_data.emplace<16>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PiglinBarter, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<16>(out.event_data) = std::move(*v);
            }
            break;
        case 17:
            out.event_data.emplace<17>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::PlayerWaxedOrUnwaxedCopper, 440>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<17>(out.event_data) = std::move(*v);
            }
            break;
        case 18:
            out.event_data.emplace<18>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderRuntimeAction, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<18>(out.event_data) = std::move(*v);
            }
            break;
        case 19:
            out.event_data.emplace<19>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::CodeBuilderScoreboard, 471>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<19>(out.event_data) = std::move(*v);
            }
            break;
        case 20:
            out.event_data.emplace<20>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::ItemUsed, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<20>(out.event_data) = std::move(*v);
            }
            break;
        case 21:
            out.event_data.emplace<21>();
            {
                auto v = Serializer<::bedrock::protocol::LegacyTelemetryEventPacket_nested::Empty, 898>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event_data");
                std::get<21>(out.event_data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "event_data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerTelemetryData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerTelemetryData &value) -> std::expected<void, Errc>
{
    stream.write(value.server_id);
    stream.write(value.scenario_id);
    stream.write(value.world_id);
    stream.write(value.owner_id);
    return {};
}

auto Serializer<::bedrock::protocol::ServerTelemetryData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerTelemetryData, Errc>
{
    ::bedrock::protocol::ServerTelemetryData out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_id");
        out.server_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "scenario_id");
        out.scenario_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "world_id");
        out.world_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "owner_id");
        out.owner_id = std::move(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
