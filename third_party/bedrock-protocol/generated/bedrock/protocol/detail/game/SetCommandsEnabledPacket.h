#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SetCommandsEnabledPacket {
    static constexpr int Id = 59;
    bool commands_enabled{};

    friend bool operator==(const SetCommandsEnabledPacket &, const SetCommandsEnabledPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SetCommandsEnabledPacket_ { using type = ::bedrock::protocol::SetCommandsEnabledPacket; };

}  // namespace detail

template <int V> using SetCommandsEnabledPacket_ = typename detail::SetCommandsEnabledPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetCommandsEnabledPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetCommandsEnabledPacket>{"SetCommandsEnabledPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetCommandsEnabledPacket>{{
    "commands_enabled",
}};

template <>
struct field_accessor<::bedrock::protocol::SetCommandsEnabledPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.commands_enabled;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetCommandsEnabledPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetCommandsEnabledPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetCommandsEnabledPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SetCommandsEnabledPacket, V> : Serializer<::bedrock::protocol::SetCommandsEnabledPacket, 407> {};

}  // namespace bedrock::protocol
