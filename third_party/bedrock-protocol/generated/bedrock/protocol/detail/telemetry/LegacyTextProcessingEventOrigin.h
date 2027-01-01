#pragma once
// IWYU pragma: private, include <bedrock/protocol/telemetry.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace v554 {

enum class LegacyTextProcessingEventOrigin : std::int32_t {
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
    SlashCommandNonChat = 11,
    ScoreboardText = 12,
    TickingAreaText = 13,
};

}  // namespace v554

namespace detail {

template <int V>
struct LegacyTextProcessingEventOrigin_;

template <int V> requires (V >= 554 && V < 589)
struct LegacyTextProcessingEventOrigin_<V> { using type = ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin; };

}  // namespace detail

template <int V> using LegacyTextProcessingEventOrigin_ = typename detail::LegacyTextProcessingEventOrigin_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 15> values_v<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin>{{
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::Unknown,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::ServerChatPublic,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::ServerChatWhisper,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::SignText,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::AnvilText,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::BookAndQuillText,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::CommandBlockText,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::BlockActorDataText,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::JoinEventText,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::LeaveEventText,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::SlashCommandChat,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::CartographyText,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::SlashCommandNonChat,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::ScoreboardText,
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin::TickingAreaText,
}};

template <>
inline constexpr std::array<std::string_view, 15> names_v<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin>{{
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
    "slashcommandnonchat",
    "scoreboardtext",
    "tickingareatext",
}};

template <>
inline constexpr std::array<std::string_view, 15> schema_names_v<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin>{{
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
    "SLASH_COMMAND_NON_CHAT",
    "SCOREBOARD_TEXT",
    "TICKING_AREA_TEXT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin>{"LegacyTextProcessingEventOrigin"};

template <>
struct Numbering<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 554> {
    static constexpr std::array<NumberPair<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin>, 0> decoded{};
    static constexpr std::array<std::int32_t, 3> absent{{11, 12, 13}};
    static constexpr std::array<std::int32_t, 3> lossy{{11, 12, 13}};
};

template <>
struct Numbering<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557> {
    static constexpr std::array<NumberPair<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin>, 0> decoded{};
    static constexpr std::array<std::int32_t, 2> absent{{12, 13}};
    static constexpr std::array<std::int32_t, 2> lossy{{12, 13}};
};

template <int V> requires (V >= 407 && V < 554)
struct numbering_of<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, V> : Formless {};

template <int V> requires (V >= 554 && V < 557)
struct numbering_of<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, V> : Numbering<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 554> {};

template <int V> requires (V >= 557 && V < 560)
struct numbering_of<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, V> : Numbering<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557> {};

template <int V> requires (V >= 567 && V < 589)
struct numbering_of<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, V> : Numbering<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, 557> {};

template <int V> requires (V >= 589 && V <= 2259)
struct numbering_of<::bedrock::protocol::v554::LegacyTextProcessingEventOrigin, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
