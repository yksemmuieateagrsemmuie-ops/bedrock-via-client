#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace DeathInfoPacket_nested {

struct DeathCauseMessage {
    std::string attack_name{};
    std::vector<std::string> message_list{};

    friend bool operator==(const DeathCauseMessage &, const DeathCauseMessage &) = default;
};

}  // namespace DeathInfoPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage>{"DeathInfoPacket::DeathCauseMessage"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage>{{
    "attack_name",
    "message_list",
}};

template <>
struct field_accessor<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.attack_name;
        }
        else {
            return value.message_list;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage, Errc>;
};

template <int V> requires (V >= 534 && V <= 2259)
struct Serializer<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage, V> : Serializer<::bedrock::protocol::DeathInfoPacket_nested::DeathCauseMessage, 534> {};

}  // namespace bedrock::protocol
