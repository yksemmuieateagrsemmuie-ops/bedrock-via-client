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

namespace SubChunkPacket_nested {

struct SubChunkPosOffset {
    std::int8_t x{};
    std::int8_t y{};
    std::int8_t z{};

    friend bool operator==(const SubChunkPosOffset &, const SubChunkPosOffset &) = default;
};

}  // namespace SubChunkPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset>{"SubChunkPacket::SubChunkPosOffset"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset>{{
    "x",
    "y",
    "z",
}};

template <>
struct field_accessor<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.x;
        }
        else if constexpr (I == 1) {
            return value.y;
        }
        else {
            return value.z;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, Errc>;
};

template <int V> requires (V >= 486 && V <= 2259)
struct Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, V> : Serializer<::bedrock::protocol::SubChunkPacket_nested::SubChunkPosOffset, 486> {};

}  // namespace bedrock::protocol
