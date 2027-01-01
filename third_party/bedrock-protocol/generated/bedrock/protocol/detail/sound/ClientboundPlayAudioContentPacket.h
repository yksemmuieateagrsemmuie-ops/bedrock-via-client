#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/sound/AudioContentPlaybackType.h>
#include <bedrock/protocol/detail/sound/PlaySoundPacket.h>
#include <bedrock/protocol/detail/sound/SignedAudioContent.h>

namespace bedrock::protocol {

namespace v2225 {

struct ClientboundPlayAudioContentPacket {
    static constexpr int Id = 359;
    ::bedrock::protocol::SignedAudioContent shared_metadata{};
    ::bedrock::protocol::SignedAudioContent playback_content{};
    ::bedrock::protocol::AudioContentPlaybackType playback_type{};
    ::bedrock::protocol::v2193::PlaySoundPacket play_sound{};

    friend bool operator==(const ClientboundPlayAudioContentPacket &, const ClientboundPlayAudioContentPacket &) = default;
};

}  // namespace v2225

struct ClientboundPlayAudioContentPacket {
    static constexpr int Id = 359;
    ::bedrock::protocol::SignedAudioContent shared_metadata{};
    ::bedrock::protocol::SignedAudioContent playback_content{};
    ::bedrock::protocol::AudioContentPlaybackType playback_type{};
    ::bedrock::protocol::PlaySoundPacket play_sound{};

    friend bool operator==(const ClientboundPlayAudioContentPacket &, const ClientboundPlayAudioContentPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundPlayAudioContentPacket_;

template <int V> requires (V >= 2225 && V < 2259)
struct ClientboundPlayAudioContentPacket_<V> { using type = ::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket; };

template <int V> requires (V == 2259)
struct ClientboundPlayAudioContentPacket_<V> { using type = ::bedrock::protocol::ClientboundPlayAudioContentPacket; };

}  // namespace detail

template <int V> using ClientboundPlayAudioContentPacket_ = typename detail::ClientboundPlayAudioContentPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket>{"ClientboundPlayAudioContentPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket>{{
    "shared_metadata",
    "playback_content",
    "playback_type",
    "play_sound",
}};

template <>
struct field_accessor<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.shared_metadata;
        }
        else if constexpr (I == 1) {
            return value.playback_content;
        }
        else if constexpr (I == 2) {
            return value.playback_type;
        }
        else {
            return value.play_sound;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundPlayAudioContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundPlayAudioContentPacket>{"ClientboundPlayAudioContentPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ClientboundPlayAudioContentPacket>{{
    "shared_metadata",
    "playback_content",
    "playback_type",
    "play_sound",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundPlayAudioContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.shared_metadata;
        }
        else if constexpr (I == 1) {
            return value.playback_content;
        }
        else if constexpr (I == 2) {
            return value.playback_type;
        }
        else {
            return value.play_sound;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket, V> : Serializer<::bedrock::protocol::v2225::ClientboundPlayAudioContentPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ClientboundPlayAudioContentPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundPlayAudioContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundPlayAudioContentPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ClientboundPlayAudioContentPacket, V> : Serializer<::bedrock::protocol::ClientboundPlayAudioContentPacket, 2259> {};

}  // namespace bedrock::protocol
