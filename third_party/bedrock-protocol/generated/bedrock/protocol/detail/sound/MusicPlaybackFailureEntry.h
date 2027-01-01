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

#include <bedrock/protocol/detail/sound/MusicPlaybackState.h>

namespace bedrock::protocol {

struct MusicPlaybackFailureEntry {
    ::bedrock::protocol::MusicPlaybackState state{};
    std::string description{};

    friend bool operator==(const MusicPlaybackFailureEntry &, const MusicPlaybackFailureEntry &) = default;
};

namespace detail {

template <int V>
struct MusicPlaybackFailureEntry_;

template <int V> requires (V == 2259)
struct MusicPlaybackFailureEntry_<V> { using type = ::bedrock::protocol::MusicPlaybackFailureEntry; };

}  // namespace detail

template <int V> using MusicPlaybackFailureEntry_ = typename detail::MusicPlaybackFailureEntry_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MusicPlaybackFailureEntry> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MusicPlaybackFailureEntry>{"MusicPlaybackFailureEntry"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MusicPlaybackFailureEntry>{{
    "state",
    "description",
}};

template <>
struct field_accessor<::bedrock::protocol::MusicPlaybackFailureEntry> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.state;
        }
        else {
            return value.description;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MusicPlaybackFailureEntry, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MusicPlaybackFailureEntry &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MusicPlaybackFailureEntry, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::MusicPlaybackFailureEntry, V> : Serializer<::bedrock::protocol::MusicPlaybackFailureEntry, 2259> {};

}  // namespace bedrock::protocol
