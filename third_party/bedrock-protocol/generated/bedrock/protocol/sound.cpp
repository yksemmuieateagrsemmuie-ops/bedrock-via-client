#include <bedrock/protocol/sound.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::SoundAttachOptions, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SoundAttachOptions &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint64_t>(value.entity_to_attach_to_id);
    return {};
}

auto Serializer<::bedrock::protocol::SoundAttachOptions, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SoundAttachOptions, Errc>
{
    ::bedrock::protocol::SoundAttachOptions out;
    {
        auto v = stream.readVarInt<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "entity_to_attach_to_id");
        out.entity_to_attach_to_id = static_cast<::bedrock::protocol::ActorRuntimeID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::PlaySoundPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlaySoundPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<float>(value.volume);
    stream.write<float>(value.pitch);
    return {};
}

auto Serializer<::bedrock::protocol::v407::PlaySoundPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlaySoundPacket, Errc>
{
    ::bedrock::protocol::v407::PlaySoundPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::NetworkBlockPosition, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "volume");
        out.volume = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "pitch");
        out.pitch = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v944::PlaySoundPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::PlaySoundPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<float>(value.volume);
    stream.write<float>(value.pitch);
    return {};
}

auto Serializer<::bedrock::protocol::v944::PlaySoundPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::PlaySoundPacket, Errc>
{
    ::bedrock::protocol::v944::PlaySoundPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "volume");
        out.volume = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "pitch");
        out.pitch = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::PlaySoundPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::PlaySoundPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<float>(value.volume);
    stream.write<float>(value.pitch);
    stream.write<bool>(value.server_sound_handle.has_value());
    if (value.server_sound_handle.has_value()) {
        stream.write<std::uint64_t>((*value.server_sound_handle));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::PlaySoundPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::PlaySoundPacket, Errc>
{
    ::bedrock::protocol::v975::PlaySoundPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "volume");
        out.volume = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "pitch");
        out.pitch = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_sound_handle");
        if (*present0) {
            out.server_sound_handle.emplace();
            {
                auto v = stream.read<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "server_sound_handle");
                (*out.server_sound_handle) = static_cast<::bedrock::protocol::ServerSoundHandle>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2168::PlaySoundPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PlaySoundPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<float>(value.volume);
    stream.write<float>(value.pitch);
    stream.writeVarInt<std::int32_t>(value.loop_count);
    stream.write<bool>(value.server_sound_handle.has_value());
    if (value.server_sound_handle.has_value()) {
        stream.write<std::uint64_t>((*value.server_sound_handle));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2168::PlaySoundPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PlaySoundPacket, Errc>
{
    ::bedrock::protocol::v2168::PlaySoundPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "volume");
        out.volume = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "pitch");
        out.pitch = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "loop_count");
        out.loop_count = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_sound_handle");
        if (*present0) {
            out.server_sound_handle.emplace();
            {
                auto v = stream.read<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "server_sound_handle");
                (*out.server_sound_handle) = static_cast<::bedrock::protocol::ServerSoundHandle>(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v2193::PlaySoundPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::PlaySoundPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<float>(value.volume);
    stream.write<float>(value.pitch);
    stream.writeVarInt<std::int32_t>(value.loop_count);
    stream.write<bool>(value.bypass_listener_range_check);
    stream.write<bool>(value.server_sound_handle.has_value());
    if (value.server_sound_handle.has_value()) {
        stream.write<std::uint64_t>((*value.server_sound_handle));
    }
    stream.write<bool>(value.playback_position_seconds.has_value());
    if (value.playback_position_seconds.has_value()) {
        stream.write<float>((*value.playback_position_seconds));
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2193::PlaySoundPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::PlaySoundPacket, Errc>
{
    ::bedrock::protocol::v2193::PlaySoundPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "volume");
        out.volume = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "pitch");
        out.pitch = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "loop_count");
        out.loop_count = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bypass_listener_range_check");
        out.bypass_listener_range_check = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_sound_handle");
        if (*present0) {
            out.server_sound_handle.emplace();
            {
                auto v = stream.read<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "server_sound_handle");
                (*out.server_sound_handle) = static_cast<::bedrock::protocol::ServerSoundHandle>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "playback_position_seconds");
        if (*present0) {
            out.playback_position_seconds.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "playback_position_seconds");
                (*out.playback_position_seconds) = *v;
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::PlaySoundPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PlaySoundPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.write<float>(value.volume);
    stream.write<float>(value.pitch);
    stream.writeVarInt<std::int32_t>(value.loop_count);
    stream.write<bool>(value.bypass_listener_range_check);
    stream.write<bool>(value.server_sound_handle.has_value());
    if (value.server_sound_handle.has_value()) {
        stream.write<std::uint64_t>((*value.server_sound_handle));
    }
    stream.write<bool>(value.playback_position_seconds.has_value());
    if (value.playback_position_seconds.has_value()) {
        stream.write<float>((*value.playback_position_seconds));
    }
    stream.write<bool>(value.start_delay_seconds.has_value());
    if (value.start_delay_seconds.has_value()) {
        stream.write<float>((*value.start_delay_seconds));
    }
    stream.write<bool>(value.attach_options.has_value());
    if (value.attach_options.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SoundAttachOptions, 2259>::serialize(stream, (*value.attach_options));
            if (!r) return stream.fail(r.error(), "attach_options");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::PlaySoundPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlaySoundPacket, Errc>
{
    ::bedrock::protocol::PlaySoundPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "pos");
        out.pos = std::move(*v);
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "volume");
        out.volume = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "pitch");
        out.pitch = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "loop_count");
        out.loop_count = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "bypass_listener_range_check");
        out.bypass_listener_range_check = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "server_sound_handle");
        if (*present0) {
            out.server_sound_handle.emplace();
            {
                auto v = stream.read<std::uint64_t>();
                if (!v) return stream.fail(v.error(), "server_sound_handle");
                (*out.server_sound_handle) = static_cast<::bedrock::protocol::ServerSoundHandle>(*v);
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "playback_position_seconds");
        if (*present0) {
            out.playback_position_seconds.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "playback_position_seconds");
                (*out.playback_position_seconds) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "start_delay_seconds");
        if (*present0) {
            out.start_delay_seconds.emplace();
            {
                auto v = stream.read<float>();
                if (!v) return stream.fail(v.error(), "start_delay_seconds");
                (*out.start_delay_seconds) = *v;
            }
        }
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "attach_options");
        if (*present0) {
            out.attach_options.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SoundAttachOptions, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "attach_options");
                (*out.attach_options) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::Stop, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Stop &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::Stop, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Stop, Errc>
{
    ::bedrock::protocol::Stop out;
    return out;
}

auto Serializer<::bedrock::protocol::Stop, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Stop &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::SoundDataEventType::Stop);
    return {};
}

auto Serializer<::bedrock::protocol::Stop, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Stop, Errc>
{
    ::bedrock::protocol::Stop out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::SoundDataEventType::Stop)) return stream.fail(Errc::unknown_value, "type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetVolume, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetVolume &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.volume);
    return {};
}

auto Serializer<::bedrock::protocol::SetVolume, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetVolume, Errc>
{
    ::bedrock::protocol::SetVolume out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "volume");
        out.volume = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetVolume, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetVolume &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::SoundDataEventType::SetVolume);
    stream.write<float>(value.volume);
    return {};
}

auto Serializer<::bedrock::protocol::SetVolume, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetVolume, Errc>
{
    ::bedrock::protocol::SetVolume out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::SoundDataEventType::SetVolume)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "volume");
        out.volume = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetPitch, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPitch &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.pitch);
    return {};
}

auto Serializer<::bedrock::protocol::SetPitch, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPitch, Errc>
{
    ::bedrock::protocol::SetPitch out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "pitch");
        out.pitch = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SetPitch, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPitch &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::SoundDataEventType::SetPitch);
    stream.write<float>(value.pitch);
    return {};
}

auto Serializer<::bedrock::protocol::SetPitch, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPitch, Errc>
{
    ::bedrock::protocol::SetPitch out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::SoundDataEventType::SetPitch)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "pitch");
        out.pitch = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::Fade, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Fade &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.duration);
    stream.write<float>(value.target_volume);
    return {};
}

auto Serializer<::bedrock::protocol::Fade, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Fade, Errc>
{
    ::bedrock::protocol::Fade out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "duration");
        out.duration = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "target_volume");
        out.target_volume = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::Fade, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Fade &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::SoundDataEventType::Fade);
    stream.write<float>(value.duration);
    stream.write<float>(value.target_volume);
    return {};
}

auto Serializer<::bedrock::protocol::Fade, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Fade, Errc>
{
    ::bedrock::protocol::Fade out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::SoundDataEventType::Fade)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "duration");
        out.duration = *v;
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "target_volume");
        out.target_volume = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SeekTo, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SeekTo &value) -> std::expected<void, Errc>
{
    stream.write<float>(value.seconds);
    return {};
}

auto Serializer<::bedrock::protocol::SeekTo, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SeekTo, Errc>
{
    ::bedrock::protocol::SeekTo out;
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "seconds");
        out.seconds = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SeekTo, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SeekTo &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::SoundDataEventType::SeekTo);
    stream.write<float>(value.seconds);
    return {};
}

auto Serializer<::bedrock::protocol::SeekTo, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SeekTo, Errc>
{
    ::bedrock::protocol::SeekTo out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::SoundDataEventType::SeekTo)) return stream.fail(Errc::unknown_value, "type");
    }
    {
        auto v = stream.read<float>();
        if (!v) return stream.fail(v.error(), "seconds");
        out.seconds = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::Pause, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Pause &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::Pause, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Pause, Errc>
{
    ::bedrock::protocol::Pause out;
    return out;
}

auto Serializer<::bedrock::protocol::Pause, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Pause &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::SoundDataEventType::Pause);
    return {};
}

auto Serializer<::bedrock::protocol::Pause, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Pause, Errc>
{
    ::bedrock::protocol::Pause out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::SoundDataEventType::Pause)) return stream.fail(Errc::unknown_value, "type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::Resume, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Resume &value) -> std::expected<void, Errc>
{
    return {};
}

auto Serializer<::bedrock::protocol::Resume, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Resume, Errc>
{
    ::bedrock::protocol::Resume out;
    return out;
}

auto Serializer<::bedrock::protocol::Resume, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::Resume &value) -> std::expected<void, Errc>
{
    stream.write<std::uint8_t>(::bedrock::protocol::SoundDataEventType::Resume);
    return {};
}

auto Serializer<::bedrock::protocol::Resume, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Resume, Errc>
{
    ::bedrock::protocol::Resume out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "type");
        if (*v != static_cast<std::uint8_t>(::bedrock::protocol::SoundDataEventType::Resume)) return stream.fail(Errc::unknown_value, "type");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SoundDataEvent, 407>::serialize(BinaryWriter &stream, ::bedrock::protocol::v407::SoundDataEvent value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::v407::SoundDataEvent, 1001>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::v407::SoundDataEvent, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SoundDataEvent, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::v407::SoundDataEvent, 1001>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.server_sound_handle);
    {
        auto r = Serializer<::bedrock::protocol::v407::SoundDataEvent, 407>::serialize(stream, value.sound_event);
        if (!r) return stream.fail(r.error(), "sound_event");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket, Errc>
{
    ::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_sound_handle");
        out.server_sound_handle = static_cast<::bedrock::protocol::ServerSoundHandle>(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SoundDataEvent, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "sound_event");
        out.sound_event = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundUpdateSoundDataPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundUpdateSoundDataPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.server_sound_handle);
    for (std::size_t copy = 0; copy < 7; ++copy) {
        stream.writeVarInt<std::uint32_t>(value.event.index());
        switch (value.event.index()) {
        case 0:
            {
                auto r = Serializer<::bedrock::protocol::Stop, 2168>::serialize(stream, std::get<0>(value.event));
                if (!r) return stream.fail(r.error(), "event");
            }
            break;
        case 1:
            {
                auto r = Serializer<::bedrock::protocol::SetVolume, 2168>::serialize(stream, std::get<1>(value.event));
                if (!r) return stream.fail(r.error(), "event");
            }
            break;
        case 2:
            {
                auto r = Serializer<::bedrock::protocol::SetPitch, 2168>::serialize(stream, std::get<2>(value.event));
                if (!r) return stream.fail(r.error(), "event");
            }
            break;
        case 3:
            {
                auto r = Serializer<::bedrock::protocol::Fade, 2168>::serialize(stream, std::get<3>(value.event));
                if (!r) return stream.fail(r.error(), "event");
            }
            break;
        case 4:
            {
                auto r = Serializer<::bedrock::protocol::SeekTo, 2168>::serialize(stream, std::get<4>(value.event));
                if (!r) return stream.fail(r.error(), "event");
            }
            break;
        case 5:
            {
                auto r = Serializer<::bedrock::protocol::Pause, 2168>::serialize(stream, std::get<5>(value.event));
                if (!r) return stream.fail(r.error(), "event");
            }
            break;
        case 6:
            {
                auto r = Serializer<::bedrock::protocol::Resume, 2168>::serialize(stream, std::get<6>(value.event));
                if (!r) return stream.fail(r.error(), "event");
            }
            break;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundUpdateSoundDataPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundUpdateSoundDataPacket, Errc>
{
    ::bedrock::protocol::ClientboundUpdateSoundDataPacket out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_sound_handle");
        out.server_sound_handle = static_cast<::bedrock::protocol::ServerSoundHandle>(*v);
    }
    for (std::size_t copy = 0; copy < 7; ++copy) {
        {
            auto tag0 = stream.readVarInt<std::uint32_t>();
            if (!tag0) return stream.fail(tag0.error(), "event");
            switch (*tag0) {
            case 0:
                out.event.emplace<0>();
                {
                    auto v = Serializer<::bedrock::protocol::Stop, 2168>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "event");
                    std::get<0>(out.event) = std::move(*v);
                }
                break;
            case 1:
                out.event.emplace<1>();
                {
                    auto v = Serializer<::bedrock::protocol::SetVolume, 2168>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "event");
                    std::get<1>(out.event) = std::move(*v);
                }
                break;
            case 2:
                out.event.emplace<2>();
                {
                    auto v = Serializer<::bedrock::protocol::SetPitch, 2168>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "event");
                    std::get<2>(out.event) = std::move(*v);
                }
                break;
            case 3:
                out.event.emplace<3>();
                {
                    auto v = Serializer<::bedrock::protocol::Fade, 2168>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "event");
                    std::get<3>(out.event) = std::move(*v);
                }
                break;
            case 4:
                out.event.emplace<4>();
                {
                    auto v = Serializer<::bedrock::protocol::SeekTo, 2168>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "event");
                    std::get<4>(out.event) = std::move(*v);
                }
                break;
            case 5:
                out.event.emplace<5>();
                {
                    auto v = Serializer<::bedrock::protocol::Pause, 2168>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "event");
                    std::get<5>(out.event) = std::move(*v);
                }
                break;
            case 6:
                out.event.emplace<6>();
                {
                    auto v = Serializer<::bedrock::protocol::Resume, 2168>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "event");
                    std::get<6>(out.event) = std::move(*v);
                }
                break;
            default:
                return stream.fail(Errc::unknown_value, "event");
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundUpdateSoundDataPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundUpdateSoundDataPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint64_t>(value.server_sound_handle);
    stream.writeVarInt<std::uint32_t>(value.event.index());
    switch (value.event.index()) {
    case 0:
        {
            auto r = Serializer<::bedrock::protocol::Stop, 2225>::serialize(stream, std::get<0>(value.event));
            if (!r) return stream.fail(r.error(), "event");
        }
        break;
    case 1:
        {
            auto r = Serializer<::bedrock::protocol::SetVolume, 2225>::serialize(stream, std::get<1>(value.event));
            if (!r) return stream.fail(r.error(), "event");
        }
        break;
    case 2:
        {
            auto r = Serializer<::bedrock::protocol::SetPitch, 2225>::serialize(stream, std::get<2>(value.event));
            if (!r) return stream.fail(r.error(), "event");
        }
        break;
    case 3:
        {
            auto r = Serializer<::bedrock::protocol::Fade, 2225>::serialize(stream, std::get<3>(value.event));
            if (!r) return stream.fail(r.error(), "event");
        }
        break;
    case 4:
        {
            auto r = Serializer<::bedrock::protocol::SeekTo, 2225>::serialize(stream, std::get<4>(value.event));
            if (!r) return stream.fail(r.error(), "event");
        }
        break;
    case 5:
        {
            auto r = Serializer<::bedrock::protocol::Pause, 2225>::serialize(stream, std::get<5>(value.event));
            if (!r) return stream.fail(r.error(), "event");
        }
        break;
    case 6:
        {
            auto r = Serializer<::bedrock::protocol::Resume, 2225>::serialize(stream, std::get<6>(value.event));
            if (!r) return stream.fail(r.error(), "event");
        }
        break;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundUpdateSoundDataPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundUpdateSoundDataPacket, Errc>
{
    ::bedrock::protocol::ClientboundUpdateSoundDataPacket out;
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_sound_handle");
        out.server_sound_handle = static_cast<::bedrock::protocol::ServerSoundHandle>(*v);
    }
    {
        auto tag0 = stream.readVarInt<std::uint32_t>();
        if (!tag0) return stream.fail(tag0.error(), "event");
        switch (*tag0) {
        case 0:
            out.event.emplace<0>();
            {
                auto v = Serializer<::bedrock::protocol::Stop, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event");
                std::get<0>(out.event) = std::move(*v);
            }
            break;
        case 1:
            out.event.emplace<1>();
            {
                auto v = Serializer<::bedrock::protocol::SetVolume, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event");
                std::get<1>(out.event) = std::move(*v);
            }
            break;
        case 2:
            out.event.emplace<2>();
            {
                auto v = Serializer<::bedrock::protocol::SetPitch, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event");
                std::get<2>(out.event) = std::move(*v);
            }
            break;
        case 3:
            out.event.emplace<3>();
            {
                auto v = Serializer<::bedrock::protocol::Fade, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event");
                std::get<3>(out.event) = std::move(*v);
            }
            break;
        case 4:
            out.event.emplace<4>();
            {
                auto v = Serializer<::bedrock::protocol::SeekTo, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event");
                std::get<4>(out.event) = std::move(*v);
            }
            break;
        case 5:
            out.event.emplace<5>();
            {
                auto v = Serializer<::bedrock::protocol::Pause, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event");
                std::get<5>(out.event) = std::move(*v);
            }
            break;
        case 6:
            out.event.emplace<6>();
            {
                auto v = Serializer<::bedrock::protocol::Resume, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "event");
                std::get<6>(out.event) = std::move(*v);
            }
            break;
        default:
            return stream.fail(Errc::unknown_value, "event");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 407>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 407>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 408>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 408>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 408>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 408>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 428>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 428>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 431>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 431>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 440>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 440>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 448>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 448>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 465>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 465>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 471>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 471>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 475>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 475>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 475>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 475>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 486>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 486>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 503>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 503>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 527>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 527>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 534>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 534>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 554>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 554>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 557>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 557>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 560>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 560>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 567>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 567>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 575>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 575>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 589>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 589>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 618>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 618>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 622>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 622>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 630>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 630>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 649>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 649>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 662>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 662>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 671>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 671>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 685>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 685>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 712>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 712>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 729>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 729>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 766>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacket, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 766>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 786>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 766>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    return {};
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 786>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v786::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 766>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 800>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 800>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    return {};
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 800>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v786::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 800>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 818>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 818>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    return {};
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 818>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v786::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 818>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 819>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 819>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    return {};
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 819>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v786::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 819>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 827>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 827>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    return {};
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 827>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v786::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 827>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 844>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 844>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    return {};
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 844>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v786::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 844>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 898>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 898>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    return {};
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 898>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v786::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 898>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 924>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 924>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    return {};
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 924>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v786::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 924>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 944>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 944>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    return {};
}

auto Serializer<::bedrock::protocol::v786::LevelSoundEventPacket, 944>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v786::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 944>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::LevelSoundEventPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 975>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        stream.writeVarInt<std::uint32_t>(*n);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    stream.write<bool>(value.fire_at_position.has_value());
    if (value.fire_at_position.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.fire_at_position));
            if (!r) return stream.fail(r.error(), "fire_at_position");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::LevelSoundEventPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::v975::LevelSoundEventPacket out;
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 975>(*v);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fire_at_position");
        if (*present0) {
            out.fire_at_position.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fire_at_position");
                (*out.fire_at_position) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::LevelSoundEventPacket, 1001>::serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelSoundEventPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.sound_event);
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.actor_identifier);
    stream.write<bool>(value.is_baby);
    stream.write<bool>(value.is_global);
    stream.write<std::int64_t>(value.actor);
    stream.write<bool>(value.fire_at_position.has_value());
    if (value.fire_at_position.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, (*value.fire_at_position));
            if (!r) return stream.fail(r.error(), "fire_at_position");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::LevelSoundEventPacket, 1001>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelSoundEventPacket, Errc>
{
    ::bedrock::protocol::LevelSoundEventPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "sound_event");
        out.sound_event = std::move(*v);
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "actor_identifier");
        out.actor_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby");
        out.is_baby = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    {
        auto v = stream.read<std::int64_t>();
        if (!v) return stream.fail(v.error(), "actor");
        out.actor = static_cast<::bedrock::protocol::ActorUniqueID>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "fire_at_position");
        if (*present0) {
            out.fire_at_position.emplace();
            {
                auto v = Serializer<::bedrock::protocol::Vec3, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "fire_at_position");
                (*out.fire_at_position) = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::RecordStartedPacket, 2193>::serialize(BinaryWriter &stream, const ::bedrock::protocol::RecordStartedPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::BlockPos, 407>::serialize(stream, value.block_pos);
        if (!r) return stream.fail(r.error(), "block_pos");
    }
    stream.write<std::uint64_t>(value.server_sound_handle);
    return {};
}

auto Serializer<::bedrock::protocol::RecordStartedPacket, 2193>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RecordStartedPacket, Errc>
{
    ::bedrock::protocol::RecordStartedPacket out;
    {
        auto v = Serializer<::bedrock::protocol::BlockPos, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "block_pos");
        out.block_pos = std::move(*v);
    }
    {
        auto v = stream.read<std::uint64_t>();
        if (!v) return stream.fail(v.error(), "server_sound_handle");
        out.server_sound_handle = static_cast<::bedrock::protocol::ServerSoundHandle>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::StopSoundPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StopSoundPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.stop_all);
    return {};
}

auto Serializer<::bedrock::protocol::v407::StopSoundPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StopSoundPacket, Errc>
{
    ::bedrock::protocol::v407::StopSoundPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "stop_all");
        out.stop_all = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::StopSoundPacket, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::StopSoundPacket &value) -> std::expected<void, Errc>
{
    stream.write(value.name);
    stream.write<bool>(value.stop_all);
    stream.write<bool>(value.stop_music_legacy);
    return {};
}

auto Serializer<::bedrock::protocol::StopSoundPacket, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StopSoundPacket, Errc>
{
    ::bedrock::protocol::StopSoundPacket out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "name");
        out.name = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "stop_all");
        out.stop_all = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "stop_music_legacy");
        out.stop_music_legacy = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::SignedAudioContent, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SignedAudioContent &value) -> std::expected<void, Errc>
{
    stream.write(value.compact_jwt);
    return {};
}

auto Serializer<::bedrock::protocol::SignedAudioContent, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SignedAudioContent, Errc>
{
    ::bedrock::protocol::SignedAudioContent out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "compact_jwt");
        out.compact_jwt = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AudioContentPlaybackType, 2225>::serialize(BinaryWriter &stream, ::bedrock::protocol::AudioContentPlaybackType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::AudioContentPlaybackType, 2225>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::AudioContentPlaybackType, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AudioContentPlaybackType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::AudioContentPlaybackType, 2225>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::AudioContentPlaybackType, 2259>::serialize(BinaryWriter &stream, ::bedrock::protocol::AudioContentPlaybackType value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::AudioContentPlaybackType, 2259>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::AudioContentPlaybackType, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AudioContentPlaybackType, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::AudioContentPlaybackType, 2259>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::serialize(stream, value.shared_metadata);
        if (!r) return stream.fail(r.error(), "shared_metadata");
    }
    {
        auto r = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::serialize(stream, value.playback_content);
        if (!r) return stream.fail(r.error(), "playback_content");
    }
    {
        auto r = Serializer<::bedrock::protocol::AudioContentPlaybackType, 2225>::serialize(stream, value.playback_type);
        if (!r) return stream.fail(r.error(), "playback_type");
    }
    {
        auto r = Serializer<::bedrock::protocol::v2193::PlaySoundPacket, 2193>::serialize(stream, value.play_sound);
        if (!r) return stream.fail(r.error(), "play_sound");
    }
    return {};
}

auto Serializer<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket, Errc>
{
    ::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket out;
    {
        auto v = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "shared_metadata");
        out.shared_metadata = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "playback_content");
        out.playback_content = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::AudioContentPlaybackType, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "playback_type");
        out.playback_type = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v2193::PlaySoundPacket, 2193>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "play_sound");
        out.play_sound = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundPlayAudioContentPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundPlayAudioContentPacket &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::serialize(stream, value.shared_metadata);
        if (!r) return stream.fail(r.error(), "shared_metadata");
    }
    {
        auto r = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::serialize(stream, value.playback_content);
        if (!r) return stream.fail(r.error(), "playback_content");
    }
    {
        auto r = Serializer<::bedrock::protocol::AudioContentPlaybackType, 2259>::serialize(stream, value.playback_type);
        if (!r) return stream.fail(r.error(), "playback_type");
    }
    {
        auto r = Serializer<::bedrock::protocol::PlaySoundPacket, 2259>::serialize(stream, value.play_sound);
        if (!r) return stream.fail(r.error(), "play_sound");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundPlayAudioContentPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundPlayAudioContentPacket, Errc>
{
    ::bedrock::protocol::ClientboundPlayAudioContentPacket out;
    {
        auto v = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "shared_metadata");
        out.shared_metadata = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "playback_content");
        out.playback_content = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::AudioContentPlaybackType, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "playback_type");
        out.playback_type = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::PlaySoundPacket, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "play_sound");
        out.play_sound = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::AudioContentRegistrationEntry, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::AudioContentRegistrationEntry &value) -> std::expected<void, Errc>
{
    stream.write(value.audio_content_id);
    {
        auto r = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::serialize(stream, value.shared_metadata);
        if (!r) return stream.fail(r.error(), "shared_metadata");
    }
    {
        auto r = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::serialize(stream, value.server_content);
        if (!r) return stream.fail(r.error(), "server_content");
    }
    {
        auto r = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::serialize(stream, value.playback_content);
        if (!r) return stream.fail(r.error(), "playback_content");
    }
    return {};
}

auto Serializer<::bedrock::protocol::AudioContentRegistrationEntry, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AudioContentRegistrationEntry, Errc>
{
    ::bedrock::protocol::AudioContentRegistrationEntry out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "audio_content_id");
        out.audio_content_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "shared_metadata");
        out.shared_metadata = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "server_content");
        out.server_content = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "playback_content");
        out.playback_content = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerboundRegisterAudioContentPacket, 2225>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundRegisterAudioContentPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.registrations.size());
    for (std::size_t i0 = 0; const auto &e0 : value.registrations) {
        {
            auto r = Serializer<::bedrock::protocol::AudioContentRegistrationEntry, 2225>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "registrations", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundRegisterAudioContentPacket, 2225>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundRegisterAudioContentPacket, Errc>
{
    ::bedrock::protocol::ServerboundRegisterAudioContentPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "registrations");
        out.registrations.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.registrations.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::AudioContentRegistrationEntry, 2225>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "registrations", i0);
                out.registrations.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.request_id);
    stream.write(value.sound_event_name);
    return {};
}

auto Serializer<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket, Errc>
{
    ::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "request_id");
        out.request_id = *v;
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "sound_event_name");
        out.sound_event_name = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MusicPlaybackState, 2259>::serialize(BinaryWriter &stream, ::bedrock::protocol::MusicPlaybackState value) -> std::expected<void, Errc>
{
    const auto name = detail::name_of(detail::Naming<::bedrock::protocol::MusicPlaybackState, 2259>::written, value);
    if (!name) return std::unexpected(Errc::unknown_value);
    stream.write(*name);
    return {};
}

auto Serializer<::bedrock::protocol::MusicPlaybackState, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MusicPlaybackState, Errc>
{
    auto v = stream.read<std::string>();
    if (!v) return std::unexpected(v.error());
    const auto value = detail::value_of(detail::Naming<::bedrock::protocol::MusicPlaybackState, 2259>::read, *v);
    if (!value) return std::unexpected(Errc::unknown_value);
    return *value;
}

auto Serializer<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.request_id);
    {
        auto r = Serializer<::bedrock::protocol::MusicPlaybackState, 2259>::serialize(stream, value.state);
        if (!r) return stream.fail(r.error(), "state");
    }
    {
        auto r = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::serialize(stream, value.shared_metadata);
        if (!r) return stream.fail(r.error(), "shared_metadata");
    }
    {
        auto r = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::serialize(stream, value.playback_content);
        if (!r) return stream.fail(r.error(), "playback_content");
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket, Errc>
{
    ::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "request_id");
        out.request_id = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::MusicPlaybackState, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "state");
        out.state = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "shared_metadata");
        out.shared_metadata = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SignedAudioContent, 2225>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "playback_content");
        out.playback_content = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MusicPlaybackFailureEntry, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MusicPlaybackFailureEntry &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::MusicPlaybackState, 2259>::serialize(stream, value.state);
        if (!r) return stream.fail(r.error(), "state");
    }
    stream.write(value.description);
    return {};
}

auto Serializer<::bedrock::protocol::MusicPlaybackFailureEntry, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MusicPlaybackFailureEntry, Errc>
{
    ::bedrock::protocol::MusicPlaybackFailureEntry out;
    {
        auto v = Serializer<::bedrock::protocol::MusicPlaybackState, 2259>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "state");
        out.state = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "description");
        out.description = std::move(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket, 2259>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundMusicPlaybackFailurePacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.failures.size());
    for (std::size_t i0 = 0; const auto &e0 : value.failures) {
        {
            auto r = Serializer<::bedrock::protocol::MusicPlaybackFailureEntry, 2259>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "failures", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket, 2259>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundMusicPlaybackFailurePacket, Errc>
{
    ::bedrock::protocol::ClientboundMusicPlaybackFailurePacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "failures");
        out.failures.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.failures.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MusicPlaybackFailureEntry, 2259>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "failures", i0);
                out.failures.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 407>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 407>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 407>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 407>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 408>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 408>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 408>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 408>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 408>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 408>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 422>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 408>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 422>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 422>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 408>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 422>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 428>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 422>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 428>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 422>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 431>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 422>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 431>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 422>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 440>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 440>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 440>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 440>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 448>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 440>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 448>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 440>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 465>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 440>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 465>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 440>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 471>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 440>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 471>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 440>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 475>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 475>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 440>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 475>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 475>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 440>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 486>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 486>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 486>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 486>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 503>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 503>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 503>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 503>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 527>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 527>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 527>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 527>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 534>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 534>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 534>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 534>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 554>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 534>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 554>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 534>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 557>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 534>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 557>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 534>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 560>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 560>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 560>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 560>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 567>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 567>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 567>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 567>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 575>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 567>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 575>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 567>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 589>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 567>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 589>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 567>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 618>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 567>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 618>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 567>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 622>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 567>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 622>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 567>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 630>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 567>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 630>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 567>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 649>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 649>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 649>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 649>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 662>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 662>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 662>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 662>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 671>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 662>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 671>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 662>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 685>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 685>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 685>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 685>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 712>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 685>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 712>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 685>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 729>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 685>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 729>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 685>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV1 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 766>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    {
        const auto n = detail::to_number<::bedrock::protocol::ActorType, 766>(value.entity_type);
        if (!n) return stream.fail(n.error(), "entity_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV1, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV1, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV1 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 766>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entity_type");
        const auto e = detail::to_value<::bedrock::protocol::ActorType, 766>(*v);
        if (!e) return stream.fail(e.error(), "entity_type");
        out.entity_type = *e;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 407>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 407>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 408>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 408>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 408>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 408>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 428>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 428>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 428>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 428>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 431>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 431>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 440>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 440>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 440>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 440>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 448>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 448>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 448>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 448>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 465>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 465>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 471>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 471>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 471>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 471>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 475>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 475>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 475>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 475>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 486>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 486>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 486>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 486>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 503>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 503>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 503>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 503>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 527>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 527>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 527>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 527>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 534>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 534>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 534>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 534>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 554>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 554>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 557>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 557>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 557>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 557>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 560>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 560>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 560>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 560>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 567>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 567>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 575>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 575>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 589>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 589>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 618>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 618>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 618>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 618>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 622>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 622>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 622>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 622>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 630>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 630>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 630>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 630>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 649>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 649>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 649>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 649>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 662>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 662>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 662>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 662>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 671>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 671>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 685>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 685>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 712>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 712>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 712>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 712>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 729>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 729>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 729>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 729>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 766>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::LevelSoundEventPacketV2 &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::LevelSoundEvent, 766>(value.event_id);
        if (!n) return stream.fail(n.error(), "event_id");
        const auto w = static_cast<std::uint8_t>(*n);
        if (static_cast<std::uint32_t>(w) != *n) return stream.fail(Errc::out_of_range, "event_id");
        stream.write<std::uint8_t>(w);
    }
    {
        auto r = Serializer<::bedrock::protocol::Vec3, 407>::serialize(stream, value.pos);
        if (!r) return stream.fail(r.error(), "pos");
    }
    stream.writeVarInt<std::int32_t>(value.data);
    stream.write(value.entity_identifier);
    stream.write<bool>(value.is_baby_mob);
    stream.write<bool>(value.is_global);
    return {};
}

auto Serializer<::bedrock::protocol::v407::LevelSoundEventPacketV2, 766>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::LevelSoundEventPacketV2, Errc>
{
    ::bedrock::protocol::v407::LevelSoundEventPacketV2 out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "event_id");
        const auto n = static_cast<std::uint32_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "event_id");
        const auto e = detail::to_value<::bedrock::protocol::LevelSoundEvent, 766>(n);
        if (!e) return stream.fail(e.error(), "event_id");
        out.event_id = *e;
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
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "entity_identifier");
        out.entity_identifier = std::move(*v);
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_baby_mob");
        out.is_baby_mob = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "is_global");
        out.is_global = *v;
    }
    return out;
}

}  // namespace bedrock::protocol
