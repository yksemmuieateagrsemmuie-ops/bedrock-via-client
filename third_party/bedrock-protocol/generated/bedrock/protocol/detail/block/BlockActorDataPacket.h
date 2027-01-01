#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

struct BlockActorDataPacket {
    static constexpr int Id = 56;
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    ::bedrock::protocol::CompoundTag data{};

    friend bool operator==(const BlockActorDataPacket &, const BlockActorDataPacket &) = default;
};

}  // namespace v407

struct BlockActorDataPacket {
    static constexpr int Id = 56;
    ::bedrock::protocol::BlockPos pos{};
    ::bedrock::protocol::CompoundTag data{};

    friend bool operator==(const BlockActorDataPacket &, const BlockActorDataPacket &) = default;
};

namespace detail {

template <int V>
struct BlockActorDataPacket_;

template <int V> requires (V >= 407 && V < 944)
struct BlockActorDataPacket_<V> { using type = ::bedrock::protocol::v407::BlockActorDataPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct BlockActorDataPacket_<V> { using type = ::bedrock::protocol::BlockActorDataPacket; };

}  // namespace detail

template <int V> using BlockActorDataPacket_ = typename detail::BlockActorDataPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::BlockActorDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::BlockActorDataPacket>{"BlockActorDataPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::BlockActorDataPacket>{{
    "pos",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::BlockActorDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else {
            return value.data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BlockActorDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BlockActorDataPacket>{"BlockActorDataPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::BlockActorDataPacket>{{
    "pos",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::BlockActorDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::BlockActorDataPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BlockActorDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BlockActorDataPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::BlockActorDataPacket, V> : Serializer<::bedrock::protocol::v407::BlockActorDataPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::BlockActorDataPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BlockActorDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BlockActorDataPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::BlockActorDataPacket, V> : Serializer<::bedrock::protocol::BlockActorDataPacket, 944> {};

}  // namespace bedrock::protocol
