#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v582 {

struct OpenSignPacket {
    static constexpr int Id = 303;
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    bool is_front_side{};

    friend bool operator==(const OpenSignPacket &, const OpenSignPacket &) = default;
};

}  // namespace v582

struct OpenSignPacket {
    static constexpr int Id = 303;
    ::bedrock::protocol::BlockPos pos{};
    bool is_front_side{};

    friend bool operator==(const OpenSignPacket &, const OpenSignPacket &) = default;
};

namespace detail {

template <int V>
struct OpenSignPacket_;

template <int V> requires (V >= 582 && V < 944)
struct OpenSignPacket_<V> { using type = ::bedrock::protocol::v582::OpenSignPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct OpenSignPacket_<V> { using type = ::bedrock::protocol::OpenSignPacket; };

}  // namespace detail

template <int V> using OpenSignPacket_ = typename detail::OpenSignPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v582::OpenSignPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v582::OpenSignPacket>{"OpenSignPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v582::OpenSignPacket>{{
    "pos",
    "is_front_side",
}};

template <>
struct field_accessor<::bedrock::protocol::v582::OpenSignPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else {
            return value.is_front_side;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::OpenSignPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::OpenSignPacket>{"OpenSignPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::OpenSignPacket>{{
    "pos",
    "is_front_side",
}};

template <>
struct field_accessor<::bedrock::protocol::OpenSignPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else {
            return value.is_front_side;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v582::OpenSignPacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::OpenSignPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::OpenSignPacket, Errc>;
};

template <int V> requires (V >= 582 && V < 944)
struct Serializer<::bedrock::protocol::v582::OpenSignPacket, V> : Serializer<::bedrock::protocol::v582::OpenSignPacket, 582> {};

template <>
struct Serializer<::bedrock::protocol::OpenSignPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::OpenSignPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::OpenSignPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::OpenSignPacket, V> : Serializer<::bedrock::protocol::OpenSignPacket, 944> {};

}  // namespace bedrock::protocol
