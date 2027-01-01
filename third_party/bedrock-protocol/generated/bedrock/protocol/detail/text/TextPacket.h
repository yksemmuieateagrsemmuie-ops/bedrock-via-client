#pragma once
// IWYU pragma: private, include <bedrock/protocol/text.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>
#include <variant>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/text/TextPacket/AuthorAndMessage.h>
#include <bedrock/protocol/detail/text/TextPacket/MessageAndParams.h>
#include <bedrock/protocol/detail/text/TextPacket/MessageOnly.h>
#include <bedrock/protocol/detail/text/TextPacketType.h>

namespace bedrock::protocol {

namespace v407 {

struct TextPacket {
    static constexpr int Id = 9;
    ::bedrock::protocol::TextPacketType type{};
    bool localize{};
    std::string author{};
    std::string message{};
    std::vector<std::string> params{};
    std::string xuid{};
    std::string platform_id{};

    friend bool operator==(const TextPacket &, const TextPacket &) = default;
};

}  // namespace v407

namespace v685 {

struct TextPacket {
    static constexpr int Id = 9;
    ::bedrock::protocol::TextPacketType type{};
    bool localize{};
    std::string author{};
    std::string message{};
    std::vector<std::string> params{};
    std::string xuid{};
    std::string platform_id{};
    std::string filtered_message{};

    friend bool operator==(const TextPacket &, const TextPacket &) = default;
};

}  // namespace v685

namespace v898 {

struct TextPacket {
    using MessageOnly = ::bedrock::protocol::TextPacket_nested::MessageOnly;
    using AuthorAndMessage = ::bedrock::protocol::TextPacket_nested::AuthorAndMessage;
    using MessageAndParams = ::bedrock::protocol::v898::TextPacket_nested::MessageAndParams;

    static constexpr int Id = 9;
    bool localize{};
    std::variant<::bedrock::protocol::TextPacket_nested::MessageOnly, ::bedrock::protocol::TextPacket_nested::AuthorAndMessage, ::bedrock::protocol::v898::TextPacket_nested::MessageAndParams> body{};
    std::string xuid{};
    std::string platform_id{};
    std::optional<std::string> filtered_message{};

    friend bool operator==(const TextPacket &, const TextPacket &) = default;
};

}  // namespace v898

struct TextPacket {
    using MessageOnly = ::bedrock::protocol::TextPacket_nested::MessageOnly;
    using AuthorAndMessage = ::bedrock::protocol::TextPacket_nested::AuthorAndMessage;
    using MessageAndParams = ::bedrock::protocol::TextPacket_nested::MessageAndParams;

    static constexpr int Id = 9;
    bool localize{};
    std::variant<::bedrock::protocol::TextPacket_nested::MessageOnly, ::bedrock::protocol::TextPacket_nested::AuthorAndMessage, ::bedrock::protocol::TextPacket_nested::MessageAndParams> body{};
    std::string xuid{};
    std::string platform_id{};
    std::optional<std::string> filtered_message{};

    friend bool operator==(const TextPacket &, const TextPacket &) = default;
};

namespace detail {

template <int V>
struct TextPacket_;

template <int V> requires (V >= 407 && V < 685)
struct TextPacket_<V> { using type = ::bedrock::protocol::v407::TextPacket; };

template <int V> requires (V >= 685 && V < 898)
struct TextPacket_<V> { using type = ::bedrock::protocol::v685::TextPacket; };

template <int V> requires (V >= 898 && V < 2259)
struct TextPacket_<V> { using type = ::bedrock::protocol::v898::TextPacket; };

template <int V> requires (V == 2259)
struct TextPacket_<V> { using type = ::bedrock::protocol::TextPacket; };

}  // namespace detail

template <int V> using TextPacket_ = typename detail::TextPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::TextPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::TextPacket>{"TextPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::TextPacket>{{
    "type",
    "localize",
    "author",
    "message",
    "params",
    "xuid",
    "platform_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::TextPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.localize;
        }
        else if constexpr (I == 2) {
            return value.author;
        }
        else if constexpr (I == 3) {
            return value.message;
        }
        else if constexpr (I == 4) {
            return value.params;
        }
        else if constexpr (I == 5) {
            return value.xuid;
        }
        else {
            return value.platform_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v685::TextPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v685::TextPacket>{"TextPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v685::TextPacket>{{
    "type",
    "localize",
    "author",
    "message",
    "params",
    "xuid",
    "platform_id",
    "filtered_message",
}};

template <>
struct field_accessor<::bedrock::protocol::v685::TextPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.localize;
        }
        else if constexpr (I == 2) {
            return value.author;
        }
        else if constexpr (I == 3) {
            return value.message;
        }
        else if constexpr (I == 4) {
            return value.params;
        }
        else if constexpr (I == 5) {
            return value.xuid;
        }
        else if constexpr (I == 6) {
            return value.platform_id;
        }
        else {
            return value.filtered_message;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::TextPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::TextPacket>{"TextPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v898::TextPacket>{{
    "localize",
    "body",
    "xuid",
    "platform_id",
    "filtered_message",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::TextPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.localize;
        }
        else if constexpr (I == 1) {
            return value.body;
        }
        else if constexpr (I == 2) {
            return value.xuid;
        }
        else if constexpr (I == 3) {
            return value.platform_id;
        }
        else {
            return value.filtered_message;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TextPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TextPacket>{"TextPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::TextPacket>{{
    "localize",
    "body",
    "xuid",
    "platform_id",
    "filtered_message",
}};

template <>
struct field_accessor<::bedrock::protocol::TextPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.localize;
        }
        else if constexpr (I == 1) {
            return value.body;
        }
        else if constexpr (I == 2) {
            return value.xuid;
        }
        else if constexpr (I == 3) {
            return value.platform_id;
        }
        else {
            return value.filtered_message;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::TextPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TextPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TextPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 554)
struct Serializer<::bedrock::protocol::v407::TextPacket, V> : Serializer<::bedrock::protocol::v407::TextPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::TextPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TextPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TextPacket, Errc>;
};

template <int V> requires (V >= 554 && V < 685)
struct Serializer<::bedrock::protocol::v407::TextPacket, V> : Serializer<::bedrock::protocol::v407::TextPacket, 554> {};

template <>
struct Serializer<::bedrock::protocol::v685::TextPacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::TextPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::TextPacket, Errc>;
};

template <int V> requires (V >= 685 && V < 898)
struct Serializer<::bedrock::protocol::v685::TextPacket, V> : Serializer<::bedrock::protocol::v685::TextPacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::v898::TextPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::TextPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::TextPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::TextPacket, V> : Serializer<::bedrock::protocol::v898::TextPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::v898::TextPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::TextPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::TextPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 2259)
struct Serializer<::bedrock::protocol::v898::TextPacket, V> : Serializer<::bedrock::protocol::v898::TextPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::TextPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::TextPacket, V> : Serializer<::bedrock::protocol::TextPacket, 2259> {};

}  // namespace bedrock::protocol
