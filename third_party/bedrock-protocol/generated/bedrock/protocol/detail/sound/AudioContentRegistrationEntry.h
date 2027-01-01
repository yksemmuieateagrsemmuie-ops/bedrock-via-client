#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/sound/SignedAudioContent.h>

namespace bedrock::protocol {

struct AudioContentRegistrationEntry {
    std::string audio_content_id{};
    ::bedrock::protocol::SignedAudioContent shared_metadata{};
    ::bedrock::protocol::SignedAudioContent server_content{};
    ::bedrock::protocol::SignedAudioContent playback_content{};

    friend bool operator==(const AudioContentRegistrationEntry &, const AudioContentRegistrationEntry &) = default;
};

namespace detail {

template <int V>
struct AudioContentRegistrationEntry_;

template <int V> requires (V >= 2225 && V <= 2259)
struct AudioContentRegistrationEntry_<V> { using type = ::bedrock::protocol::AudioContentRegistrationEntry; };

}  // namespace detail

template <int V> using AudioContentRegistrationEntry_ = typename detail::AudioContentRegistrationEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AudioContentRegistrationEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AudioContentRegistrationEntry>{"AudioContentRegistrationEntry"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::AudioContentRegistrationEntry>{{
    "audio_content_id",
    "shared_metadata",
    "server_content",
    "playback_content",
}};

template <>
struct field_accessor<::bedrock::protocol::AudioContentRegistrationEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.audio_content_id;
        }
        else if constexpr (I == 1) {
            return value.shared_metadata;
        }
        else if constexpr (I == 2) {
            return value.server_content;
        }
        else {
            return value.playback_content;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AudioContentRegistrationEntry, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AudioContentRegistrationEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AudioContentRegistrationEntry, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::AudioContentRegistrationEntry, V> : Serializer<::bedrock::protocol::AudioContentRegistrationEntry, 2225> {};

}  // namespace bedrock::protocol
