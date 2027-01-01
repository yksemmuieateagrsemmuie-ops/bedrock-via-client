#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class TextProcessingEventOrigin : std::int32_t {
    Unknown = -1,
    ServerChatPublic = 0,
    ServerChatWhisper = 1,
    SignText = 2,
    AnvilText = 3,
    BookAndQuillText = 4,
    CommandBlockText = 5,
    BlockActorDataText = 6,
    JoinEventText = 7,
    LeaveEventText = 8,
    SlashCommandChat = 9,
    CartographyText = 10,
    KickCommand = 11,
    TitleCommand = 12,
    SummonCommand = 13,
    ServerForm = 14,
    DataDrivenUI = 15,
};

namespace detail {

template <int V>
struct TextProcessingEventOrigin_;

template <int V> requires (V >= 589 && V <= 2259)
struct TextProcessingEventOrigin_<V> { using type = ::bedrock::protocol::TextProcessingEventOrigin; };

}  // namespace detail

template <int V> using TextProcessingEventOrigin_ = typename detail::TextProcessingEventOrigin_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::TextProcessingEventOrigin, 17> values_v<::bedrock::protocol::TextProcessingEventOrigin>{{
    ::bedrock::protocol::TextProcessingEventOrigin::Unknown,
    ::bedrock::protocol::TextProcessingEventOrigin::ServerChatPublic,
    ::bedrock::protocol::TextProcessingEventOrigin::ServerChatWhisper,
    ::bedrock::protocol::TextProcessingEventOrigin::SignText,
    ::bedrock::protocol::TextProcessingEventOrigin::AnvilText,
    ::bedrock::protocol::TextProcessingEventOrigin::BookAndQuillText,
    ::bedrock::protocol::TextProcessingEventOrigin::CommandBlockText,
    ::bedrock::protocol::TextProcessingEventOrigin::BlockActorDataText,
    ::bedrock::protocol::TextProcessingEventOrigin::JoinEventText,
    ::bedrock::protocol::TextProcessingEventOrigin::LeaveEventText,
    ::bedrock::protocol::TextProcessingEventOrigin::SlashCommandChat,
    ::bedrock::protocol::TextProcessingEventOrigin::CartographyText,
    ::bedrock::protocol::TextProcessingEventOrigin::KickCommand,
    ::bedrock::protocol::TextProcessingEventOrigin::TitleCommand,
    ::bedrock::protocol::TextProcessingEventOrigin::SummonCommand,
    ::bedrock::protocol::TextProcessingEventOrigin::ServerForm,
    ::bedrock::protocol::TextProcessingEventOrigin::DataDrivenUI,
}};

template <>
inline constexpr std::array<std::string_view, 17> names_v<::bedrock::protocol::TextProcessingEventOrigin>{{
    "unknown",
    "serverchatpublic",
    "serverchatwhisper",
    "signtext",
    "anviltext",
    "bookandquilltext",
    "commandblocktext",
    "blockactordatatext",
    "joineventtext",
    "leaveeventtext",
    "slashcommandchat",
    "cartographytext",
    "kickcommand",
    "titlecommand",
    "summoncommand",
    "serverform",
    "datadrivenui",
}};

template <>
inline constexpr std::array<std::string_view, 17> schema_names_v<::bedrock::protocol::TextProcessingEventOrigin>{{
    "UNKNOWN",
    "SERVER_CHAT_PUBLIC",
    "SERVER_CHAT_WHISPER",
    "SIGN_TEXT",
    "ANVIL_TEXT",
    "BOOK_AND_QUILL_TEXT",
    "COMMAND_BLOCK_TEXT",
    "BLOCK_ACTOR_DATA_TEXT",
    "JOIN_EVENT_TEXT",
    "LEAVE_EVENT_TEXT",
    "SLASH_COMMAND_CHAT",
    "CARTOGRAPHY_TEXT",
    "KICK_COMMAND",
    "TITLE_COMMAND",
    "SUMMON_COMMAND",
    "SERVER_FORM",
    "DATA_DRIVEN_UI",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::TextProcessingEventOrigin>{"TextProcessingEventOrigin"};

template <>
struct Numbering<::bedrock::protocol::TextProcessingEventOrigin, 589> {
    static constexpr std::array<NumberPair<::bedrock::protocol::TextProcessingEventOrigin>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::TextProcessingEventOrigin>, 0> decoded{};
    static constexpr std::array<std::int32_t, 2> absent{{14, 15}};
    static constexpr std::array<std::int32_t, 2> lossy{{14, 15}};
};

template <>
struct Numbering<::bedrock::protocol::TextProcessingEventOrigin, 618> {
    static constexpr std::array<NumberPair<::bedrock::protocol::TextProcessingEventOrigin>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::TextProcessingEventOrigin>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{15}};
    static constexpr std::array<std::int32_t, 1> lossy{{15}};
};

template <int V> requires (V >= 407 && V < 589)
struct numbering_of<::bedrock::protocol::TextProcessingEventOrigin, V> : Formless {};

template <int V> requires (V >= 589 && V < 618)
struct numbering_of<::bedrock::protocol::TextProcessingEventOrigin, V> : Numbering<::bedrock::protocol::TextProcessingEventOrigin, 589> {};

template <int V> requires (V >= 618 && V < 975)
struct numbering_of<::bedrock::protocol::TextProcessingEventOrigin, V> : Numbering<::bedrock::protocol::TextProcessingEventOrigin, 618> {};

}  // namespace detail

}  // namespace bedrock::protocol
