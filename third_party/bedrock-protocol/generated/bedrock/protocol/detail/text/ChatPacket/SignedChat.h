#pragma once
// IWYU pragma: private, include <bedrock/protocol/text.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace ChatPacket_nested {

struct SignedChat {
    std::string key_id{};
    std::string sender_id{};
    std::string message_id{};
    std::string scan_text{};
    std::string redacted_text{};
    std::string author_name{};
    std::string signature{};

    friend bool operator==(const SignedChat &, const SignedChat &) = default;
};

}  // namespace ChatPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ChatPacket_nested::SignedChat> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ChatPacket_nested::SignedChat>{"ChatPacket::SignedChat"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::ChatPacket_nested::SignedChat>{{
    "key_id",
    "sender_id",
    "message_id",
    "scan_text",
    "redacted_text",
    "author_name",
    "signature",
}};

template <>
struct field_accessor<::bedrock::protocol::ChatPacket_nested::SignedChat> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.key_id;
        }
        else if constexpr (I == 1) {
            return value.sender_id;
        }
        else if constexpr (I == 2) {
            return value.message_id;
        }
        else if constexpr (I == 3) {
            return value.scan_text;
        }
        else if constexpr (I == 4) {
            return value.redacted_text;
        }
        else if constexpr (I == 5) {
            return value.author_name;
        }
        else {
            return value.signature;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ChatPacket_nested::SignedChat, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ChatPacket_nested::SignedChat &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChatPacket_nested::SignedChat, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ChatPacket_nested::SignedChat, V> : Serializer<::bedrock::protocol::ChatPacket_nested::SignedChat, 2259> {};

}  // namespace bedrock::protocol
