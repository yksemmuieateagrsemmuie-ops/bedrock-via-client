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

#include <bedrock/protocol/detail/text/TextPacketType.h>

namespace bedrock::protocol {

namespace TextPacket_nested {

struct AuthorAndMessage {
    ::bedrock::protocol::TextPacketType type{};
    std::string author{};
    std::string message{};

    friend bool operator==(const AuthorAndMessage &, const AuthorAndMessage &) = default;
};

}  // namespace TextPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TextPacket_nested::AuthorAndMessage> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TextPacket_nested::AuthorAndMessage>{"TextPacket::AuthorAndMessage"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::TextPacket_nested::AuthorAndMessage>{{
    "type",
    "author",
    "message",
}};

template <>
struct field_accessor<::bedrock::protocol::TextPacket_nested::AuthorAndMessage> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.author;
        }
        else {
            return value.message;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket_nested::AuthorAndMessage &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, V> : Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 898> {};

template <>
struct Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket_nested::AuthorAndMessage &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, V> : Serializer<::bedrock::protocol::TextPacket_nested::AuthorAndMessage, 924> {};

}  // namespace bedrock::protocol
