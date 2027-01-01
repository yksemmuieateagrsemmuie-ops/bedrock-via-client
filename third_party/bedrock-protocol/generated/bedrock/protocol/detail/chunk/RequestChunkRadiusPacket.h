#pragma once
// IWYU pragma: private, include <bedrock/protocol/chunk.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct RequestChunkRadiusPacket {
    static constexpr int Id = 69;
    std::int32_t chunk_radius{};

    friend bool operator==(const RequestChunkRadiusPacket &, const RequestChunkRadiusPacket &) = default;
};

}  // namespace v407

struct RequestChunkRadiusPacket {
    static constexpr int Id = 69;
    std::int32_t chunk_radius{};
    std::uint8_t max_chunk_radius{};

    friend bool operator==(const RequestChunkRadiusPacket &, const RequestChunkRadiusPacket &) = default;
};

namespace detail {

template <int V>
struct RequestChunkRadiusPacket_;

template <int V> requires (V >= 407 && V < 582)
struct RequestChunkRadiusPacket_<V> { using type = ::bedrock::protocol::v407::RequestChunkRadiusPacket; };

template <int V> requires (V >= 582 && V <= 2259)
struct RequestChunkRadiusPacket_<V> { using type = ::bedrock::protocol::RequestChunkRadiusPacket; };

}  // namespace detail

template <int V> using RequestChunkRadiusPacket_ = typename detail::RequestChunkRadiusPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::RequestChunkRadiusPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::RequestChunkRadiusPacket>{"RequestChunkRadiusPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::RequestChunkRadiusPacket>{{
    "chunk_radius",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::RequestChunkRadiusPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.chunk_radius;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RequestChunkRadiusPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RequestChunkRadiusPacket>{"RequestChunkRadiusPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::RequestChunkRadiusPacket>{{
    "chunk_radius",
    "max_chunk_radius",
}};

template <>
struct field_accessor<::bedrock::protocol::RequestChunkRadiusPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.chunk_radius;
        }
        else {
            return value.max_chunk_radius;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::RequestChunkRadiusPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::RequestChunkRadiusPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::RequestChunkRadiusPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 582)
struct Serializer<::bedrock::protocol::v407::RequestChunkRadiusPacket, V> : Serializer<::bedrock::protocol::v407::RequestChunkRadiusPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::RequestChunkRadiusPacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RequestChunkRadiusPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RequestChunkRadiusPacket, Errc>;
};

template <int V> requires (V >= 582 && V <= 2259)
struct Serializer<::bedrock::protocol::RequestChunkRadiusPacket, V> : Serializer<::bedrock::protocol::RequestChunkRadiusPacket, 582> {};

}  // namespace bedrock::protocol
