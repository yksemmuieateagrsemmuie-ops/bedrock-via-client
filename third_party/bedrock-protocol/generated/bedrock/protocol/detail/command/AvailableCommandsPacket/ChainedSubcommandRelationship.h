#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace AvailableCommandsPacket_nested {

struct ChainedSubcommandRelationship {
    std::uint32_t sub_command_first_value{};
    std::uint32_t sub_command_second_value{};

    friend bool operator==(const ChainedSubcommandRelationship &, const ChainedSubcommandRelationship &) = default;
};

}  // namespace AvailableCommandsPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship>{"AvailableCommandsPacket::ChainedSubcommandRelationship"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship>{{
    "sub_command_first_value",
    "sub_command_second_value",
}};

template <>
struct field_accessor<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.sub_command_first_value;
        }
        else {
            return value.sub_command_second_value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, Errc>;
};

template <int V> requires (V >= 594 && V < 898)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 594> {};

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship, 898> {};

}  // namespace bedrock::protocol
