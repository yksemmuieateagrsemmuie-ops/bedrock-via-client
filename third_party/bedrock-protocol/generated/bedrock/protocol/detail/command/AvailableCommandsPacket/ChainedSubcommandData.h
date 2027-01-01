#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/command/AvailableCommandsPacket/ChainedSubcommandRelationship.h>

namespace bedrock::protocol {

namespace AvailableCommandsPacket_nested {

struct ChainedSubcommandData {
    std::string name{};
    std::vector<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandRelationship> values{};

    friend bool operator==(const ChainedSubcommandData &, const ChainedSubcommandData &) = default;
};

}  // namespace AvailableCommandsPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData>{"AvailableCommandsPacket::ChainedSubcommandData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData>{{
    "name",
    "values",
}};

template <>
struct field_accessor<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.values;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, Errc>;
};

template <int V> requires (V >= 594 && V < 898)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 594> {};

template <>
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, V> : Serializer<::bedrock::protocol::AvailableCommandsPacket_nested::ChainedSubcommandData, 898> {};

}  // namespace bedrock::protocol
