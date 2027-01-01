#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/sound/AudioContentPlaybackType.h>
#include <bedrock/protocol/detail/sound/AudioContentRegistrationEntry.h>
#include <bedrock/protocol/detail/sound/ClientboundMusicPlaybackFailurePacket.h>
#include <bedrock/protocol/detail/sound/ClientboundOnlineMusicPlaybackResponsePacket.h>
#include <bedrock/protocol/detail/sound/ClientboundPlayAudioContentPacket.h>
#include <bedrock/protocol/detail/sound/ClientboundUpdateSoundDataPacket.h>
#include <bedrock/protocol/detail/sound/Fade.h>
#include <bedrock/protocol/detail/sound/LevelSoundEvent.h>
#include <bedrock/protocol/detail/sound/LevelSoundEventPacket.h>
#include <bedrock/protocol/detail/sound/LevelSoundEventPacketV1.h>
#include <bedrock/protocol/detail/sound/LevelSoundEventPacketV2.h>
#include <bedrock/protocol/detail/sound/MusicPlaybackFailureEntry.h>
#include <bedrock/protocol/detail/sound/MusicPlaybackState.h>
#include <bedrock/protocol/detail/sound/Pause.h>
#include <bedrock/protocol/detail/sound/PlaySoundPacket.h>
#include <bedrock/protocol/detail/sound/RecordStartedPacket.h>
#include <bedrock/protocol/detail/sound/Resume.h>
#include <bedrock/protocol/detail/sound/SeekTo.h>
#include <bedrock/protocol/detail/sound/ServerSoundHandle.h>
#include <bedrock/protocol/detail/sound/ServerboundRegisterAudioContentPacket.h>
#include <bedrock/protocol/detail/sound/ServerboundRequestOnlineMusicPlaybackPacket.h>
#include <bedrock/protocol/detail/sound/SetPitch.h>
#include <bedrock/protocol/detail/sound/SetVolume.h>
#include <bedrock/protocol/detail/sound/SignedAudioContent.h>
#include <bedrock/protocol/detail/sound/SoundAttachOptions.h>
#include <bedrock/protocol/detail/sound/SoundDataEvent.h>
#include <bedrock/protocol/detail/sound/SoundDataEventType.h>
#include <bedrock/protocol/detail/sound/Stop.h>
#include <bedrock/protocol/detail/sound/StopSoundPacket.h>

namespace bedrock::protocol {

template <int V>
struct sound_types;

template <int V> requires (V >= 407 && V < 712)
struct sound_types<V> {
    using types = type_list<
        ::bedrock::protocol::LevelSoundEvent,
        ::bedrock::protocol::v407::PlaySoundPacket,
        ::bedrock::protocol::v407::SoundDataEvent,
        ::bedrock::protocol::v407::LevelSoundEventPacket,
        ::bedrock::protocol::v407::StopSoundPacket,
        ::bedrock::protocol::v407::LevelSoundEventPacketV1,
        ::bedrock::protocol::v407::LevelSoundEventPacketV2>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 786)
struct sound_types<V> {
    using types = type_list<
        ::bedrock::protocol::LevelSoundEvent,
        ::bedrock::protocol::v407::PlaySoundPacket,
        ::bedrock::protocol::v407::SoundDataEvent,
        ::bedrock::protocol::v407::LevelSoundEventPacket,
        ::bedrock::protocol::StopSoundPacket,
        ::bedrock::protocol::v407::LevelSoundEventPacketV1,
        ::bedrock::protocol::v407::LevelSoundEventPacketV2>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 786 && V < 944)
struct sound_types<V> {
    using types = type_list<
        ::bedrock::protocol::LevelSoundEvent,
        ::bedrock::protocol::v407::PlaySoundPacket,
        ::bedrock::protocol::v407::SoundDataEvent,
        ::bedrock::protocol::v786::LevelSoundEventPacket,
        ::bedrock::protocol::StopSoundPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 975)
struct sound_types<V> {
    using types = type_list<
        ::bedrock::protocol::LevelSoundEvent,
        ::bedrock::protocol::v944::PlaySoundPacket,
        ::bedrock::protocol::v407::SoundDataEvent,
        ::bedrock::protocol::v786::LevelSoundEventPacket,
        ::bedrock::protocol::StopSoundPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 975 && V < 1001)
struct sound_types<V> {
    using types = type_list<
        ::bedrock::protocol::LevelSoundEvent,
        ::bedrock::protocol::v975::PlaySoundPacket,
        ::bedrock::protocol::v407::SoundDataEvent,
        ::bedrock::protocol::v975::LevelSoundEventPacket,
        ::bedrock::protocol::StopSoundPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 1001 && V < 2168)
struct sound_types<V> {
    using types = type_list<
        ::bedrock::protocol::LevelSoundEvent,
        ::bedrock::protocol::v975::PlaySoundPacket,
        ::bedrock::protocol::v407::SoundDataEvent,
        ::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket,
        ::bedrock::protocol::LevelSoundEventPacket,
        ::bedrock::protocol::StopSoundPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2193)
struct sound_types<V> {
    using types = type_list<
        ::bedrock::protocol::LevelSoundEvent,
        ::bedrock::protocol::v2168::PlaySoundPacket,
        ::bedrock::protocol::Stop,
        ::bedrock::protocol::SetVolume,
        ::bedrock::protocol::SetPitch,
        ::bedrock::protocol::Fade,
        ::bedrock::protocol::SeekTo,
        ::bedrock::protocol::Pause,
        ::bedrock::protocol::Resume,
        ::bedrock::protocol::ClientboundUpdateSoundDataPacket,
        ::bedrock::protocol::LevelSoundEventPacket,
        ::bedrock::protocol::StopSoundPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V < 2225)
struct sound_types<V> {
    using types = type_list<
        ::bedrock::protocol::LevelSoundEvent,
        ::bedrock::protocol::v2193::PlaySoundPacket,
        ::bedrock::protocol::Stop,
        ::bedrock::protocol::SetVolume,
        ::bedrock::protocol::SetPitch,
        ::bedrock::protocol::Fade,
        ::bedrock::protocol::SeekTo,
        ::bedrock::protocol::Pause,
        ::bedrock::protocol::Resume,
        ::bedrock::protocol::ClientboundUpdateSoundDataPacket,
        ::bedrock::protocol::LevelSoundEventPacket,
        ::bedrock::protocol::RecordStartedPacket,
        ::bedrock::protocol::StopSoundPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V < 2259)
struct sound_types<V> {
    using types = type_list<
        ::bedrock::protocol::LevelSoundEvent,
        ::bedrock::protocol::v2193::PlaySoundPacket,
        ::bedrock::protocol::SoundDataEventType,
        ::bedrock::protocol::Stop,
        ::bedrock::protocol::SetVolume,
        ::bedrock::protocol::SetPitch,
        ::bedrock::protocol::Fade,
        ::bedrock::protocol::SeekTo,
        ::bedrock::protocol::Pause,
        ::bedrock::protocol::Resume,
        ::bedrock::protocol::ClientboundUpdateSoundDataPacket,
        ::bedrock::protocol::LevelSoundEventPacket,
        ::bedrock::protocol::RecordStartedPacket,
        ::bedrock::protocol::StopSoundPacket,
        ::bedrock::protocol::SignedAudioContent,
        ::bedrock::protocol::AudioContentPlaybackType,
        ::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket,
        ::bedrock::protocol::AudioContentRegistrationEntry,
        ::bedrock::protocol::ServerboundRegisterAudioContentPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct sound_types<V> {
    using types = type_list<
        ::bedrock::protocol::LevelSoundEvent,
        ::bedrock::protocol::SoundAttachOptions,
        ::bedrock::protocol::PlaySoundPacket,
        ::bedrock::protocol::SoundDataEventType,
        ::bedrock::protocol::Stop,
        ::bedrock::protocol::SetVolume,
        ::bedrock::protocol::SetPitch,
        ::bedrock::protocol::Fade,
        ::bedrock::protocol::SeekTo,
        ::bedrock::protocol::Pause,
        ::bedrock::protocol::Resume,
        ::bedrock::protocol::ClientboundUpdateSoundDataPacket,
        ::bedrock::protocol::LevelSoundEventPacket,
        ::bedrock::protocol::RecordStartedPacket,
        ::bedrock::protocol::StopSoundPacket,
        ::bedrock::protocol::SignedAudioContent,
        ::bedrock::protocol::AudioContentPlaybackType,
        ::bedrock::protocol::ClientboundPlayAudioContentPacket,
        ::bedrock::protocol::AudioContentRegistrationEntry,
        ::bedrock::protocol::ServerboundRegisterAudioContentPacket,
        ::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket,
        ::bedrock::protocol::MusicPlaybackState,
        ::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket,
        ::bedrock::protocol::MusicPlaybackFailureEntry,
        ::bedrock::protocol::ClientboundMusicPlaybackFailurePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
