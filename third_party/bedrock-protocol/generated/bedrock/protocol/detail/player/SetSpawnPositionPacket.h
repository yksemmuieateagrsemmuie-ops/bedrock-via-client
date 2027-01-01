#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/common/DimensionType.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>
#include <bedrock/protocol/detail/player/SpawnPositionType.h>

namespace bedrock::protocol {

namespace v407 {

struct SetSpawnPositionPacket {
    static constexpr int Id = 43;
    ::bedrock::protocol::SpawnPositionType spawn_pos_type{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::v407::NetworkBlockPosition spawn_block_pos{};

    friend bool operator==(const SetSpawnPositionPacket &, const SetSpawnPositionPacket &) = default;
};

}  // namespace v407

struct SetSpawnPositionPacket {
    static constexpr int Id = 43;
    ::bedrock::protocol::SpawnPositionType spawn_pos_type{};
    ::bedrock::protocol::BlockPos pos{};
    ::bedrock::protocol::DimensionType dimension_type{};
    ::bedrock::protocol::BlockPos spawn_block_pos{};

    friend bool operator==(const SetSpawnPositionPacket &, const SetSpawnPositionPacket &) = default;
};

namespace detail {

template <int V>
struct SetSpawnPositionPacket_;

template <int V> requires (V >= 407 && V < 944)
struct SetSpawnPositionPacket_<V> { using type = ::bedrock::protocol::v407::SetSpawnPositionPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct SetSpawnPositionPacket_<V> { using type = ::bedrock::protocol::SetSpawnPositionPacket; };

}  // namespace detail

template <int V> using SetSpawnPositionPacket_ = typename detail::SetSpawnPositionPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SetSpawnPositionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SetSpawnPositionPacket>{"SetSpawnPositionPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::SetSpawnPositionPacket>{{
    "spawn_pos_type",
    "pos",
    "dimension_type",
    "spawn_block_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SetSpawnPositionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.spawn_pos_type;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.dimension_type;
        }
        else {
            return value.spawn_block_pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetSpawnPositionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetSpawnPositionPacket>{"SetSpawnPositionPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::SetSpawnPositionPacket>{{
    "spawn_pos_type",
    "pos",
    "dimension_type",
    "spawn_block_pos",
}};

template <>
struct field_accessor<::bedrock::protocol::SetSpawnPositionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.spawn_pos_type;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.dimension_type;
        }
        else {
            return value.spawn_block_pos;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SetSpawnPositionPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetSpawnPositionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetSpawnPositionPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::SetSpawnPositionPacket, V> : Serializer<::bedrock::protocol::v407::SetSpawnPositionPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::SetSpawnPositionPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetSpawnPositionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetSpawnPositionPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::SetSpawnPositionPacket, V> : Serializer<::bedrock::protocol::SetSpawnPositionPacket, 944> {};

}  // namespace bedrock::protocol
