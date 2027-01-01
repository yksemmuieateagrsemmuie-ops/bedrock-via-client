#include <bedrock/protocol/level.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SpawnSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::int16_t>(value.type);
    stream.write(value.user_defined_biome_name);
    stream.writeVarInt<std::int32_t>(value.dimension);
    return {};
}

auto Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SpawnSettings, Errc>
{
    ::bedrock::protocol::SpawnSettings out;
    {
        auto v = stream.read<std::int16_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = static_cast<::bedrock::protocol::SpawnBiomeType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "user_defined_biome_name");
        out.user_defined_biome_name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "dimension");
        out.dimension = static_cast<::bedrock::protocol::DimensionType>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CerealizedGameRule, 407, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CerealizedGameRule &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.can_be_modified_by_player);
    stream.writeVarInt<std::uint32_t>(value.value.index());
    switch (value.value.index()) {
    case 0:
        break;
    case 1:
        stream.write<bool>(std::get<1>(value.value));
        break;
    case 2:
        stream.writeVarInt<std::uint32_t>(std::get<2>(value.value));
        break;
    case 3:
        stream.write<float>(std::get<3>(value.value));
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CerealizedGameRule, 407, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CerealizedGameRule, Errc>
{
    ::bedrock::protocol::v407::CerealizedGameRule out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "can_be_modified_by_player");
        out.can_be_modified_by_player = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "value");
        switch (*tag0) {
        case 0:
            out.value.emplace<0>();
            break;
        case 1:
            out.value.emplace<1>();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<1>(out.value) = *v;
            }
            break;
        case 2:
            out.value.emplace<2>();
            {
                auto v = stream.readVarInt<std::uint32_t>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<2>(out.value) = *v;
            }
            break;
        case 3:
            out.value.emplace<3>();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<3>(out.value) = *v;
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "value");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRule &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.can_be_modified_by_player);
    stream.writeVarInt<std::uint32_t>(value.value.index());
    switch (value.value.index()) {
    case 0:
        break;
    case 1:
        stream.write<bool>(std::get<1>(value.value));
        break;
    case 2:
        stream.writeVarInt<std::int32_t>(std::get<2>(value.value));
        break;
    case 3:
        stream.write<float>(std::get<3>(value.value));
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRule, Errc>
{
    ::bedrock::protocol::GameRule out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "can_be_modified_by_player");
        out.can_be_modified_by_player = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "value");
        switch (*tag0) {
        case 0:
            out.value.emplace<0>();
            break;
        case 1:
            out.value.emplace<1>();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<1>(out.value) = *v;
            }
            break;
        case 2:
            out.value.emplace<2>();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<2>(out.value) = *v;
            }
            break;
        case 3:
            out.value.emplace<3>();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<3>(out.value) = *v;
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "value");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::GameRule, 844, SerializationMode::Cereal>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRule &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.can_be_modified_by_player);
    stream.writeVarInt<std::uint32_t>(value.value.index());
    switch (value.value.index()) {
    case 0:
        break;
    case 1:
        stream.write<bool>(std::get<1>(value.value));
        break;
    case 2:
        stream.write<std::int32_t>(std::get<2>(value.value));
        break;
    case 3:
        stream.write<float>(std::get<3>(value.value));
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::GameRule, 844, SerializationMode::Cereal>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRule, Errc>
{
    ::bedrock::protocol::GameRule out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "can_be_modified_by_player");
        out.can_be_modified_by_player = *v;
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "value");
        switch (*tag0) {
        case 0:
            out.value.emplace<0>();
            break;
        case 1:
            out.value.emplace<1>();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<1>(out.value) = *v;
            }
            break;
        case 2:
            out.value.emplace<2>();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<2>(out.value) = *v;
            }
            break;
        case 3:
            out.value.emplace<3>();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<3>(out.value) = *v;
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "value");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::GameRule, 407, SerializationMode::Manual>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::GameRule &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.writeVarInt<std::uint32_t>(value.value.index());
    switch (value.value.index()) {
    case 0:
        break;
    case 1:
        stream.write<bool>(std::get<1>(value.value));
        break;
    case 2:
        stream.writeVarInt<std::int32_t>(std::get<2>(value.value));
        break;
    case 3:
        stream.write<float>(std::get<3>(value.value));
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::GameRule, 407, SerializationMode::Manual>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::GameRule, Errc>
{
    ::bedrock::protocol::v407::GameRule out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "value");
        switch (*tag0) {
        case 0:
            out.value.emplace<0>();
            break;
        case 1:
            out.value.emplace<1>();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<1>(out.value) = *v;
            }
            break;
        case 2:
            out.value.emplace<2>();
            {
                auto v = stream.readVarInt<std::int32_t>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<2>(out.value) = *v;
            }
            break;
        case 3:
            out.value.emplace<3>();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "value");
                std::get<3>(out.value) = *v;
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "value");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::GameRulesChangedPacketData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::GameRulesChangedPacketData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.rules) {
        {
            auto r = Serializer<::bedrock::protocol::v407::GameRule, 407, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "rules", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::GameRulesChangedPacketData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::GameRulesChangedPacketData, Errc>
{
    ::bedrock::protocol::v407::GameRulesChangedPacketData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "rules");
        out.rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::GameRule, 407, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rules", i0);
                out.rules.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::GameRulesChangedPacketData, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRulesChangedPacketData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "rules", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::GameRulesChangedPacketData, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRulesChangedPacketData, Errc>
{
    ::bedrock::protocol::GameRulesChangedPacketData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "rules");
        out.rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rules", i0);
                out.rules.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::GameRulesChangedPacketData, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRulesChangedPacketData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 844, SerializationMode::Cereal>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "rules", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::GameRulesChangedPacketData, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRulesChangedPacketData, Errc>
{
    ::bedrock::protocol::GameRulesChangedPacketData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "rules");
        out.rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 844, SerializationMode::Cereal>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "rules", i0);
                out.rules.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ExperimentToggle &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.enabled);
    return {};
}

auto Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ExperimentToggle, Errc>
{
    ::bedrock::protocol::ExperimentToggle out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "enabled");
        out.enabled = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::Experiments, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Experiments &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.toggles.size());
    for (std::size_t i0 = 0; const auto &e0 : value.toggles) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "toggles", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    return {};
}

auto Serializer<::bedrock::protocol::Experiments, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Experiments, Errc>
{
    ::bedrock::protocol::Experiments out;
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "toggles");
        out.toggles.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.toggles.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "toggles", i0);
                out.toggles.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EduSharedUriResource &value) -> std::expected<void, Errc>
{
    stream.write(value.button_name);
    stream.write(value.link_uri);
    return {};
}

auto Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EduSharedUriResource, Errc>
{
    ::bedrock::protocol::EduSharedUriResource out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "button_name");
        out.button_name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "link_uri");
        out.link_uri = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSettings, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GeneratorType, 407>(value.generator);
        if (!n) return stream.fail(n.error(), "generator");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 407>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::v407::GameRule, 407, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSettings, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSettings, Errc>
{
    ::bedrock::protocol::v407::LevelSettings out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        const auto e = detail::to_value<::bedrock::protocol::GeneratorType, 407>(*v);
        if (!e) return stream.fail(e.error(), "generator");
        out.generator = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 407>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::GameRule, 407, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v419::LevelSettings, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GeneratorType, 407>(value.generator);
        if (!n) return stream.fail(n.error(), "generator");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 407>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::v407::GameRule, 407, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    return {};
}

auto Serializer<::bedrock::protocol::v419::LevelSettings, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::LevelSettings, Errc>
{
    ::bedrock::protocol::v419::LevelSettings out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        const auto e = detail::to_value<::bedrock::protocol::GeneratorType, 407>(*v);
        if (!e) return stream.fail(e.error(), "generator");
        out.generator = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 407>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::GameRule, 407, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::LevelSettings, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GeneratorType, 407>(value.generator);
        if (!n) return stream.fail(n.error(), "generator");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 407>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    return {};
}

auto Serializer<::bedrock::protocol::v440::LevelSettings, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::LevelSettings, Errc>
{
    ::bedrock::protocol::v440::LevelSettings out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        const auto e = detail::to_value<::bedrock::protocol::GeneratorType, 407>(*v);
        if (!e) return stream.fail(e.error(), "generator");
        out.generator = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 407>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v440::LevelSettings, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GeneratorType, 407>(value.generator);
        if (!n) return stream.fail(n.error(), "generator");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 448>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    return {};
}

auto Serializer<::bedrock::protocol::v440::LevelSettings, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::LevelSettings, Errc>
{
    ::bedrock::protocol::v440::LevelSettings out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        const auto e = detail::to_value<::bedrock::protocol::GeneratorType, 407>(*v);
        if (!e) return stream.fail(e.error(), "generator");
        out.generator = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 448>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::LevelSettings, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GeneratorType, 407>(value.generator);
        if (!n) return stream.fail(n.error(), "generator");
        stream.writeVarInt<std::int32_t>(*n);
    }
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 448>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    return {};
}

auto Serializer<::bedrock::protocol::v465::LevelSettings, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::LevelSettings, Errc>
{
    ::bedrock::protocol::v465::LevelSettings out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        const auto e = detail::to_value<::bedrock::protocol::GeneratorType, 407>(*v);
        if (!e) return stream.fail(e.error(), "generator");
        out.generator = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 448>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v503::LevelSettings, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    return {};
}

auto Serializer<::bedrock::protocol::v503::LevelSettings, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::LevelSettings, Errc>
{
    ::bedrock::protocol::v503::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v534::LevelSettings, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.write<bool>(value.is_editor_world);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    return {};
}

auto Serializer<::bedrock::protocol::v534::LevelSettings, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::LevelSettings, Errc>
{
    ::bedrock::protocol::v534::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_editor_world");
        out.is_editor_world = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v544::LevelSettings, 544>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v544::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.write<bool>(value.is_editor_world);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    return {};
}

auto Serializer<::bedrock::protocol::v544::LevelSettings, 544>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v544::LevelSettings, Errc>
{
    ::bedrock::protocol::v544::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_editor_world");
        out.is_editor_world = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v567::LevelSettings, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.write<bool>(value.is_editor_world);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    return {};
}

auto Serializer<::bedrock::protocol::v567::LevelSettings, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::LevelSettings, Errc>
{
    ::bedrock::protocol::v567::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_editor_world");
        out.is_editor_world = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v582::LevelSettings, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.write<bool>(value.is_editor_world);
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    return {};
}

auto Serializer<::bedrock::protocol::v582::LevelSettings, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::LevelSettings, Errc>
{
    ::bedrock::protocol::v582::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_editor_world");
        out.is_editor_world = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v618::LevelSettings, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    {
        const auto n = detail::to_number<::bedrock::protocol::WorldType, 407>(value.editor_world_type);
        if (!n) return stream.fail(n.error(), "editor_world_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    return {};
}

auto Serializer<::bedrock::protocol::v618::LevelSettings, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::LevelSettings, Errc>
{
    ::bedrock::protocol::v618::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "editor_world_type");
        const auto e = detail::to_value<::bedrock::protocol::WorldType, 407>(*v);
        if (!e) return stream.fail(e.error(), "editor_world_type");
        out.editor_world_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v671::LevelSettings, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_hardcore);
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    {
        const auto n = detail::to_number<::bedrock::protocol::WorldType, 407>(value.editor_world_type);
        if (!n) return stream.fail(n.error(), "editor_world_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    return {};
}

auto Serializer<::bedrock::protocol::v671::LevelSettings, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::LevelSettings, Errc>
{
    ::bedrock::protocol::v671::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_hardcore");
        out.is_hardcore = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "editor_world_type");
        const auto e = detail::to_value<::bedrock::protocol::WorldType, 407>(*v);
        if (!e) return stream.fail(e.error(), "editor_world_type");
        out.editor_world_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v671::LevelSettings, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_hardcore);
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.editor_world_type);
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    return {};
}

auto Serializer<::bedrock::protocol::v671::LevelSettings, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::LevelSettings, Errc>
{
    ::bedrock::protocol::v671::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_hardcore");
        out.is_hardcore = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "editor_world_type");
        out.editor_world_type = static_cast<::bedrock::protocol::WorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::LevelSettings, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_hardcore);
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    {
        const auto n = detail::to_number<::bedrock::protocol::WorldType, 407>(value.editor_world_type);
        if (!n) return stream.fail(n.error(), "editor_world_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    stream.write(value.server_id);
    stream.write(value.world_id);
    stream.write(value.scenario_id);
    return {};
}

auto Serializer<::bedrock::protocol::v685::LevelSettings, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LevelSettings, Errc>
{
    ::bedrock::protocol::v685::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_hardcore");
        out.is_hardcore = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "editor_world_type");
        const auto e = detail::to_value<::bedrock::protocol::WorldType, 407>(*v);
        if (!e) return stream.fail(e.error(), "editor_world_type");
        out.editor_world_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_id");
        out.server_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "world_id");
        out.world_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "scenario_id");
        out.scenario_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::LevelSettings, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_hardcore);
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.editor_world_type);
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    stream.write(value.server_id);
    stream.write(value.world_id);
    stream.write(value.scenario_id);
    return {};
}

auto Serializer<::bedrock::protocol::v685::LevelSettings, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::LevelSettings, Errc>
{
    ::bedrock::protocol::v685::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_hardcore");
        out.is_hardcore = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "editor_world_type");
        out.editor_world_type = static_cast<::bedrock::protocol::WorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_id");
        out.server_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "world_id");
        out.world_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "scenario_id");
        out.scenario_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v818::LevelSettings, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_hardcore);
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.editor_world_type);
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    stream.write(value.server_id);
    stream.write(value.world_id);
    stream.write(value.scenario_id);
    stream.write(value.owner_id);
    return {};
}

auto Serializer<::bedrock::protocol::v818::LevelSettings, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::LevelSettings, Errc>
{
    ::bedrock::protocol::v818::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_hardcore");
        out.is_hardcore = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "editor_world_type");
        out.editor_world_type = static_cast<::bedrock::protocol::WorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "server_id");
        out.server_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "world_id");
        out.world_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "scenario_id");
        out.scenario_id = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "owner_id");
        out.owner_id = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::LevelSettings, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_hardcore);
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.editor_world_type);
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    return {};
}

auto Serializer<::bedrock::protocol::v944::LevelSettings, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::LevelSettings, Errc>
{
    ::bedrock::protocol::v944::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_hardcore");
        out.is_hardcore = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "editor_world_type");
        out.editor_world_type = static_cast<::bedrock::protocol::WorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::LevelSettings, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_hardcore);
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.editor_world_type);
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::int32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    stream.writeVarInt<std::uint32_t>(value.game_rules.size());
    for (std::size_t i0 = 0; const auto &e0 : value.game_rules) {
        {
            auto r = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "game_rules", i0);
        }
        ++i0;
    }
    stream.write<std::uint32_t>(value.experiments.size());
    for (std::size_t i0 = 0; const auto &e0 : value.experiments) {
        {
            auto r = Serializer<::bedrock::protocol::ExperimentToggle, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "experiments", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.experiments_ever_toggled);
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.writeVarInt<std::int32_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag);
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    stream.writeVarInt<std::int32_t>(value.server_editor_connection_policy);
    stream.write<bool>(value.allow_anonymous_block_drops_in_editor_worlds);
    return {};
}

auto Serializer<::bedrock::protocol::v1001::LevelSettings, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::LevelSettings, Errc>
{
    ::bedrock::protocol::v1001::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_hardcore");
        out.is_hardcore = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "editor_world_type");
        out.editor_world_type = static_cast<::bedrock::protocol::WorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
        if (static_cast<std::int32_t>(out.education_edition_offer) != *v) return stream.fail(Errc::out_of_range, "education_edition_offer");
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "game_rules");
        out.game_rules.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.game_rules.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::GameRule, 440, SerializationMode::Manual>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "game_rules", i0);
                out.game_rules.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.read<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "experiments");
        out.experiments.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.experiments.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ExperimentToggle, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "experiments", i0);
                out.experiments.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "experiments_ever_toggled");
        out.experiments_ever_toggled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.default_permissions) != *v) return stream.fail(Errc::out_of_range, "default_permissions");
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
        out.override_force_experimental_gameplay_flag = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_editor_connection_policy");
        out.server_editor_connection_policy = static_cast<::bedrock::protocol::ServerEditorConnectionPolicy>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "allow_anonymous_block_drops_in_editor_worlds");
        out.allow_anonymous_block_drops_in_editor_worlds = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::LevelSettings, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_hardcore);
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.editor_world_type);
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::uint32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    {
        auto r = Serializer<::bedrock::protocol::GameRulesChangedPacketData, 844>::serialize(stream, value.game_rules);
        if (!r) return stream.fail(r.error(), "game_rules");
    }
    {
        auto r = Serializer<::bedrock::protocol::Experiments, 407>::serialize(stream, value.experiments);
        if (!r) return stream.fail(r.error(), "experiments");
    }
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.write<std::int8_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag.has_value());
    if (value.override_force_experimental_gameplay_flag.has_value()) {
        stream.write<bool>((*value.override_force_experimental_gameplay_flag));
    }
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    stream.writeVarInt<std::int32_t>(value.server_editor_connection_policy);
    stream.write<bool>(value.allow_anonymous_block_drops_in_editor_worlds);
    return {};
}

auto Serializer<::bedrock::protocol::v2168::LevelSettings, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::LevelSettings, Errc>
{
    ::bedrock::protocol::v2168::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_hardcore");
        out.is_hardcore = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "editor_world_type");
        out.editor_world_type = static_cast<::bedrock::protocol::WorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::GameRulesChangedPacketData, 844>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "game_rules");
        out.game_rules = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Experiments, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "experiments");
        out.experiments = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "override_force_experimental_gameplay_flag");
        if (*present0) {
            out.override_force_experimental_gameplay_flag.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
                (*out.override_force_experimental_gameplay_flag) = *v;
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_editor_connection_policy");
        out.server_editor_connection_policy = static_cast<::bedrock::protocol::ServerEditorConnectionPolicy>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "allow_anonymous_block_drops_in_editor_worlds");
        out.allow_anonymous_block_drops_in_editor_worlds = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::LevelSettings, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.seed);
    {
        auto r = Serializer<::bedrock::protocol::SpawnSettings, 407>::serialize(stream, value.spawn_settings);
        if (!r) return stream.fail(r.error(), "spawn_settings");
    }
    stream.writeVarInt<std::int32_t>(value.generator);
    {
        const auto n = detail::to_number<::bedrock::protocol::GameType, 503>(value.game_type);
        if (!n) return stream.fail(n.error(), "game_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_hardcore);
    stream.writeVarInt<std::int32_t>(value.game_difficulty);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.default_spawn);
        if (!r) return stream.fail(r.error(), "default_spawn");
    }
    stream.write<bool>(value.achievements_disabled);
    stream.writeVarInt<std::int32_t>(value.editor_world_type);
    stream.write<bool>(value.is_created_in_editor);
    stream.write<bool>(value.is_exported_from_editor);
    stream.write<std::int8_t>(value.editor_level_migration_version);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.writeVarInt<std::uint32_t>(value.education_edition_offer);
    stream.write<bool>(value.education_features_enabled);
    stream.write(value.education_product_id);
    stream.write<float>(value.rain_level);
    stream.write<float>(value.lightning_level);
    stream.write<bool>(value.confirmed_platform_locked_content);
    stream.write<bool>(value.multiplayer_game_intent);
    stream.write<bool>(value.lan_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.xbl_broadcast_intent);
    stream.writeVarInt<std::int32_t>(value.platform_broadcast_intent);
    stream.write<bool>(value.commands_enabled);
    stream.write<bool>(value.texture_packs_required);
    {
        auto r = Serializer<::bedrock::protocol::GameRulesChangedPacketData, 844>::serialize(stream, value.game_rules);
        if (!r) return stream.fail(r.error(), "game_rules");
    }
    {
        auto r = Serializer<::bedrock::protocol::Experiments, 407>::serialize(stream, value.experiments);
        if (!r) return stream.fail(r.error(), "experiments");
    }
    stream.write<bool>(value.bonus_chest_enabled);
    stream.write<bool>(value.start_with_map_enabled);
    stream.write<std::int8_t>(value.default_permissions);
    stream.write<std::int32_t>(value.server_chunk_tick_range);
    stream.write<bool>(value.has_locked_behavior_pack);
    stream.write<bool>(value.has_locked_resource_pack);
    stream.write<bool>(value.is_from_locked_template);
    stream.write<bool>(value.use_msa_gamertags_only);
    stream.write<bool>(value.is_from_world_template);
    stream.write<bool>(value.is_world_template_option_locked);
    stream.write<bool>(value.spawn_v1_villagers);
    stream.write<bool>(value.persona_disabled);
    stream.write<bool>(value.custom_skins_disabled);
    stream.write<bool>(value.emote_chat_muted);
    stream.write(value.base_game_version);
    stream.write<std::int32_t>(value.limited_world_width);
    stream.write<std::int32_t>(value.limited_world_depth);
    stream.write<bool>(value.nether_type);
    {
        auto r = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::serialize(stream, value.edu_shared_uri_resource);
        if (!r) return stream.fail(r.error(), "edu_shared_uri_resource");
    }
    stream.write<bool>(value.override_force_experimental_gameplay_flag.has_value());
    if (value.override_force_experimental_gameplay_flag.has_value()) {
        stream.write<bool>((*value.override_force_experimental_gameplay_flag));
    }
    stream.write<std::uint8_t>(value.chat_restriction_level);
    stream.write<bool>(value.disable_player_interactions);
    stream.writeVarInt<std::int32_t>(value.server_editor_connection_policy);
    stream.write<bool>(value.allow_anonymous_block_drops_in_editor_worlds);
    return {};
}

auto Serializer<::bedrock::protocol::LevelSettings, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelSettings, Errc>
{
    ::bedrock::protocol::LevelSettings out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "seed");
        out.seed = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::SpawnSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "spawn_settings");
        out.spawn_settings = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "generator");
        out.generator = static_cast<::bedrock::protocol::GeneratorType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_type");
        const auto e = detail::to_value<::bedrock::protocol::GameType, 503>(*v);
        if (!e) return stream.fail(e.error(), "game_type");
        out.game_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_hardcore");
        out.is_hardcore = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "game_difficulty");
        out.game_difficulty = static_cast<::bedrock::protocol::Difficulty>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "default_spawn");
        out.default_spawn = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "achievements_disabled");
        out.achievements_disabled = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "editor_world_type");
        out.editor_world_type = static_cast<::bedrock::protocol::WorldType>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_created_in_editor");
        out.is_created_in_editor = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_exported_from_editor");
        out.is_exported_from_editor = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "editor_level_migration_version");
        out.editor_level_migration_version = static_cast<::bedrock::protocol::EditorLevelMigrationVersion>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "education_edition_offer");
        out.education_edition_offer = static_cast<::bedrock::protocol::EducationEditionOffer>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "education_features_enabled");
        out.education_features_enabled = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "education_product_id");
        out.education_product_id = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "rain_level");
        out.rain_level = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "lightning_level");
        out.lightning_level = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "confirmed_platform_locked_content");
        out.confirmed_platform_locked_content = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "multiplayer_game_intent");
        out.multiplayer_game_intent = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "lan_broadcast_intent");
        out.lan_broadcast_intent = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "xbl_broadcast_intent");
        out.xbl_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "platform_broadcast_intent");
        out.platform_broadcast_intent = static_cast<::bedrock::protocol::GamePublishSetting>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "commands_enabled");
        out.commands_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "texture_packs_required");
        out.texture_packs_required = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::GameRulesChangedPacketData, 844>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "game_rules");
        out.game_rules = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::Experiments, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "experiments");
        out.experiments = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bonus_chest_enabled");
        out.bonus_chest_enabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "start_with_map_enabled");
        out.start_with_map_enabled = *v;
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "default_permissions");
        out.default_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_chunk_tick_range");
        out.server_chunk_tick_range = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_behavior_pack");
        out.has_locked_behavior_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_locked_resource_pack");
        out.has_locked_resource_pack = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_locked_template");
        out.is_from_locked_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "use_msa_gamertags_only");
        out.use_msa_gamertags_only = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_from_world_template");
        out.is_from_world_template = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_world_template_option_locked");
        out.is_world_template_option_locked = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "spawn_v1_villagers");
        out.spawn_v1_villagers = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "persona_disabled");
        out.persona_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "custom_skins_disabled");
        out.custom_skins_disabled = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "emote_chat_muted");
        out.emote_chat_muted = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "base_game_version");
        out.base_game_version = std::move(*v);
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_width");
        out.limited_world_width = *v;
    }
    {
        auto v = stream.read<std::int32_t>();
        if (!v) return stream.fail(v.error(), "limited_world_depth");
        out.limited_world_depth = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "nether_type");
        out.nether_type = static_cast<::bedrock::protocol::NetherWorldType>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::EduSharedUriResource, 465>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "edu_shared_uri_resource");
        out.edu_shared_uri_resource = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "override_force_experimental_gameplay_flag");
        if (*present0) {
            out.override_force_experimental_gameplay_flag.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "override_force_experimental_gameplay_flag");
                (*out.override_force_experimental_gameplay_flag) = *v;
            }
        }
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "chat_restriction_level");
        out.chat_restriction_level = static_cast<::bedrock::protocol::ChatRestrictionLevel>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_player_interactions");
        out.disable_player_interactions = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "server_editor_connection_policy");
        out.server_editor_connection_policy = static_cast<::bedrock::protocol::ServerEditorConnectionPolicy>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "allow_anonymous_block_drops_in_editor_worlds");
        out.allow_anonymous_block_drops_in_editor_worlds = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetTimePacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetTimePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.time);
    return {};
}

auto Serializer<::bedrock::protocol::SetTimePacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetTimePacket, Errc>
{
    ::bedrock::protocol::SetTimePacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SyncWorldClockStateData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncWorldClockStateData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.clock_id);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.write<bool>(value.is_paused);
    return {};
}

auto Serializer<::bedrock::protocol::SyncWorldClockStateData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncWorldClockStateData, Errc>
{
    ::bedrock::protocol::SyncWorldClockStateData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "clock_id");
        out.clock_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_paused");
        out.is_paused = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::TimeMarkerData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::TimeMarkerData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.id);
    stream.write(value.name);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.write<bool>(value.period.has_value());
    if (value.period.has_value()) {
        stream.write<std::int32_t>((*value.period));
    }
    return {};
}

auto Serializer<::bedrock::protocol::TimeMarkerData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TimeMarkerData, Errc>
{
    ::bedrock::protocol::TimeMarkerData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "period");
        if (*present0) {
            out.period.emplace();
            {
                auto v = stream.read<std::int32_t>();
                if (!v) return stream.fail(v.error(), "period");
                (*out.period) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::WorldClockData, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::WorldClockData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.id);
    stream.write(value.name);
    stream.writeVarInt<std::int32_t>(value.time);
    stream.write<bool>(value.is_paused);
    stream.writeVarInt<std::uint32_t>(value.time_markers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.time_markers) {
        {
            auto r = Serializer<::bedrock::protocol::TimeMarkerData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "time_markers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::WorldClockData, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::WorldClockData, Errc>
{
    ::bedrock::protocol::WorldClockData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "time");
        out.time = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_paused");
        out.is_paused = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "time_markers");
        out.time_markers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.time_markers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::TimeMarkerData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "time_markers", i0);
                out.time_markers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.clock_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.clock_data) {
        {
            auto r = Serializer<::bedrock::protocol::SyncWorldClockStateData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "clock_data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData, Errc>
{
    ::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "clock_data");
        out.clock_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.clock_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SyncWorldClockStateData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "clock_data", i0);
                out.clock_data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.clock_data.size());
    for (std::size_t i0 = 0; const auto &e0 : value.clock_data) {
        {
            auto r = Serializer<::bedrock::protocol::WorldClockData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "clock_data", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData, Errc>
{
    ::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "clock_data");
        out.clock_data.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.clock_data.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::WorldClockData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "clock_data", i0);
                out.clock_data.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.clock_id);
    stream.writeVarInt<std::uint32_t>(value.time_markers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.time_markers) {
        {
            auto r = Serializer<::bedrock::protocol::TimeMarkerData, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "time_markers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData, Errc>
{
    ::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "clock_id");
        out.clock_id = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "time_markers");
        out.time_markers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.time_markers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::TimeMarkerData, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "time_markers", i0);
                out.time_markers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.clock_id);
    stream.writeVarInt<std::uint32_t>(value.time_marker_ids.size());
    for (const auto &e0 : value.time_marker_ids) {
        stream.writeVarInt<std::uint64_t>(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData, Errc>
{
    ::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "clock_id");
        out.clock_id = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "time_marker_ids");
        out.time_marker_ids.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.time_marker_ids.emplace_back();
            {
                auto v = stream.readVarInt<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "time_marker_ids", i0);
                out.time_marker_ids.back() = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SyncWorldClocksPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SyncWorldClocksPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.data.index());
    switch (value.data.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData, 944>::serialize(stream, std::get<0>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData, 944>::serialize(stream, std::get<1>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData, 944>::serialize(stream, std::get<2>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData, 944>::serialize(stream, std::get<3>(value.data));
            if (!r) return stream.fail(r.error(), "data");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SyncWorldClocksPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SyncWorldClocksPacket, Errc>
{
    ::bedrock::protocol::SyncWorldClocksPacket out;
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "data");
        switch (*tag0) {
        case 0:
            out.data.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::SyncStateData, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<0>(out.data) = std::move(*v);
            }
            break;
        case 1:
            out.data.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::InitializeRegistryData, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<1>(out.data) = std::move(*v);
            }
            break;
        case 2:
            out.data.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::AddTimeMarkerData, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<2>(out.data) = std::move(*v);
            }
            break;
        case 3:
            out.data.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::SyncWorldClocksPacket_nested::RemoveTimeMarkerData, 944>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "data");
                std::get<3>(out.data) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "data");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    stream.writeVarInt<std::int32_t>(value.id);
    {
        auto r = Serializer<::bedrock::protocol::CompoundTag, 407>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket, Errc>
{
    ::bedrock::protocol::PositionTrackingDBServerBroadcastPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PositionTrackingDBServerBroadcastPacket_nested::Action>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::PositionTrackingId>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::CompoundTag, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PositionTrackingDBClientRequestPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PositionTrackingDBClientRequestPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(value.action);
    stream.writeVarInt<std::int32_t>(value.id);
    return {};
}

auto Serializer<::bedrock::protocol::PositionTrackingDBClientRequestPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PositionTrackingDBClientRequestPacket, Errc>
{
    ::bedrock::protocol::PositionTrackingDBClientRequestPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "action");
        out.action = static_cast<::bedrock::protocol::PositionTrackingDBClientRequestPacket_nested::Action>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<::bedrock::protocol::PositionTrackingId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AgentCapabilities, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AgentCapabilities &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.can_modify_blocks.has_value());
    if (value.can_modify_blocks.has_value()) {
        stream.write<bool>((*value.can_modify_blocks));
    }
    return {};
}

auto Serializer<::bedrock::protocol::AgentCapabilities, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AgentCapabilities, Errc>
{
    ::bedrock::protocol::AgentCapabilities out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "can_modify_blocks");
        if (*present0) {
            out.can_modify_blocks.emplace();
            {
                auto v = stream.read<bool>();
                if (!v) return stream.fail(v.error(), "can_modify_blocks");
                (*out.can_modify_blocks) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::EducationLocalLevelSettings, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EducationLocalLevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.code_builder_override_uri.has_value());
    if (value.code_builder_override_uri.has_value()) {
        stream.write((*value.code_builder_override_uri));
    }
    stream.write<bool>(value.has_quiz);
    return {};
}

auto Serializer<::bedrock::protocol::v407::EducationLocalLevelSettings, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EducationLocalLevelSettings, Errc>
{
    ::bedrock::protocol::v407::EducationLocalLevelSettings out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "code_builder_override_uri");
        if (*present0) {
            out.code_builder_override_uri.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "code_builder_override_uri");
                (*out.code_builder_override_uri) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "has_quiz");
        out.has_quiz = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::EducationLocalLevelSettings, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EducationLocalLevelSettings &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.code_builder_override_uri.has_value());
    if (value.code_builder_override_uri.has_value()) {
        stream.write((*value.code_builder_override_uri));
    }
    return {};
}

auto Serializer<::bedrock::protocol::EducationLocalLevelSettings, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EducationLocalLevelSettings, Errc>
{
    ::bedrock::protocol::EducationLocalLevelSettings out;
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "code_builder_override_uri");
        if (*present0) {
            out.code_builder_override_uri.emplace();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "code_builder_override_uri");
                (*out.code_builder_override_uri) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ExternalLinkSettings, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ExternalLinkSettings &value) -> std::expected<void, Errc>
{
    stream.write(value.url);
    stream.write(value.display_name);
    return {};
}

auto Serializer<::bedrock::protocol::ExternalLinkSettings, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ExternalLinkSettings, Errc>
{
    ::bedrock::protocol::ExternalLinkSettings out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "url");
        out.url = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "display_name");
        out.display_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::EducationLevelSettings, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EducationLevelSettings &value) -> std::expected<void, Errc>
{
    stream.write(value.code_builder_default_uri);
    stream.write(value.code_builder_title);
    stream.write<bool>(value.can_resize_code_builder);
    {
        auto r = Serializer<::bedrock::protocol::v407::EducationLocalLevelSettings, 407>::serialize(stream, value.local_settings);
        if (!r) return stream.fail(r.error(), "local_settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::EducationLevelSettings, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EducationLevelSettings, Errc>
{
    ::bedrock::protocol::v407::EducationLevelSettings out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "code_builder_default_uri");
        out.code_builder_default_uri = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "code_builder_title");
        out.code_builder_title = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "can_resize_code_builder");
        out.can_resize_code_builder = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::EducationLocalLevelSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "local_settings");
        out.local_settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::EducationLevelSettings, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::EducationLevelSettings &value) -> std::expected<void, Errc>
{
    stream.write(value.code_builder_default_uri);
    stream.write(value.code_builder_title);
    stream.write<bool>(value.can_resize_code_builder);
    stream.write<bool>(value.disable_legacy_title_bar);
    stream.write(value.post_process_filter);
    stream.write(value.screenshot_border_resource_path);
    stream.write<bool>(value.agent_capabilities.has_value());
    if (value.agent_capabilities.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::AgentCapabilities, 465>::serialize(stream, (*value.agent_capabilities));
            if (!r) return stream.fail(r.error(), "agent_capabilities");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::EducationLocalLevelSettings, 407>::serialize(stream, value.local_settings);
        if (!r) return stream.fail(r.error(), "local_settings");
    }
    stream.write<bool>(value.external_link_settings.has_value());
    if (value.external_link_settings.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ExternalLinkSettings, 465>::serialize(stream, (*value.external_link_settings));
            if (!r) return stream.fail(r.error(), "external_link_settings");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v465::EducationLevelSettings, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::EducationLevelSettings, Errc>
{
    ::bedrock::protocol::v465::EducationLevelSettings out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "code_builder_default_uri");
        out.code_builder_default_uri = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "code_builder_title");
        out.code_builder_title = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "can_resize_code_builder");
        out.can_resize_code_builder = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_legacy_title_bar");
        out.disable_legacy_title_bar = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "post_process_filter");
        out.post_process_filter = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "screenshot_border_resource_path");
        out.screenshot_border_resource_path = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "agent_capabilities");
        if (*present0) {
            out.agent_capabilities.emplace();
            {
                auto v = Serializer<::bedrock::protocol::AgentCapabilities, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "agent_capabilities");
                (*out.agent_capabilities) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::EducationLocalLevelSettings, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "local_settings");
        out.local_settings = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "external_link_settings");
        if (*present0) {
            out.external_link_settings.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ExternalLinkSettings, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "external_link_settings");
                (*out.external_link_settings) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::EducationLevelSettings, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::EducationLevelSettings &value) -> std::expected<void, Errc>
{
    stream.write(value.code_builder_default_uri);
    stream.write(value.code_builder_title);
    stream.write<bool>(value.can_resize_code_builder);
    stream.write<bool>(value.disable_legacy_title_bar);
    stream.write(value.post_process_filter);
    stream.write(value.screenshot_border_resource_path);
    stream.write<bool>(value.agent_capabilities.has_value());
    if (value.agent_capabilities.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::AgentCapabilities, 465>::serialize(stream, (*value.agent_capabilities));
            if (!r) return stream.fail(r.error(), "agent_capabilities");
        }
    }
    {
        auto r = Serializer<::bedrock::protocol::EducationLocalLevelSettings, 649>::serialize(stream, value.local_settings);
        if (!r) return stream.fail(r.error(), "local_settings");
    }
    stream.write<bool>(false);
    stream.write<bool>(value.external_link_settings.has_value());
    if (value.external_link_settings.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::ExternalLinkSettings, 465>::serialize(stream, (*value.external_link_settings));
            if (!r) return stream.fail(r.error(), "external_link_settings");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::EducationLevelSettings, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EducationLevelSettings, Errc>
{
    ::bedrock::protocol::EducationLevelSettings out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "code_builder_default_uri");
        out.code_builder_default_uri = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "code_builder_title");
        out.code_builder_title = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "can_resize_code_builder");
        out.can_resize_code_builder = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "disable_legacy_title_bar");
        out.disable_legacy_title_bar = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "post_process_filter");
        out.post_process_filter = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "screenshot_border_resource_path");
        out.screenshot_border_resource_path = std::move(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "agent_capabilities");
        if (*present0) {
            out.agent_capabilities.emplace();
            {
                auto v = Serializer<::bedrock::protocol::AgentCapabilities, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "agent_capabilities");
                (*out.agent_capabilities) = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::EducationLocalLevelSettings, 649>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "local_settings");
        out.local_settings = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "_deprecated");
        if (*v != false) return stream.fail(Errc::unknown_value, "_deprecated");
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "external_link_settings");
        if (*present0) {
            out.external_link_settings.emplace();
            {
                auto v = Serializer<::bedrock::protocol::ExternalLinkSettings, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "external_link_settings");
                (*out.external_link_settings) = std::move(*v);
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
