#include <bedrock/protocol/effect.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::MobEffectPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MobEffectPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<std::uint8_t>(value.event_id);
    stream.writeVarInt<std::int32_t>(value.effect_id);
    stream.writeVarInt<std::int32_t>(value.effect_amplifier);
    stream.write<bool>(value.show_particles);
    stream.writeVarInt<std::int32_t>(value.effect_duration_ticks);
    return {};
}

auto Serializer<::bedrock::protocol::v407::MobEffectPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MobEffectPacket, Errc>
{
    ::bedrock::protocol::v407::MobEffectPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        out.event_id = static_cast<::bedrock::protocol::MobEffectPacket_nested::Event>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_id");
        out.effect_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_amplifier");
        out.effect_amplifier = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_particles");
        out.show_particles = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_duration_ticks");
        out.effect_duration_ticks = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v662::MobEffectPacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v662::MobEffectPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<std::uint8_t>(value.event_id);
    stream.writeVarInt<std::int32_t>(value.effect_id);
    stream.writeVarInt<std::int32_t>(value.effect_amplifier);
    stream.write<bool>(value.show_particles);
    stream.writeVarInt<std::int32_t>(value.effect_duration_ticks);
    stream.write<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::v662::MobEffectPacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v662::MobEffectPacket, Errc>
{
    ::bedrock::protocol::v662::MobEffectPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        out.event_id = static_cast<::bedrock::protocol::MobEffectPacket_nested::Event>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_id");
        out.effect_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_amplifier");
        out.effect_amplifier = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_particles");
        out.show_particles = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_duration_ticks");
        out.effect_duration_ticks = *v;
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v748::MobEffectPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::MobEffectPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<std::uint8_t>(value.event_id);
    stream.writeVarInt<std::int32_t>(value.effect_id);
    stream.writeVarInt<std::int32_t>(value.effect_amplifier);
    stream.write<bool>(value.show_particles);
    stream.writeVarInt<std::int32_t>(value.effect_duration_ticks);
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::v748::MobEffectPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::MobEffectPacket, Errc>
{
    ::bedrock::protocol::v748::MobEffectPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        out.event_id = static_cast<::bedrock::protocol::MobEffectPacket_nested::Event>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_id");
        out.effect_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_amplifier");
        out.effect_amplifier = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_particles");
        out.show_particles = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_duration_ticks");
        out.effect_duration_ticks = static_cast<::bedrock::protocol::EffectDuration>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MobEffectPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MobEffectPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.write<std::uint8_t>(value.event_id);
    stream.writeVarInt<std::int32_t>(value.effect_id);
    stream.writeVarInt<std::int32_t>(value.effect_amplifier);
    stream.write<bool>(value.show_particles);
    stream.writeVarInt<std::int32_t>(value.effect_duration_ticks);
    stream.writeVarInt<std::uint64_t>(value.tick);
    stream.write<bool>(value.ambient);
    return {};
}

auto Serializer<::bedrock::protocol::MobEffectPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MobEffectPacket, Errc>
{
    ::bedrock::protocol::MobEffectPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        out.event_id = static_cast<::bedrock::protocol::MobEffectPacket_nested::Event>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_id");
        out.effect_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_amplifier");
        out.effect_amplifier = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "show_particles");
        out.show_particles = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_duration_ticks");
        out.effect_duration_ticks = static_cast<::bedrock::protocol::EffectDuration>(*v);
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "ambient");
        out.ambient = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MovementEffectPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MovementEffectPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::MovementEffectType, 407>(value.effect_type);
        if (!n) return stream.fail(n.error(), "effect_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.effect_duration);
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::MovementEffectPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MovementEffectPacket, Errc>
{
    ::bedrock::protocol::MovementEffectPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_type");
        const auto e = detail::to_value<::bedrock::protocol::MovementEffectType, 407>(*v);
        if (!e) return stream.fail(e.error(), "effect_type");
        out.effect_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_duration");
        out.effect_duration = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MovementEffectPacket, 776>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MovementEffectPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    {
        const auto n = detail::to_number<::bedrock::protocol::MovementEffectType, 776>(value.effect_type);
        if (!n) return stream.fail(n.error(), "effect_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.effect_duration);
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::MovementEffectPacket, 776>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MovementEffectPacket, Errc>
{
    ::bedrock::protocol::MovementEffectPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_type");
        const auto e = detail::to_value<::bedrock::protocol::MovementEffectType, 776>(*v);
        if (!e) return stream.fail(e.error(), "effect_type");
        out.effect_type = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_duration");
        out.effect_duration = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MovementEffectPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MovementEffectPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.runtime_id);
    stream.writeVarInt<std::int32_t>(value.effect_type);
    stream.writeVarInt<std::int32_t>(value.effect_duration);
    stream.writeVarInt<std::uint64_t>(value.tick);
    return {};
}

auto Serializer<::bedrock::protocol::MovementEffectPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MovementEffectPacket, Errc>
{
    ::bedrock::protocol::MovementEffectPacket out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "runtime_id");
        out.runtime_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_type");
        out.effect_type = static_cast<::bedrock::protocol::MovementEffectType>(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "effect_duration");
        out.effect_duration = *v;
    }
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "tick");
        out.tick = static_cast<::bedrock::protocol::PlayerInputTick>(*v);
    }
    return out;
}

}  // namespace bedrock::protocol
