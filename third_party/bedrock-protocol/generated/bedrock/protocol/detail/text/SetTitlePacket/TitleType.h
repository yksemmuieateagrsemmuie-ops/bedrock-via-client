#pragma once
// IWYU pragma: private, include <bedrock/protocol/text.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace SetTitlePacket_nested {

enum class TitleType : std::int32_t {
    Clear = 0,
    Reset = 1,
    Title = 2,
    Subtitle = 3,
    Actionbar = 4,
    Times = 5,
    TitleTextObject = 6,
    SubtitleTextObject = 7,
    ActionbarTextObject = 8,
};

}  // namespace SetTitlePacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SetTitlePacket_nested::TitleType, 9> values_v<::bedrock::protocol::SetTitlePacket_nested::TitleType>{{
    ::bedrock::protocol::SetTitlePacket_nested::TitleType::Clear,
    ::bedrock::protocol::SetTitlePacket_nested::TitleType::Reset,
    ::bedrock::protocol::SetTitlePacket_nested::TitleType::Title,
    ::bedrock::protocol::SetTitlePacket_nested::TitleType::Subtitle,
    ::bedrock::protocol::SetTitlePacket_nested::TitleType::Actionbar,
    ::bedrock::protocol::SetTitlePacket_nested::TitleType::Times,
    ::bedrock::protocol::SetTitlePacket_nested::TitleType::TitleTextObject,
    ::bedrock::protocol::SetTitlePacket_nested::TitleType::SubtitleTextObject,
    ::bedrock::protocol::SetTitlePacket_nested::TitleType::ActionbarTextObject,
}};

template <>
inline constexpr std::array<std::string_view, 9> names_v<::bedrock::protocol::SetTitlePacket_nested::TitleType>{{
    "clear",
    "reset",
    "title",
    "subtitle",
    "actionbar",
    "times",
    "titletextobject",
    "subtitletextobject",
    "actionbartextobject",
}};

template <>
inline constexpr std::array<std::string_view, 9> schema_names_v<::bedrock::protocol::SetTitlePacket_nested::TitleType>{{
    "CLEAR",
    "RESET",
    "TITLE",
    "SUBTITLE",
    "ACTIONBAR",
    "TIMES",
    "TITLE_TEXT_OBJECT",
    "SUBTITLE_TEXT_OBJECT",
    "ACTIONBAR_TEXT_OBJECT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SetTitlePacket_nested::TitleType>{"SetTitlePacket::TitleType"};

}  // namespace detail

}  // namespace bedrock::protocol
