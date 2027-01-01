#include <bedrock/protocol/ability.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AdventureSettingsPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.flags);
    stream.writeVarInt<std::uint32_t>(value.command_permissions);
    stream.writeVarInt<std::uint32_t>(value.action_permissions);
    stream.writeVarInt<std::uint32_t>(value.player_permissions);
    stream.writeVarInt<std::uint32_t>(value.custom_stored_permissions);
    stream.write<std::int64_t>(value.unique_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::AdventureSettingsPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AdventureSettingsPacket, Errc>
{
    ::bedrock::protocol::v407::AdventureSettingsPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "flags");
        out.flags = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "command_permissions");
        out.command_permissions = static_cast<::bedrock::protocol::CommandPermissionLevel>(*v);
        if (static_cast<std::uint32_t>(out.command_permissions) != *v) return stream.fail(Errc::out_of_range, "command_permissions");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "action_permissions");
        out.action_permissions = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "player_permissions");
        out.player_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::uint32_t>(out.player_permissions) != *v) return stream.fail(Errc::out_of_range, "player_permissions");
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "custom_stored_permissions");
        out.custom_stored_permissions = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "unique_id");
        out.unique_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::RequestPermissionsPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestPermissionsPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.target_player_id);
    stream.writeVarInt<std::int32_t>(value.player_permissions);
    stream.write<std::uint16_t>(value.custom_permission_flags);
    return {};
}

auto Serializer<::bedrock::protocol::RequestPermissionsPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestPermissionsPacket, Errc>
{
    ::bedrock::protocol::RequestPermissionsPacket out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player_id");
        out.target_player_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "player_permissions");
        out.player_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
        if (static_cast<std::int32_t>(out.player_permissions) != *v) return stream.fail(Errc::out_of_range, "player_permissions");
    }
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "custom_permission_flags");
        out.custom_permission_flags = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::AdventureSettings, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AdventureSettings &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.no_pv_m);
    stream.write<bool>(value.no_mv_p);
    stream.write<bool>(value.immutable_world);
    stream.write<bool>(value.show_name_tags);
    stream.write<bool>(value.auto_jump);
    return {};
}

auto Serializer<::bedrock::protocol::AdventureSettings, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AdventureSettings, Errc>
{
    ::bedrock::protocol::AdventureSettings out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "no_pv_m");
        out.no_pv_m = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "no_mv_p");
        out.no_mv_p = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "immutable_world");
        out.immutable_world = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_name_tags");
        out.show_name_tags = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "auto_jump");
        out.auto_jump = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateAdventureSettingsPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateAdventureSettingsPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::AdventureSettings, 534>::serialize(stream, value.adventure_settings);
        if (!r) return stream.fail(r.error(), "adventure_settings");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateAdventureSettingsPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateAdventureSettingsPacket, Errc>
{
    ::bedrock::protocol::UpdateAdventureSettingsPacket out;
    {
        auto v = Serializer<::bedrock::protocol::AdventureSettings, 534>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "adventure_settings");
        out.adventure_settings = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::RequestAbilityPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestAbilityPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::AbilitiesIndex, 527>(value.ability);
        if (!n) return stream.fail(n.error(), "ability");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint8_t>(value.value_type);
    if (((value.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Bool)) || ((value.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Float))) {
        stream.write<bool>(value.bool_);
        stream.write<float>(value.float_);
    }
    return {};
}

auto Serializer<::bedrock::protocol::RequestAbilityPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestAbilityPacket, Errc>
{
    ::bedrock::protocol::RequestAbilityPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "ability");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "ability");
        const auto e = detail::to_value<::bedrock::protocol::AbilitiesIndex, 527>(n);
        if (!e) return stream.fail(e.error(), "ability");
        out.ability = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "value_type");
        out.value_type = static_cast<::bedrock::protocol::RequestAbilityPacket_nested::Type>(*v);
    }
    if (((out.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Bool)) || ((out.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Float))) {
        {
            auto v = stream.read<bool>();
            if (!v) return stream.fail(v.error(), "bool_");
            out.bool_ = *v;
        }
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "float_");
            out.float_ = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::RequestAbilityPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestAbilityPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::AbilitiesIndex, 575>(value.ability);
        if (!n) return stream.fail(n.error(), "ability");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<std::uint8_t>(value.value_type);
    if (((value.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Bool)) || ((value.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Float))) {
        stream.write<bool>(value.bool_);
        stream.write<float>(value.float_);
    }
    return {};
}

auto Serializer<::bedrock::protocol::RequestAbilityPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestAbilityPacket, Errc>
{
    ::bedrock::protocol::RequestAbilityPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "ability");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::int32_t>(n) != *v) return stream.fail(Errc::out_of_range, "ability");
        const auto e = detail::to_value<::bedrock::protocol::AbilitiesIndex, 575>(n);
        if (!e) return stream.fail(e.error(), "ability");
        out.ability = *e;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "value_type");
        out.value_type = static_cast<::bedrock::protocol::RequestAbilityPacket_nested::Type>(*v);
    }
    if (((out.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Bool)) || ((out.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Float))) {
        {
            auto v = stream.read<bool>();
            if (!v) return stream.fail(v.error(), "bool_");
            out.bool_ = *v;
        }
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "float_");
            out.float_ = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::RequestAbilityPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestAbilityPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.ability);
    stream.write<std::uint8_t>(value.value_type);
    if (((value.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Bool)) || ((value.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Float))) {
        stream.write<bool>(value.bool_);
        stream.write<float>(value.float_);
    }
    return {};
}

auto Serializer<::bedrock::protocol::RequestAbilityPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestAbilityPacket, Errc>
{
    ::bedrock::protocol::RequestAbilityPacket out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "ability");
        out.ability = static_cast<::bedrock::protocol::AbilitiesIndex>(*v);
        if (static_cast<std::int32_t>(out.ability) != *v) return stream.fail(Errc::out_of_range, "ability");
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "value_type");
        out.value_type = static_cast<::bedrock::protocol::RequestAbilityPacket_nested::Type>(*v);
    }
    if (((out.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Bool)) || ((out.value_type) == (::bedrock::protocol::RequestAbilityPacket_nested::Type::Float))) {
        {
            auto v = stream.read<bool>();
            if (!v) return stream.fail(v.error(), "bool_");
            out.bool_ = *v;
        }
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "float_");
            out.float_ = *v;
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v534::SerializedAbilitiesData, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::SerializedAbilitiesData &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.target_player);
    stream.write<std::int8_t>(value.player_permissions);
    stream.write<std::uint8_t>(value.command_permissions);
    stream.write<std::uint8_t>(value.layer_count);
    for (std::size_t i0 = 0; const auto &e0 : value.layers) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 534>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v534::SerializedAbilitiesData, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::SerializedAbilitiesData, Errc>
{
    ::bedrock::protocol::v534::SerializedAbilitiesData out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player");
        out.target_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "player_permissions");
        out.player_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "command_permissions");
        out.command_permissions = static_cast<::bedrock::protocol::CommandPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "layer_count");
        out.layer_count = *v;
    }
    {
        auto count0 = detail::countValue(out.layer_count);
        if (!count0) return stream.fail(count0.error(), "layers");
        out.layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 534>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "layers", i0);
                out.layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, 534>(value.serialized_layer);
        if (!n) return stream.fail(n.error(), "serialized_layer");
        stream.write<std::uint16_t>(*n);
    }
    stream.write<std::uint32_t>(value.abilities_set);
    stream.write<std::uint32_t>(value.ability_values);
    stream.write<float>(value.fly_speed);
    stream.write<float>(value.walk_speed);
    return {};
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, Errc>
{
    ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "serialized_layer");
        const auto e = detail::to_value<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, 534>(*v);
        if (!e) return stream.fail(e.error(), "serialized_layer");
        out.serialized_layer = *e;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "abilities_set");
        out.abilities_set = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "ability_values");
        out.ability_values = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fly_speed");
        out.fly_speed = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "walk_speed");
        out.walk_speed = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, 557>(value.serialized_layer);
        if (!n) return stream.fail(n.error(), "serialized_layer");
        stream.write<std::uint16_t>(*n);
    }
    stream.write<std::uint32_t>(value.abilities_set);
    stream.write<std::uint32_t>(value.ability_values);
    stream.write<float>(value.fly_speed);
    stream.write<float>(value.walk_speed);
    return {};
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, Errc>
{
    ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "serialized_layer");
        const auto e = detail::to_value<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, 557>(*v);
        if (!e) return stream.fail(e.error(), "serialized_layer");
        out.serialized_layer = *e;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "abilities_set");
        out.abilities_set = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "ability_values");
        out.ability_values = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fly_speed");
        out.fly_speed = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "walk_speed");
        out.walk_speed = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.serialized_layer);
    stream.write<std::uint32_t>(value.abilities_set);
    stream.write<std::uint32_t>(value.ability_values);
    stream.write<float>(value.fly_speed);
    stream.write<float>(value.walk_speed);
    return {};
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, Errc>
{
    ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "serialized_layer");
        out.serialized_layer = static_cast<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer>(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "abilities_set");
        out.abilities_set = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "ability_values");
        out.ability_values = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fly_speed");
        out.fly_speed = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "walk_speed");
        out.walk_speed = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.target_player);
    stream.write<std::int8_t>(value.player_permissions);
    stream.write<std::uint8_t>(value.command_permissions);
    stream.writeVarInt<std::uint32_t>(value.layers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.layers) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 534>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData, Errc>
{
    ::bedrock::protocol::v554::SerializedAbilitiesData out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player");
        out.target_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "player_permissions");
        out.player_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "command_permissions");
        out.command_permissions = static_cast<::bedrock::protocol::CommandPermissionLevel>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "layers");
        out.layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 534>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "layers", i0);
                out.layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.target_player);
    stream.write<std::int8_t>(value.player_permissions);
    stream.write<std::uint8_t>(value.command_permissions);
    stream.writeVarInt<std::uint32_t>(value.layers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.layers) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 557>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData, Errc>
{
    ::bedrock::protocol::v554::SerializedAbilitiesData out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player");
        out.target_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "player_permissions");
        out.player_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "command_permissions");
        out.command_permissions = static_cast<::bedrock::protocol::CommandPermissionLevel>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "layers");
        out.layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 557>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "layers", i0);
                out.layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedAbilitiesData &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.target_player);
    stream.write<std::int8_t>(value.player_permissions);
    stream.write<std::uint8_t>(value.command_permissions);
    stream.writeVarInt<std::uint32_t>(value.layers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.layers) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 712>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedAbilitiesData, Errc>
{
    ::bedrock::protocol::v554::SerializedAbilitiesData out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player");
        out.target_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "player_permissions");
        out.player_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "command_permissions");
        out.command_permissions = static_cast<::bedrock::protocol::CommandPermissionLevel>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "layers");
        out.layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer, 712>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "layers", i0);
                out.layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer &value) -> std::expected<void, Errc>
{
    stream.write<std::uint16_t>(value.serialized_layer);
    stream.write<std::uint32_t>(value.abilities_set);
    stream.write<std::uint32_t>(value.ability_values);
    stream.write<float>(value.fly_speed);
    stream.write<float>(value.vertical_fly_speed);
    stream.write<float>(value.walk_speed);
    return {};
}

auto Serializer<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer, Errc>
{
    ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer out;
    {
        auto v = stream.read<std::uint16_t>();
        if (!v) return stream.fail(v.error(), "serialized_layer");
        out.serialized_layer = static_cast<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer>(*v);
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "abilities_set");
        out.abilities_set = *v;
    }
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "ability_values");
        out.ability_values = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "fly_speed");
        out.fly_speed = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "vertical_fly_speed");
        out.vertical_fly_speed = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "walk_speed");
        out.walk_speed = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedAbilitiesData &value) -> std::expected<void, Errc>
{
    stream.write<std::int64_t>(value.target_player);
    stream.write<std::int8_t>(value.player_permissions);
    stream.write<std::uint8_t>(value.command_permissions);
    stream.writeVarInt<std::uint32_t>(value.layers.size());
    for (std::size_t i0 = 0; const auto &e0 : value.layers) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer, 776>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "layers", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedAbilitiesData, Errc>
{
    ::bedrock::protocol::SerializedAbilitiesData out;
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "target_player");
        out.target_player = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::int8_t>();
        if (!v) return stream.fail(v.error(), "player_permissions");
        out.player_permissions = static_cast<::bedrock::protocol::PlayerPermissionLevel>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "command_permissions");
        out.command_permissions = static_cast<::bedrock::protocol::CommandPermissionLevel>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "layers");
        out.layers.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.layers.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer, 776>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "layers", i0);
                out.layers.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v534::UpdateAbilitiesPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v534::UpdateAbilitiesPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v534::SerializedAbilitiesData, 534>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v534::UpdateAbilitiesPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v534::UpdateAbilitiesPacket, Errc>
{
    ::bedrock::protocol::v534::UpdateAbilitiesPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v534::SerializedAbilitiesData, 534>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::UpdateAbilitiesPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 554>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::UpdateAbilitiesPacket, Errc>
{
    ::bedrock::protocol::v554::UpdateAbilitiesPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::UpdateAbilitiesPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 557>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::UpdateAbilitiesPacket, Errc>
{
    ::bedrock::protocol::v554::UpdateAbilitiesPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::UpdateAbilitiesPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 712>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::UpdateAbilitiesPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::UpdateAbilitiesPacket, Errc>
{
    ::bedrock::protocol::v554::UpdateAbilitiesPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 712>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::UpdateAbilitiesPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateAbilitiesPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::UpdateAbilitiesPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateAbilitiesPacket, Errc>
{
    ::bedrock::protocol::UpdateAbilitiesPacket out;
    {
        auto v = Serializer<::bedrock::protocol::SerializedAbilitiesData, 776>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v567::ClientCheatAbilityPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::ClientCheatAbilityPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 557>::serialize(stream, value.data);
        if (!r) return stream.fail(r.error(), "data");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v567::ClientCheatAbilityPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::ClientCheatAbilityPacket, Errc>
{
    ::bedrock::protocol::v567::ClientCheatAbilityPacket out;
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedAbilitiesData, 557>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "data");
        out.data = std::move(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
