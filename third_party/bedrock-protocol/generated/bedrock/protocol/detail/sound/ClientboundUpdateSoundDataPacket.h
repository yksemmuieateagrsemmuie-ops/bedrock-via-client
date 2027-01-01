#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/sound/Fade.h>
#include <bedrock/protocol/detail/sound/Pause.h>
#include <bedrock/protocol/detail/sound/Resume.h>
#include <bedrock/protocol/detail/sound/SeekTo.h>
#include <bedrock/protocol/detail/sound/ServerSoundHandle.h>
#include <bedrock/protocol/detail/sound/SetPitch.h>
#include <bedrock/protocol/detail/sound/SetVolume.h>
#include <bedrock/protocol/detail/sound/SoundDataEvent.h>
#include <bedrock/protocol/detail/sound/Stop.h>

namespace bedrock::protocol {

namespace v1001 {

struct ClientboundUpdateSoundDataPacket {
    static constexpr int Id = 348;
    ::bedrock::protocol::ServerSoundHandle server_sound_handle{};
    ::bedrock::protocol::v407::SoundDataEvent sound_event{};

    friend bool operator==(const ClientboundUpdateSoundDataPacket &, const ClientboundUpdateSoundDataPacket &) = default;
};

}  // namespace v1001

struct ClientboundUpdateSoundDataPacket {
    static constexpr int Id = 348;
    ::bedrock::protocol::ServerSoundHandle server_sound_handle{};
    std::variant<::bedrock::protocol::Stop, ::bedrock::protocol::SetVolume, ::bedrock::protocol::SetPitch, ::bedrock::protocol::Fade, ::bedrock::protocol::SeekTo, ::bedrock::protocol::Pause, ::bedrock::protocol::Resume> event{};

    friend bool operator==(const ClientboundUpdateSoundDataPacket &, const ClientboundUpdateSoundDataPacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundUpdateSoundDataPacket_;

template <int V> requires (V >= 1001 && V < 2168)
struct ClientboundUpdateSoundDataPacket_<V> { using type = ::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ClientboundUpdateSoundDataPacket_<V> { using type = ::bedrock::protocol::ClientboundUpdateSoundDataPacket; };

}  // namespace detail

template <int V> using ClientboundUpdateSoundDataPacket_ = typename detail::ClientboundUpdateSoundDataPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket>{"ClientboundUpdateSoundDataPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket>{{
    "server_sound_handle",
    "sound_event",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.server_sound_handle;
        }
        else {
            return value.sound_event;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundUpdateSoundDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundUpdateSoundDataPacket>{"ClientboundUpdateSoundDataPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ClientboundUpdateSoundDataPacket>{{
    "server_sound_handle",
    "event",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundUpdateSoundDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.server_sound_handle;
        }
        else {
            return value.event;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket, V> : Serializer<::bedrock::protocol::v1001::ClientboundUpdateSoundDataPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::ClientboundUpdateSoundDataPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundUpdateSoundDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundUpdateSoundDataPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::ClientboundUpdateSoundDataPacket, V> : Serializer<::bedrock::protocol::ClientboundUpdateSoundDataPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ClientboundUpdateSoundDataPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundUpdateSoundDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundUpdateSoundDataPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundUpdateSoundDataPacket, V> : Serializer<::bedrock::protocol::ClientboundUpdateSoundDataPacket, 2225> {};

}  // namespace bedrock::protocol
