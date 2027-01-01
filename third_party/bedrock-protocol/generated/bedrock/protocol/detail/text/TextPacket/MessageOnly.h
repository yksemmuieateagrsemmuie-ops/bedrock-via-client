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

struct MessageOnly {
    ::bedrock::protocol::TextPacketType type{};
    std::string message{};

    friend bool operator==(const MessageOnly &, const MessageOnly &) = default;
};

}  // namespace TextPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TextPacket_nested::MessageOnly> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TextPacket_nested::MessageOnly>{"TextPacket::MessageOnly"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::TextPacket_nested::MessageOnly>{{
    "type",
    "message",
}};

template <>
struct field_accessor<::bedrock::protocol::TextPacket_nested::MessageOnly> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else {
            return value.message;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket_nested::MessageOnly &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket_nested::MessageOnly, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, V> : Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 898> {};

template <>
struct Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket_nested::MessageOnly &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket_nested::MessageOnly, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, V> : Serializer<::bedrock::protocol::TextPacket_nested::MessageOnly, 924> {};

}  // namespace bedrock::protocol
