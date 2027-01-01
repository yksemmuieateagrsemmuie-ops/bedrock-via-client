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

enum class MusicPlaybackState : std::uint8_t {
    Local = 0,
    Online = 1,
    NotFound = 2,
    Pending = 3,
};

namespace detail {

template <int V>
struct MusicPlaybackState_;

template <int V> requires (V == 2259)
struct MusicPlaybackState_<V> { using type = ::bedrock::protocol::MusicPlaybackState; };

}  // namespace detail

template <int V> using MusicPlaybackState_ = typename detail::MusicPlaybackState_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MusicPlaybackState, 4> values_v<::bedrock::protocol::MusicPlaybackState>{{
    ::bedrock::protocol::MusicPlaybackState::Local,
    ::bedrock::protocol::MusicPlaybackState::Online,
    ::bedrock::protocol::MusicPlaybackState::NotFound,
    ::bedrock::protocol::MusicPlaybackState::Pending,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::MusicPlaybackState>{{
    "local",
    "online",
    "notfound",
    "pending",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::MusicPlaybackState>{{
    "LOCAL",
    "ONLINE",
    "NOT_FOUND",
    "PENDING",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MusicPlaybackState>{"MusicPlaybackState"};

template <int V> requires (V >= 407 && V < 2259)
struct numbering_of<::bedrock::protocol::MusicPlaybackState, V> : Formless {};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::MusicPlaybackState> = true;

template <>
struct Naming<::bedrock::protocol::MusicPlaybackState, 2259> {
    static constexpr std::array<std::pair<::bedrock::protocol::MusicPlaybackState, std::string_view>, 4> written{{
        {::bedrock::protocol::MusicPlaybackState::Local, "local"},
        {::bedrock::protocol::MusicPlaybackState::Online, "online"},
        {::bedrock::protocol::MusicPlaybackState::NotFound, "notfound"},
        {::bedrock::protocol::MusicPlaybackState::Pending, "pending"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::MusicPlaybackState, std::string_view>, 4> read{{
        {::bedrock::protocol::MusicPlaybackState::Local, "local"},
        {::bedrock::protocol::MusicPlaybackState::Online, "online"},
        {::bedrock::protocol::MusicPlaybackState::NotFound, "notfound"},
        {::bedrock::protocol::MusicPlaybackState::Pending, "pending"},
    }};
    static constexpr std::array<std::string_view, 4> names{{
        "local",
        "online",
        "notfound",
        "pending",
    }};
};

template <int V> requires (V == 2259)
struct Naming<::bedrock::protocol::MusicPlaybackState, V> : Naming<::bedrock::protocol::MusicPlaybackState, 2259> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MusicPlaybackState, 2259> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::MusicPlaybackState value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MusicPlaybackState, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::MusicPlaybackState, V> : Serializer<::bedrock::protocol::MusicPlaybackState, 2259> {};

}  // namespace bedrock::protocol
