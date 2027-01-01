#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace EmotePacket_nested {

enum class Flags : std::uint8_t {
    ServerSide = 1,
    MuteEmoteChat = 2,
};

}  // namespace EmotePacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::EmotePacket_nested::Flags, 2> values_v<::bedrock::protocol::EmotePacket_nested::Flags>{{
    ::bedrock::protocol::EmotePacket_nested::Flags::ServerSide,
    ::bedrock::protocol::EmotePacket_nested::Flags::MuteEmoteChat,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::EmotePacket_nested::Flags>{{
    "serverside",
    "muteemotechat",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::EmotePacket_nested::Flags>{{
    "SERVER_SIDE",
    "MUTE_EMOTE_CHAT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::EmotePacket_nested::Flags>{"EmotePacket::Flags"};

template <>
struct Numbering<::bedrock::protocol::EmotePacket_nested::Flags, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::EmotePacket_nested::Flags>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::EmotePacket_nested::Flags>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{2}};
    static constexpr std::array<std::uint8_t, 1> lossy{{2}};
};

template <int V> requires (V >= 407 && V < 567)
struct numbering_of<::bedrock::protocol::EmotePacket_nested::Flags, V> : Numbering<::bedrock::protocol::EmotePacket_nested::Flags, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
