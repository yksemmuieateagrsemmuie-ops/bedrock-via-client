#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

struct BlockEventPacket {
    static constexpr int Id = 26;
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    std::int32_t b0{};
    std::int32_t b1{};

    friend bool operator==(const BlockEventPacket &, const BlockEventPacket &) = default;
};

}  // namespace v407

struct BlockEventPacket {
    static constexpr int Id = 26;
    ::bedrock::protocol::BlockPos pos{};
    std::int32_t b0{};
    std::int32_t b1{};

    friend bool operator==(const BlockEventPacket &, const BlockEventPacket &) = default;
};

namespace detail {

template <int V>
struct BlockEventPacket_;

template <int V> requires (V >= 407 && V < 944)
struct BlockEventPacket_<V> { using type = ::bedrock::protocol::v407::BlockEventPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct BlockEventPacket_<V> { using type = ::bedrock::protocol::BlockEventPacket; };

}  // namespace detail

template <int V> using BlockEventPacket_ = typename detail::BlockEventPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::BlockEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::BlockEventPacket>{"BlockEventPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::BlockEventPacket>{{
    "pos",
    "b0",
    "b1",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::BlockEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.b0;
        }
        else {
            return value.b1;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BlockEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BlockEventPacket>{"BlockEventPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::BlockEventPacket>{{
    "pos",
    "b0",
    "b1",
}};

template <>
struct field_accessor<::bedrock::protocol::BlockEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.b0;
        }
        else {
            return value.b1;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::BlockEventPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BlockEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BlockEventPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::BlockEventPacket, V> : Serializer<::bedrock::protocol::v407::BlockEventPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::BlockEventPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BlockEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BlockEventPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::BlockEventPacket, V> : Serializer<::bedrock::protocol::BlockEventPacket, 944> {};

}  // namespace bedrock::protocol
