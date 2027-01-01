#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/text/ChatPacket.h>
#include <bedrock/protocol/detail/text/ChatPacket/ChatFormatting.h>
#include <bedrock/protocol/detail/text/ChatPacket/SignedChat.h>
#include <bedrock/protocol/detail/text/FilterTextPacket.h>
#include <bedrock/protocol/detail/text/RedactableString.h>
#include <bedrock/protocol/detail/text/SetTitlePacket.h>
#include <bedrock/protocol/detail/text/SetTitlePacket/TitleType.h>
#include <bedrock/protocol/detail/text/TextPacket.h>
#include <bedrock/protocol/detail/text/TextPacket/AuthorAndMessage.h>
#include <bedrock/protocol/detail/text/TextPacket/MessageAndParams.h>
#include <bedrock/protocol/detail/text/TextPacket/MessageOnly.h>
#include <bedrock/protocol/detail/text/TextPacketType.h>
#include <bedrock/protocol/detail/text/ToastRequestPacket.h>

namespace bedrock::protocol {

template <int V>
struct text_types;

template <int V> requires (V >= 407 && V < 422)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::v407::TextPacket,
        ::bedrock::protocol::v407::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 422 && V < 448)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::v407::TextPacket,
        ::bedrock::protocol::v407::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType,
        ::bedrock::protocol::v422::FilterTextPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 448 && V < 527)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::v407::TextPacket,
        ::bedrock::protocol::v448::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType,
        ::bedrock::protocol::v422::FilterTextPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 527 && V < 671)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::v407::TextPacket,
        ::bedrock::protocol::ToastRequestPacket,
        ::bedrock::protocol::v448::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType,
        ::bedrock::protocol::v422::FilterTextPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 671 && V < 685)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::v407::TextPacket,
        ::bedrock::protocol::ToastRequestPacket,
        ::bedrock::protocol::v448::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 685 && V < 712)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::v685::TextPacket,
        ::bedrock::protocol::ToastRequestPacket,
        ::bedrock::protocol::v448::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 766)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::v685::TextPacket,
        ::bedrock::protocol::ToastRequestPacket,
        ::bedrock::protocol::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 766 && V < 898)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::v685::TextPacket,
        ::bedrock::protocol::ToastRequestPacket,
        ::bedrock::protocol::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType,
        ::bedrock::protocol::v766::RedactableString>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 2168)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::v898::TextPacket,
        ::bedrock::protocol::TextPacket_nested::MessageOnly,
        ::bedrock::protocol::TextPacket_nested::AuthorAndMessage,
        ::bedrock::protocol::v898::TextPacket_nested::MessageAndParams,
        ::bedrock::protocol::ToastRequestPacket,
        ::bedrock::protocol::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType,
        ::bedrock::protocol::v766::RedactableString>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2259)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::v898::TextPacket,
        ::bedrock::protocol::TextPacket_nested::MessageOnly,
        ::bedrock::protocol::TextPacket_nested::AuthorAndMessage,
        ::bedrock::protocol::v898::TextPacket_nested::MessageAndParams,
        ::bedrock::protocol::ToastRequestPacket,
        ::bedrock::protocol::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType,
        ::bedrock::protocol::RedactableString>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct text_types<V> {
    using types = type_list<
        ::bedrock::protocol::TextPacketType,
        ::bedrock::protocol::TextPacket,
        ::bedrock::protocol::TextPacket_nested::MessageOnly,
        ::bedrock::protocol::TextPacket_nested::AuthorAndMessage,
        ::bedrock::protocol::TextPacket_nested::MessageAndParams,
        ::bedrock::protocol::ChatPacket,
        ::bedrock::protocol::ChatPacket_nested::SignedChat,
        ::bedrock::protocol::ChatPacket_nested::ChatFormatting,
        ::bedrock::protocol::ToastRequestPacket,
        ::bedrock::protocol::SetTitlePacket,
        ::bedrock::protocol::SetTitlePacket_nested::TitleType,
        ::bedrock::protocol::RedactableString>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
