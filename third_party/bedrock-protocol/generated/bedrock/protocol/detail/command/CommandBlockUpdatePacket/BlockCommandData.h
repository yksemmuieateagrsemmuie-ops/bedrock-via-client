#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/block/CommandBlockMode.h>
#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v776 {

namespace CommandBlockUpdatePacket_nested {

struct BlockCommandData {
    ::bedrock::protocol::v407::NetworkBlockPosition block_pos{};
    ::bedrock::protocol::CommandBlockMode mode{};
    bool redstone_mode{};
    bool is_conditional{};

    friend bool operator==(const BlockCommandData &, const BlockCommandData &) = default;
};

}  // namespace CommandBlockUpdatePacket_nested

}  // namespace v776

namespace CommandBlockUpdatePacket_nested {

struct BlockCommandData {
    ::bedrock::protocol::BlockPos block_pos{};
    ::bedrock::protocol::CommandBlockMode mode{};
    bool redstone_mode{};
    bool is_conditional{};

    friend bool operator==(const BlockCommandData &, const BlockCommandData &) = default;
};

}  // namespace CommandBlockUpdatePacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData>{"CommandBlockUpdatePacket::BlockCommandData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData>{{
    "block_pos",
    "mode",
    "redstone_mode",
    "is_conditional",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.mode;
        }
        else if constexpr (I == 2) {
            return value.redstone_mode;
        }
        else {
            return value.is_conditional;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData>{"CommandBlockUpdatePacket::BlockCommandData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData>{{
    "block_pos",
    "mode",
    "redstone_mode",
    "is_conditional",
}};

template <>
struct field_accessor<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else if constexpr (I == 1) {
            return value.mode;
        }
        else if constexpr (I == 2) {
            return value.redstone_mode;
        }
        else {
            return value.is_conditional;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, V> : Serializer<::bedrock::protocol::v776::CommandBlockUpdatePacket_nested::BlockCommandData, 407> {};

template <>
struct Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, V> : Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::BlockCommandData, 944> {};

}  // namespace bedrock::protocol
