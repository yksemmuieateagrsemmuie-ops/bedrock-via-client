#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct CommandOutputMessage {
    std::string message_id{};
    bool successful{};
    std::vector<std::string> params{};

    friend bool operator==(const CommandOutputMessage &, const CommandOutputMessage &) = default;
};

}  // namespace v407

struct CommandOutputMessage {
    std::string message_id{};
    bool successful{};
    std::vector<std::string> params{};
    std::optional<std::string> raw_message{};

    friend bool operator==(const CommandOutputMessage &, const CommandOutputMessage &) = default;
};

namespace detail {

template <int V>
struct CommandOutputMessage_;

template <int V> requires (V >= 407 && V < 2259)
struct CommandOutputMessage_<V> { using type = ::bedrock::protocol::v407::CommandOutputMessage; };

template <int V> requires (V == 2259)
struct CommandOutputMessage_<V> { using type = ::bedrock::protocol::CommandOutputMessage; };

}  // namespace detail

template <int V> using CommandOutputMessage_ = typename detail::CommandOutputMessage_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CommandOutputMessage> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CommandOutputMessage>{"CommandOutputMessage"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::CommandOutputMessage>{{
    "message_id",
    "successful",
    "params",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CommandOutputMessage> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.message_id;
        }
        else if constexpr (I == 1) {
            return value.successful;
        }
        else {
            return value.params;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CommandOutputMessage> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CommandOutputMessage>{"CommandOutputMessage"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::CommandOutputMessage>{{
    "message_id",
    "successful",
    "params",
    "raw_message",
}};

template <>
struct field_accessor<::bedrock::protocol::CommandOutputMessage> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.message_id;
        }
        else if constexpr (I == 1) {
            return value.successful;
        }
        else if constexpr (I == 2) {
            return value.params;
        }
        else {
            return value.raw_message;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CommandOutputMessage, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandOutputMessage &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandOutputMessage, Errc>;
};

template <int V> requires (V >= 407 && V < 898)
struct Serializer<::bedrock::protocol::v407::CommandOutputMessage, V> : Serializer<::bedrock::protocol::v407::CommandOutputMessage, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::CommandOutputMessage, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandOutputMessage &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandOutputMessage, Errc>;
};

template <int V> requires (V >= 898 && V < 2259)
struct Serializer<::bedrock::protocol::v407::CommandOutputMessage, V> : Serializer<::bedrock::protocol::v407::CommandOutputMessage, 898> {};

template <>
struct Serializer<::bedrock::protocol::CommandOutputMessage, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOutputMessage &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOutputMessage, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::CommandOutputMessage, V> : Serializer<::bedrock::protocol::CommandOutputMessage, 2259> {};

}  // namespace bedrock::protocol
