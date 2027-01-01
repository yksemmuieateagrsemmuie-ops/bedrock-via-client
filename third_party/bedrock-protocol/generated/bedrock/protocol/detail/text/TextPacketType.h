#pragma once
// IWYU pragma: private, include <bedrock/protocol/text.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class TextPacketType : std::uint8_t {
    Raw = 0,
    Chat = 1,
    Translate = 2,
    Popup = 3,
    JukeboxPopup = 4,
    Tip = 5,
    SystemMessage = 6,
    Whisper = 7,
    Announcement = 8,
    TextObjectWhisper = 9,
    TextObject = 10,
    TextObjectAnnouncement = 11,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct TextPacketType_ { using type = ::bedrock::protocol::TextPacketType; };

}  // namespace detail

template <int V> using TextPacketType_ = typename detail::TextPacketType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::TextPacketType, 12> values_v<::bedrock::protocol::TextPacketType>{{
    ::bedrock::protocol::TextPacketType::Raw,
    ::bedrock::protocol::TextPacketType::Chat,
    ::bedrock::protocol::TextPacketType::Translate,
    ::bedrock::protocol::TextPacketType::Popup,
    ::bedrock::protocol::TextPacketType::JukeboxPopup,
    ::bedrock::protocol::TextPacketType::Tip,
    ::bedrock::protocol::TextPacketType::SystemMessage,
    ::bedrock::protocol::TextPacketType::Whisper,
    ::bedrock::protocol::TextPacketType::Announcement,
    ::bedrock::protocol::TextPacketType::TextObjectWhisper,
    ::bedrock::protocol::TextPacketType::TextObject,
    ::bedrock::protocol::TextPacketType::TextObjectAnnouncement,
}};

template <>
inline constexpr std::array<std::string_view, 12> names_v<::bedrock::protocol::TextPacketType>{{
    "raw",
    "chat",
    "translate",
    "popup",
    "jukeboxpopup",
    "tip",
    "systemmessage",
    "whisper",
    "announcement",
    "textobjectwhisper",
    "textobject",
    "textobjectannouncement",
}};

template <>
inline constexpr std::array<std::string_view, 12> schema_names_v<::bedrock::protocol::TextPacketType>{{
    "RAW",
    "CHAT",
    "TRANSLATE",
    "POPUP",
    "JUKEBOX_POPUP",
    "TIP",
    "SYSTEM_MESSAGE",
    "WHISPER",
    "ANNOUNCEMENT",
    "TEXT_OBJECT_WHISPER",
    "TEXT_OBJECT",
    "TEXT_OBJECT_ANNOUNCEMENT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::TextPacketType>{"TextPacketType"};

template <>
struct Numbering<::bedrock::protocol::TextPacketType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::TextPacketType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::TextPacketType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{11}};
    static constexpr std::array<std::uint8_t, 1> lossy{{11}};
};

template <int V> requires (V >= 407 && V < 554)
struct numbering_of<::bedrock::protocol::TextPacketType, V> : Numbering<::bedrock::protocol::TextPacketType, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
