#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/command/CommandOutputMessage.h>
#include <bedrock/protocol/detail/command/CommandOutputType.h>

namespace bedrock::protocol {

namespace v407 {

struct CommandOutput {
    ::bedrock::protocol::CommandOutputType type{};
    std::uint32_t success_count{};
    std::vector<::bedrock::protocol::v407::CommandOutputMessage> messages{};
    std::string data{};

    friend bool operator==(const CommandOutput &, const CommandOutput &) = default;
};

}  // namespace v407

namespace v898 {

struct CommandOutput {
    ::bedrock::protocol::CommandOutputType type{};
    std::uint32_t success_count{};
    std::vector<::bedrock::protocol::v407::CommandOutputMessage> messages{};
    std::optional<std::string> data{};

    friend bool operator==(const CommandOutput &, const CommandOutput &) = default;
};

}  // namespace v898

struct CommandOutput {
    ::bedrock::protocol::CommandOutputType type{};
    std::uint32_t success_count{};
    std::vector<::bedrock::protocol::CommandOutputMessage> messages{};
    std::optional<std::string> data{};

    friend bool operator==(const CommandOutput &, const CommandOutput &) = default;
};

namespace detail {

template <int V>
struct CommandOutput_;

template <int V> requires (V >= 407 && V < 898)
struct CommandOutput_<V> { using type = ::bedrock::protocol::v407::CommandOutput; };

template <int V> requires (V >= 898 && V < 2259)
struct CommandOutput_<V> { using type = ::bedrock::protocol::v898::CommandOutput; };

template <int V> requires (V == 2259)
struct CommandOutput_<V> { using type = ::bedrock::protocol::CommandOutput; };

}  // namespace detail

template <int V> using CommandOutput_ = typename detail::CommandOutput_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CommandOutput> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CommandOutput>{"CommandOutput"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::CommandOutput>{{
    "type",
    "success_count",
    "messages",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CommandOutput> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.success_count;
        }
        else if constexpr (I == 2) {
            return value.messages;
        }
        else {
            return value.data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::CommandOutput> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::CommandOutput>{"CommandOutput"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v898::CommandOutput>{{
    "type",
    "success_count",
    "messages",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::CommandOutput> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.success_count;
        }
        else if constexpr (I == 2) {
            return value.messages;
        }
        else {
            return value.data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CommandOutput> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CommandOutput>{"CommandOutput"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::CommandOutput>{{
    "type",
    "success_count",
    "messages",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::CommandOutput> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.success_count;
        }
        else if constexpr (I == 2) {
            return value.messages;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CommandOutput, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CommandOutput &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CommandOutput, Errc>;
};

template <int V> requires (V >= 407 && V < 898)
struct Serializer<::bedrock::protocol::v407::CommandOutput, V> : Serializer<::bedrock::protocol::v407::CommandOutput, 407> {};

template <>
struct Serializer<::bedrock::protocol::v898::CommandOutput, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CommandOutput &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CommandOutput, Errc>;
};

template <int V> requires (V >= 898 && V < 2259)
struct Serializer<::bedrock::protocol::v898::CommandOutput, V> : Serializer<::bedrock::protocol::v898::CommandOutput, 898> {};

template <>
struct Serializer<::bedrock::protocol::CommandOutput, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandOutput &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOutput, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::CommandOutput, V> : Serializer<::bedrock::protocol::CommandOutput, 2259> {};

}  // namespace bedrock::protocol
