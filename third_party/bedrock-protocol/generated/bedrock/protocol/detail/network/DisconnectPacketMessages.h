#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct DisconnectPacketMessages {
    std::string message{};

    friend bool operator==(const DisconnectPacketMessages &, const DisconnectPacketMessages &) = default;
};

}  // namespace v407

struct DisconnectPacketMessages {
    std::string message{};
    std::string filtered_message{};

    friend bool operator==(const DisconnectPacketMessages &, const DisconnectPacketMessages &) = default;
};

namespace detail {

template <int V>
struct DisconnectPacketMessages_;

template <int V> requires (V >= 407 && V < 712)
struct DisconnectPacketMessages_<V> { using type = ::bedrock::protocol::v407::DisconnectPacketMessages; };

template <int V> requires (V >= 712 && V <= 2259)
struct DisconnectPacketMessages_<V> { using type = ::bedrock::protocol::DisconnectPacketMessages; };

}  // namespace detail

template <int V> using DisconnectPacketMessages_ = typename detail::DisconnectPacketMessages_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::DisconnectPacketMessages> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::DisconnectPacketMessages>{"DisconnectPacketMessages"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::DisconnectPacketMessages>{{
    "message",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::DisconnectPacketMessages> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.message;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DisconnectPacketMessages> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DisconnectPacketMessages>{"DisconnectPacketMessages"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::DisconnectPacketMessages>{{
    "message",
    "filtered_message",
}};

template <>
struct field_accessor<::bedrock::protocol::DisconnectPacketMessages> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.message;
        }
        else {
            return value.filtered_message;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::DisconnectPacketMessages &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::DisconnectPacketMessages, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, V> : Serializer<::bedrock::protocol::v407::DisconnectPacketMessages, 407> {};

template <>
struct Serializer<::bedrock::protocol::DisconnectPacketMessages, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DisconnectPacketMessages &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DisconnectPacketMessages, Errc>;
};

template <int V> requires (V >= 712 && V <= 2259)
struct Serializer<::bedrock::protocol::DisconnectPacketMessages, V> : Serializer<::bedrock::protocol::DisconnectPacketMessages, 712> {};

}  // namespace bedrock::protocol
