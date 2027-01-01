#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/sound/MusicPlaybackState.h>
#include <bedrock/protocol/detail/sound/SignedAudioContent.h>

namespace bedrock::protocol {

struct ClientboundOnlineMusicPlaybackResponsePacket {
    static constexpr int Id = 363;
    std::uint32_t request_id{};
    ::bedrock::protocol::MusicPlaybackState state{};
    ::bedrock::protocol::SignedAudioContent shared_metadata{};
    ::bedrock::protocol::SignedAudioContent playback_content{};

    friend bool operator==(const ClientboundOnlineMusicPlaybackResponsePacket &, const ClientboundOnlineMusicPlaybackResponsePacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundOnlineMusicPlaybackResponsePacket_;

template <int V> requires (V == 2259)
struct ClientboundOnlineMusicPlaybackResponsePacket_<V> { using type = ::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket; };

}  // namespace detail

template <int V> using ClientboundOnlineMusicPlaybackResponsePacket_ = typename detail::ClientboundOnlineMusicPlaybackResponsePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket>{"ClientboundOnlineMusicPlaybackResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket>{{
    "request_id",
    "state",
    "shared_metadata",
    "playback_content",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.request_id;
        }
        else if constexpr (I == 1) {
            return value.state;
        }
        else if constexpr (I == 2) {
            return value.shared_metadata;
        }
        else {
            return value.playback_content;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket, V> : Serializer<::bedrock::protocol::ClientboundOnlineMusicPlaybackResponsePacket, 2259> {};

}  // namespace bedrock::protocol
