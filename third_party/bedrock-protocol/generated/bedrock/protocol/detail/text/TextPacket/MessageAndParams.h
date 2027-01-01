#pragma once
// IWYU pragma: private, include <bedrock/protocol/text.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/text/TextPacketType.h>

namespace bedrock::protocol {

namespace v898 {

namespace TextPacket_nested {

struct MessageAndParams {
    ::bedrock::protocol::TextPacketType type{};
    std::string message{};
    std::vector<std::string> params{};

    friend bool operator==(const MessageAndParams &, const MessageAndParams &) = default;
};

}  // namespace TextPacket_nested

}  // namespace v898

namespace TextPacket_nested {

struct MessageAndParams {
    ::bedrock::protocol::TextPacketType type{};
    std::string message{};
    std::vector<std::string> params{};
    bool queue{};

    friend bool operator==(const MessageAndParams &, const MessageAndParams &) = default;
};

}  // namespace TextPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams>{"TextPacket::MessageAndParams"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams>{{
    "type",
    "message",
    "params",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.message;
        }
        else {
            return value.params;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TextPacket_nested::MessageAndParams> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TextPacket_nested::MessageAndParams>{"TextPacket::MessageAndParams"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::TextPacket_nested::MessageAndParams>{{
    "type",
    "message",
    "params",
    "queue",
}};

template <>
struct field_accessor<::bedrock::protocol::TextPacket_nested::MessageAndParams> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.message;
        }
        else if constexpr (I == 2) {
            return value.params;
        }
        else {
            return value.queue;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::TextPacket_nested::MessageAndParams &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, V> : Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 898> {};

template <>
struct Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::TextPacket_nested::MessageAndParams &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, Errc>;
};

template <int V> requires (V >= 924 && V < 2259)
struct Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, V> : Serializer<::bedrock::protocol::v898::TextPacket_nested::MessageAndParams, 924> {};

template <>
struct Serializer<::bedrock::protocol::TextPacket_nested::MessageAndParams, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TextPacket_nested::MessageAndParams &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextPacket_nested::MessageAndParams, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::TextPacket_nested::MessageAndParams, V> : Serializer<::bedrock::protocol::TextPacket_nested::MessageAndParams, 2259> {};

}  // namespace bedrock::protocol
