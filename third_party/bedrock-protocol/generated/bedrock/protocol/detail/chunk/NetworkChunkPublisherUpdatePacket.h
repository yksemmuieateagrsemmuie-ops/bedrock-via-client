#pragma once
// IWYU pragma: private, include <bedrock/protocol/chunk.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/chunk/ChunkPos.h>
#include <bedrock/protocol/detail/common/BlockPos.h>

namespace bedrock::protocol {

namespace v407 {

struct NetworkChunkPublisherUpdatePacket {
    static constexpr int Id = 121;
    ::bedrock::protocol::BlockPos position{};
    std::uint32_t radius{};

    friend bool operator==(const NetworkChunkPublisherUpdatePacket &, const NetworkChunkPublisherUpdatePacket &) = default;
};

}  // namespace v407

struct NetworkChunkPublisherUpdatePacket {
    static constexpr int Id = 121;
    ::bedrock::protocol::BlockPos position{};
    std::uint32_t radius{};
    std::vector<::bedrock::protocol::ChunkPos> server_built_chunks{};

    friend bool operator==(const NetworkChunkPublisherUpdatePacket &, const NetworkChunkPublisherUpdatePacket &) = default;
};

namespace detail {

template <int V>
struct NetworkChunkPublisherUpdatePacket_;

template <int V> requires (V >= 407 && V < 544)
struct NetworkChunkPublisherUpdatePacket_<V> { using type = ::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket; };

template <int V> requires (V >= 544 && V <= 2259)
struct NetworkChunkPublisherUpdatePacket_<V> { using type = ::bedrock::protocol::NetworkChunkPublisherUpdatePacket; };

}  // namespace detail

template <int V> using NetworkChunkPublisherUpdatePacket_ = typename detail::NetworkChunkPublisherUpdatePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket>{"NetworkChunkPublisherUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket>{{
    "position",
    "radius",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.position;
        }
        else {
            return value.radius;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NetworkChunkPublisherUpdatePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NetworkChunkPublisherUpdatePacket>{"NetworkChunkPublisherUpdatePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::NetworkChunkPublisherUpdatePacket>{{
    "position",
    "radius",
    "server_built_chunks",
}};

template <>
struct field_accessor<::bedrock::protocol::NetworkChunkPublisherUpdatePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.position;
        }
        else if constexpr (I == 1) {
            return value.radius;
        }
        else {
            return value.server_built_chunks;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 544)
struct Serializer<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket, V> : Serializer<::bedrock::protocol::v407::NetworkChunkPublisherUpdatePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::NetworkChunkPublisherUpdatePacket, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NetworkChunkPublisherUpdatePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NetworkChunkPublisherUpdatePacket, Errc>;
};

template <int V> requires (V >= 544 && V <= 2259)
struct Serializer<::bedrock::protocol::NetworkChunkPublisherUpdatePacket, V> : Serializer<::bedrock::protocol::NetworkChunkPublisherUpdatePacket, 544> {};

}  // namespace bedrock::protocol
