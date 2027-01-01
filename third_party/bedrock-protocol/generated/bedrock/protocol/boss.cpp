#include <bedrock/protocol/boss.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::BossEventPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BossEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.boss_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::BossEventUpdateType, 407>(value.event_type);
        if (!n) return stream.fail(n.error(), "event_type");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    if (((value.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerAdded)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerRemoved))) {
        stream.writeVarInt<std::int64_t>(value.player_id);
    }
    if (((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateName))) {
        stream.write(value.name);
    }
    if (((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdatePercent))) {
        stream.write<float>(value.health_percent);
    }
    if (((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) {
        stream.write<std::uint16_t>(value.darken_screen);
    }
    if ((((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateStyle))) {
        stream.writeVarInt<std::uint32_t>(value.color);
        stream.writeVarInt<std::uint32_t>(value.overlay);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BossEventPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BossEventPacket, Errc>
{
    ::bedrock::protocol::v407::BossEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "boss_id");
        out.boss_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_type");
        const auto n = static_cast<std::uint8_t>(*v);
        if (static_cast<std::uint32_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_type");
        const auto e = detail::to_value<::bedrock::protocol::BossEventUpdateType, 407>(n);
        if (!e) return stream.fail(e.error(), "event_type");
        out.event_type = *e;
    }
    if (((out.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerAdded)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerRemoved))) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "player_id");
            out.player_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    if (((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateName))) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "name");
            out.name = std::move(*v);
        }
    }
    if (((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdatePercent))) {
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "health_percent");
            out.health_percent = *v;
        }
    }
    if (((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) {
        {
            auto v = stream.read<std::uint16_t>();
            if (!v) return stream.fail(v.error(), "darken_screen");
            out.darken_screen = static_cast<std::uint8_t>(*v);
            if (static_cast<std::uint16_t>(out.darken_screen) != *v) return stream.fail(Errc::out_of_range, "darken_screen");
        }
    }
    if ((((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateStyle))) {
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "color");
            out.color = static_cast<::bedrock::protocol::BossBarColor>(*v);
            if (static_cast<std::uint32_t>(out.color) != *v) return stream.fail(Errc::out_of_range, "color");
        }
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "overlay");
            out.overlay = static_cast<::bedrock::protocol::BossBarOverlay>(*v);
            if (static_cast<std::uint32_t>(out.overlay) != *v) return stream.fail(Errc::out_of_range, "overlay");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::BossEventPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BossEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.boss_id);
    stream.writeVarInt<std::uint32_t>(value.event_type);
    if ((((value.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerAdded)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerRemoved))) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Query))) {
        stream.writeVarInt<std::int64_t>(value.player_id);
    }
    if (((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateName))) {
        stream.write(value.name);
    }
    if (((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdatePercent))) {
        stream.write<float>(value.health_percent);
    }
    if (((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) {
        stream.write<std::uint16_t>(value.darken_screen);
    }
    if ((((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateStyle))) {
        stream.writeVarInt<std::uint32_t>(value.color);
        stream.writeVarInt<std::uint32_t>(value.overlay);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::BossEventPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BossEventPacket, Errc>
{
    ::bedrock::protocol::v407::BossEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "boss_id");
        out.boss_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_type");
        out.event_type = static_cast<::bedrock::protocol::BossEventUpdateType>(*v);
        if (static_cast<std::uint32_t>(out.event_type) != *v) return stream.fail(Errc::out_of_range, "event_type");
    }
    if ((((out.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerAdded)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerRemoved))) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Query))) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "player_id");
            out.player_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    if (((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateName))) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "name");
            out.name = std::move(*v);
        }
    }
    if (((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdatePercent))) {
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "health_percent");
            out.health_percent = *v;
        }
    }
    if (((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) {
        {
            auto v = stream.read<std::uint16_t>();
            if (!v) return stream.fail(v.error(), "darken_screen");
            out.darken_screen = static_cast<std::uint8_t>(*v);
            if (static_cast<std::uint16_t>(out.darken_screen) != *v) return stream.fail(Errc::out_of_range, "darken_screen");
        }
    }
    if ((((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateStyle))) {
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "color");
            out.color = static_cast<::bedrock::protocol::BossBarColor>(*v);
            if (static_cast<std::uint32_t>(out.color) != *v) return stream.fail(Errc::out_of_range, "color");
        }
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "overlay");
            out.overlay = static_cast<::bedrock::protocol::BossBarOverlay>(*v);
            if (static_cast<std::uint32_t>(out.overlay) != *v) return stream.fail(Errc::out_of_range, "overlay");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v776::BossEventPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::BossEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.boss_id);
    stream.writeVarInt<std::uint32_t>(value.event_type);
    if ((((value.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerAdded)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerRemoved))) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Query))) {
        stream.writeVarInt<std::int64_t>(value.player_id);
    }
    if (((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateName))) {
        stream.write(value.name);
        stream.write(value.filtered_name);
    }
    if (((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdatePercent))) {
        stream.write<float>(value.health_percent);
    }
    if (((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) {
        stream.write<std::uint16_t>(value.darken_screen);
    }
    if ((((value.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) || ((value.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateStyle))) {
        stream.writeVarInt<std::uint32_t>(value.color);
        stream.writeVarInt<std::uint32_t>(value.overlay);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v776::BossEventPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::BossEventPacket, Errc>
{
    ::bedrock::protocol::v776::BossEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "boss_id");
        out.boss_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_type");
        out.event_type = static_cast<::bedrock::protocol::BossEventUpdateType>(*v);
        if (static_cast<std::uint32_t>(out.event_type) != *v) return stream.fail(Errc::out_of_range, "event_type");
    }
    if ((((out.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerAdded)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::PlayerRemoved))) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Query))) {
        {
            auto v = stream.readVarInt<std::int64_t>();
            if (!v) return stream.fail(v.error(), "player_id");
            out.player_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
        }
    }
    if (((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateName))) {
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "name");
            out.name = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "filtered_name");
            out.filtered_name = std::move(*v);
        }
    }
    if (((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdatePercent))) {
        {
            auto v = stream.read<float>();
            if (!v) return stream.fail(v.error(), "health_percent");
            out.health_percent = *v;
        }
    }
    if (((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) {
        {
            auto v = stream.read<std::uint16_t>();
            if (!v) return stream.fail(v.error(), "darken_screen");
            out.darken_screen = static_cast<std::uint8_t>(*v);
            if (static_cast<std::uint16_t>(out.darken_screen) != *v) return stream.fail(Errc::out_of_range, "darken_screen");
        }
    }
    if ((((out.event_type) == (::bedrock::protocol::BossEventUpdateType::Add)) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateProperties))) || ((out.event_type) == (::bedrock::protocol::BossEventUpdateType::UpdateStyle))) {
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "color");
            out.color = static_cast<::bedrock::protocol::BossBarColor>(*v);
            if (static_cast<std::uint32_t>(out.color) != *v) return stream.fail(Errc::out_of_range, "color");
        }
        {
            auto v = stream.readVarInt<std::uint32_t>();
            if (!v) return stream.fail(v.error(), "overlay");
            out.overlay = static_cast<::bedrock::protocol::BossBarOverlay>(*v);
            if (static_cast<std::uint32_t>(out.overlay) != *v) return stream.fail(Errc::out_of_range, "overlay");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v1001::BossEventPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::BossEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.boss_id);
    stream.writeVarInt<std::int64_t>(value.player_id);
    stream.write<std::uint8_t>(value.event_type);
    stream.write(value.name);
    stream.write(value.filtered_name);
    stream.write<float>(value.health_percent);
    stream.write<std::uint8_t>(value.color);
    stream.write<std::uint8_t>(value.overlay);
    return {};
}

auto Serializer<::bedrock::protocol::v1001::BossEventPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::BossEventPacket, Errc>
{
    ::bedrock::protocol::v1001::BossEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "boss_id");
        out.boss_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "player_id");
        out.player_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_type");
        out.event_type = static_cast<::bedrock::protocol::BossEventUpdateType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "filtered_name");
        out.filtered_name = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "health_percent");
        out.health_percent = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = static_cast<::bedrock::protocol::BossBarColor>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "overlay");
        out.overlay = static_cast<::bedrock::protocol::BossBarOverlay>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::BossEventPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::BossEventPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int64_t>(value.boss_id);
    stream.write<std::uint8_t>(value.event_type);
    stream.write(value.name);
    stream.write(value.filtered_name);
    stream.write<float>(value.health_percent);
    stream.write<std::uint8_t>(value.color);
    stream.write<std::uint8_t>(value.overlay);
    return {};
}

auto Serializer<::bedrock::protocol::BossEventPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BossEventPacket, Errc>
{
    ::bedrock::protocol::BossEventPacket out;
    {
        auto v = stream.readVarInt<std::int64_t>();
        if (!v) return stream.fail(v.error(), "boss_id");
        out.boss_id = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_type");
        out.event_type = static_cast<::bedrock::protocol::BossEventUpdateType>(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "filtered_name");
        out.filtered_name = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "health_percent");
        out.health_percent = *v;
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "color");
        out.color = static_cast<::bedrock::protocol::BossBarColor>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "overlay");
        out.overlay = static_cast<::bedrock::protocol::BossBarOverlay>(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
