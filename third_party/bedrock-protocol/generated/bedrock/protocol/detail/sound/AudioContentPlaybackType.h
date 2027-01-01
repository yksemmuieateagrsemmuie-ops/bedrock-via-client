#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class AudioContentPlaybackType : std::uint8_t {
    Music = 0,
    Sound = 1,
    ConcurrentMusic = 2,
};

namespace detail {

template <int V>
struct AudioContentPlaybackType_;

template <int V> requires (V >= 2225 && V <= 2259)
struct AudioContentPlaybackType_<V> { using type = ::bedrock::protocol::AudioContentPlaybackType; };

}  // namespace detail

template <int V> using AudioContentPlaybackType_ = typename detail::AudioContentPlaybackType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::AudioContentPlaybackType, 3> values_v<::bedrock::protocol::AudioContentPlaybackType>{{
    ::bedrock::protocol::AudioContentPlaybackType::Music,
    ::bedrock::protocol::AudioContentPlaybackType::Sound,
    ::bedrock::protocol::AudioContentPlaybackType::ConcurrentMusic,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::AudioContentPlaybackType>{{
    "music",
    "sound",
    "concurrentmusic",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::AudioContentPlaybackType>{{
    "MUSIC",
    "SOUND",
    "CONCURRENT_MUSIC",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::AudioContentPlaybackType>{"AudioContentPlaybackType"};

template <>
struct Numbering<::bedrock::protocol::AudioContentPlaybackType, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::AudioContentPlaybackType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::AudioContentPlaybackType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{2}};
    static constexpr std::array<std::uint8_t, 1> lossy{{2}};
};

template <int V> requires (V >= 407 && V < 2225)
struct numbering_of<::bedrock::protocol::AudioContentPlaybackType, V> : Formless {};

template <int V> requires (V >= 2225 && V < 2259)
struct numbering_of<::bedrock::protocol::AudioContentPlaybackType, V> : Numbering<::bedrock::protocol::AudioContentPlaybackType, 2225> {};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::AudioContentPlaybackType> = true;

template <>
struct Naming<::bedrock::protocol::AudioContentPlaybackType, 2225> {
    static constexpr std::array<std::pair<::bedrock::protocol::AudioContentPlaybackType, std::string_view>, 2> written{{
        {::bedrock::protocol::AudioContentPlaybackType::Music, "music"},
        {::bedrock::protocol::AudioContentPlaybackType::Sound, "sound"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::AudioContentPlaybackType, std::string_view>, 2> read{{
        {::bedrock::protocol::AudioContentPlaybackType::Music, "music"},
        {::bedrock::protocol::AudioContentPlaybackType::Sound, "sound"},
    }};
    static constexpr std::array<std::string_view, 2> names{{
        "music",
        "sound",
    }};
};

template <int V> requires (V >= 2225 && V < 2259)
struct Naming<::bedrock::protocol::AudioContentPlaybackType, V> : Naming<::bedrock::protocol::AudioContentPlaybackType, 2225> {};

template <>
struct Naming<::bedrock::protocol::AudioContentPlaybackType, 2259> {
    static constexpr std::array<std::pair<::bedrock::protocol::AudioContentPlaybackType, std::string_view>, 3> written{{
        {::bedrock::protocol::AudioContentPlaybackType::Music, "music"},
        {::bedrock::protocol::AudioContentPlaybackType::Sound, "sound"},
        {::bedrock::protocol::AudioContentPlaybackType::ConcurrentMusic, "concurrentmusic"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::AudioContentPlaybackType, std::string_view>, 3> read{{
        {::bedrock::protocol::AudioContentPlaybackType::Music, "music"},
        {::bedrock::protocol::AudioContentPlaybackType::Sound, "sound"},
        {::bedrock::protocol::AudioContentPlaybackType::ConcurrentMusic, "concurrentmusic"},
    }};
    static constexpr std::array<std::string_view, 3> names{{
        "music",
        "sound",
        "concurrentmusic",
    }};
};

template <int V> requires (V == 2259)
struct Naming<::bedrock::protocol::AudioContentPlaybackType, V> : Naming<::bedrock::protocol::AudioContentPlaybackType, 2259> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AudioContentPlaybackType, 2225> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::AudioContentPlaybackType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AudioContentPlaybackType, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::AudioContentPlaybackType, V> : Serializer<::bedrock::protocol::AudioContentPlaybackType, 2225> {};

template <>
struct Serializer<::bedrock::protocol::AudioContentPlaybackType, 2259> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::AudioContentPlaybackType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AudioContentPlaybackType, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::AudioContentPlaybackType, V> : Serializer<::bedrock::protocol::AudioContentPlaybackType, 2259> {};

}  // namespace bedrock::protocol
