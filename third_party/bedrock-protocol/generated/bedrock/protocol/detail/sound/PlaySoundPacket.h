#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>
#include <bedrock/protocol/detail/sound/ServerSoundHandle.h>
#include <bedrock/protocol/detail/sound/SoundAttachOptions.h>

namespace bedrock::protocol {

namespace v407 {

struct PlaySoundPacket {
    static constexpr int Id = 86;
    std::string name{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    float volume{};
    float pitch{};

    friend bool operator==(const PlaySoundPacket &, const PlaySoundPacket &) = default;
};

}  // namespace v407

namespace v944 {

struct PlaySoundPacket {
    static constexpr int Id = 86;
    std::string name{};
    ::bedrock::protocol::BlockPos pos{};
    float volume{};
    float pitch{};

    friend bool operator==(const PlaySoundPacket &, const PlaySoundPacket &) = default;
};

}  // namespace v944

namespace v975 {

struct PlaySoundPacket {
    static constexpr int Id = 86;
    std::string name{};
    ::bedrock::protocol::BlockPos pos{};
    float volume{};
    float pitch{};
    std::optional<::bedrock::protocol::ServerSoundHandle> server_sound_handle{};

    friend bool operator==(const PlaySoundPacket &, const PlaySoundPacket &) = default;
};

}  // namespace v975

namespace v2168 {

struct PlaySoundPacket {
    static constexpr int Id = 86;
    std::string name{};
    ::bedrock::protocol::BlockPos pos{};
    float volume{};
    float pitch{};
    std::int32_t loop_count{};
    std::optional<::bedrock::protocol::ServerSoundHandle> server_sound_handle{};

    friend bool operator==(const PlaySoundPacket &, const PlaySoundPacket &) = default;
};

}  // namespace v2168

namespace v2193 {

struct PlaySoundPacket {
    static constexpr int Id = 86;
    std::string name{};
    ::bedrock::protocol::BlockPos pos{};
    float volume{};
    float pitch{};
    std::int32_t loop_count{};
    bool bypass_listener_range_check{};
    std::optional<::bedrock::protocol::ServerSoundHandle> server_sound_handle{};
    std::optional<float> playback_position_seconds{};

    friend bool operator==(const PlaySoundPacket &, const PlaySoundPacket &) = default;
};

}  // namespace v2193

struct PlaySoundPacket {
    static constexpr int Id = 86;
    std::string name{};
    ::bedrock::protocol::BlockPos pos{};
    float volume{};
    float pitch{};
    std::int32_t loop_count{};
    bool bypass_listener_range_check{};
    std::optional<::bedrock::protocol::ServerSoundHandle> server_sound_handle{};
    std::optional<float> playback_position_seconds{};
    std::optional<float> start_delay_seconds{};
    std::optional<::bedrock::protocol::SoundAttachOptions> attach_options{};

    friend bool operator==(const PlaySoundPacket &, const PlaySoundPacket &) = default;
};

namespace detail {

template <int V>
struct PlaySoundPacket_;

template <int V> requires (V >= 407 && V < 944)
struct PlaySoundPacket_<V> { using type = ::bedrock::protocol::v407::PlaySoundPacket; };

template <int V> requires (V >= 944 && V < 975)
struct PlaySoundPacket_<V> { using type = ::bedrock::protocol::v944::PlaySoundPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct PlaySoundPacket_<V> { using type = ::bedrock::protocol::v975::PlaySoundPacket; };

template <int V> requires (V >= 2168 && V < 2193)
struct PlaySoundPacket_<V> { using type = ::bedrock::protocol::v2168::PlaySoundPacket; };

template <int V> requires (V >= 2193 && V < 2259)
struct PlaySoundPacket_<V> { using type = ::bedrock::protocol::v2193::PlaySoundPacket; };

template <int V> requires (V == 2259)
struct PlaySoundPacket_<V> { using type = ::bedrock::protocol::PlaySoundPacket; };

}  // namespace detail

template <int V> using PlaySoundPacket_ = typename detail::PlaySoundPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PlaySoundPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PlaySoundPacket>{"PlaySoundPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::PlaySoundPacket>{{
    "name",
    "pos",
    "volume",
    "pitch",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PlaySoundPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.volume;
        }
        else {
            return value.pitch;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::PlaySoundPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::PlaySoundPacket>{"PlaySoundPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v944::PlaySoundPacket>{{
    "name",
    "pos",
    "volume",
    "pitch",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::PlaySoundPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.volume;
        }
        else {
            return value.pitch;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::PlaySoundPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::PlaySoundPacket>{"PlaySoundPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v975::PlaySoundPacket>{{
    "name",
    "pos",
    "volume",
    "pitch",
    "server_sound_handle",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::PlaySoundPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.volume;
        }
        else if constexpr (I == 3) {
            return value.pitch;
        }
        else {
            return value.server_sound_handle;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::PlaySoundPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::PlaySoundPacket>{"PlaySoundPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v2168::PlaySoundPacket>{{
    "name",
    "pos",
    "volume",
    "pitch",
    "loop_count",
    "server_sound_handle",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::PlaySoundPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.volume;
        }
        else if constexpr (I == 3) {
            return value.pitch;
        }
        else if constexpr (I == 4) {
            return value.loop_count;
        }
        else {
            return value.server_sound_handle;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2193::PlaySoundPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2193::PlaySoundPacket>{"PlaySoundPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v2193::PlaySoundPacket>{{
    "name",
    "pos",
    "volume",
    "pitch",
    "loop_count",
    "bypass_listener_range_check",
    "server_sound_handle",
    "playback_position_seconds",
}};

template <>
struct field_accessor<::bedrock::protocol::v2193::PlaySoundPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.volume;
        }
        else if constexpr (I == 3) {
            return value.pitch;
        }
        else if constexpr (I == 4) {
            return value.loop_count;
        }
        else if constexpr (I == 5) {
            return value.bypass_listener_range_check;
        }
        else if constexpr (I == 6) {
            return value.server_sound_handle;
        }
        else {
            return value.playback_position_seconds;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlaySoundPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlaySoundPacket>{"PlaySoundPacket"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::PlaySoundPacket>{{
    "name",
    "pos",
    "volume",
    "pitch",
    "loop_count",
    "bypass_listener_range_check",
    "server_sound_handle",
    "playback_position_seconds",
    "start_delay_seconds",
    "attach_options",
}};

template <>
struct field_accessor<::bedrock::protocol::PlaySoundPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.volume;
        }
        else if constexpr (I == 3) {
            return value.pitch;
        }
        else if constexpr (I == 4) {
            return value.loop_count;
        }
        else if constexpr (I == 5) {
            return value.bypass_listener_range_check;
        }
        else if constexpr (I == 6) {
            return value.server_sound_handle;
        }
        else if constexpr (I == 7) {
            return value.playback_position_seconds;
        }
        else if constexpr (I == 8) {
            return value.start_delay_seconds;
        }
        else {
            return value.attach_options;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PlaySoundPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlaySoundPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlaySoundPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::PlaySoundPacket, V> : Serializer<::bedrock::protocol::v407::PlaySoundPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v944::PlaySoundPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::PlaySoundPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::PlaySoundPacket, Errc>;
};

template <int V> requires (V >= 944 && V < 975)
struct Serializer<::bedrock::protocol::v944::PlaySoundPacket, V> : Serializer<::bedrock::protocol::v944::PlaySoundPacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::v975::PlaySoundPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::PlaySoundPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::PlaySoundPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v975::PlaySoundPacket, V> : Serializer<::bedrock::protocol::v975::PlaySoundPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::v2168::PlaySoundPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PlaySoundPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PlaySoundPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::PlaySoundPacket, V> : Serializer<::bedrock::protocol::v2168::PlaySoundPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::v2193::PlaySoundPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2193::PlaySoundPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2193::PlaySoundPacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2259)
struct Serializer<::bedrock::protocol::v2193::PlaySoundPacket, V> : Serializer<::bedrock::protocol::v2193::PlaySoundPacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::PlaySoundPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlaySoundPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlaySoundPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::PlaySoundPacket, V> : Serializer<::bedrock::protocol::PlaySoundPacket, 2259> {};

}  // namespace bedrock::protocol
