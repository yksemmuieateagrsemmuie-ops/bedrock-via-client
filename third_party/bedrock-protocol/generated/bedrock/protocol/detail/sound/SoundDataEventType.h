#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class SoundDataEventType : std::uint8_t {
    Stop = 0,
    SetVolume = 1,
    SetPitch = 2,
    Fade = 3,
    SeekTo = 4,
    Pause = 5,
    Resume = 6,
};

namespace detail {

template <int V>
struct SoundDataEventType_;

template <int V> requires (V >= 2225 && V <= 2259)
struct SoundDataEventType_<V> { using type = ::bedrock::protocol::SoundDataEventType; };

}  // namespace detail

template <int V> using SoundDataEventType_ = typename detail::SoundDataEventType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SoundDataEventType, 7> values_v<::bedrock::protocol::SoundDataEventType>{{
    ::bedrock::protocol::SoundDataEventType::Stop,
    ::bedrock::protocol::SoundDataEventType::SetVolume,
    ::bedrock::protocol::SoundDataEventType::SetPitch,
    ::bedrock::protocol::SoundDataEventType::Fade,
    ::bedrock::protocol::SoundDataEventType::SeekTo,
    ::bedrock::protocol::SoundDataEventType::Pause,
    ::bedrock::protocol::SoundDataEventType::Resume,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::SoundDataEventType>{{
    "stop",
    "setvolume",
    "setpitch",
    "fade",
    "seekto",
    "pause",
    "resume",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::SoundDataEventType>{{
    "STOP",
    "SET_VOLUME",
    "SET_PITCH",
    "FADE",
    "SEEK_TO",
    "PAUSE",
    "RESUME",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SoundDataEventType>{"SoundDataEventType"};

template <int V> requires (V >= 407 && V < 2225)
struct numbering_of<::bedrock::protocol::SoundDataEventType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
