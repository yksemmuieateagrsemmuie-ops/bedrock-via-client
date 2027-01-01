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

namespace bedrock::protocol {

namespace ChatPacket_nested {

struct ChatFormatting {
    std::optional<std::string> name_prefix{};
    std::optional<std::string> name_postfix{};
    std::optional<std::string> message_prefix{};
    std::optional<std::string> message_postfix{};

    friend bool operator==(const ChatFormatting &, const ChatFormatting &) = default;
};

}  // namespace ChatPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ChatPacket_nested::ChatFormatting> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ChatPacket_nested::ChatFormatting>{"ChatPacket::ChatFormatting"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ChatPacket_nested::ChatFormatting>{{
    "name_prefix",
    "name_postfix",
    "message_prefix",
    "message_postfix",
}};

template <>
struct field_accessor<::bedrock::protocol::ChatPacket_nested::ChatFormatting> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name_prefix;
        }
        else if constexpr (I == 1) {
            return value.name_postfix;
        }
        else if constexpr (I == 2) {
            return value.message_prefix;
        }
        else {
            return value.message_postfix;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ChatPacket_nested::ChatFormatting, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ChatPacket_nested::ChatFormatting &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChatPacket_nested::ChatFormatting, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ChatPacket_nested::ChatFormatting, V> : Serializer<::bedrock::protocol::ChatPacket_nested::ChatFormatting, 2259> {};

}  // namespace bedrock::protocol
