#pragma once
// IWYU pragma: private, include <bedrock/protocol/text.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/text/ChatPacket/ChatFormatting.h>
#include <bedrock/protocol/detail/text/ChatPacket/SignedChat.h>

namespace bedrock::protocol {

struct ChatPacket {
    using SignedChat = ::bedrock::protocol::ChatPacket_nested::SignedChat;
    using ChatFormatting = ::bedrock::protocol::ChatPacket_nested::ChatFormatting;

    static constexpr int Id = 361;
    ::bedrock::protocol::ChatPacket_nested::SignedChat signed_chat{};
    std::optional<std::string> room_id{};
    std::optional<::bedrock::protocol::ChatPacket_nested::ChatFormatting> formatting{};

    friend bool operator==(const ChatPacket &, const ChatPacket &) = default;
};

namespace detail {

template <int V>
struct ChatPacket_;

template <int V> requires (V == 2259)
struct ChatPacket_<V> { using type = ::bedrock::protocol::ChatPacket; };

}  // namespace detail

template <int V> using ChatPacket_ = typename detail::ChatPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ChatPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ChatPacket>{"ChatPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ChatPacket>{{
    "signed_chat",
    "room_id",
    "formatting",
}};

template <>
struct field_accessor<::bedrock::protocol::ChatPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.signed_chat;
        }
        else if constexpr (I == 1) {
            return value.room_id;
        }
        else {
            return value.formatting;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ChatPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ChatPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChatPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ChatPacket, V> : Serializer<::bedrock::protocol::ChatPacket, 2259> {};

}  // namespace bedrock::protocol
