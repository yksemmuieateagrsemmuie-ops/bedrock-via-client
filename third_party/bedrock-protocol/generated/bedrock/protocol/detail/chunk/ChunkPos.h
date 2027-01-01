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

struct ChunkPos {
    std::int32_t x{};
    std::int32_t z{};

    friend bool operator==(const ChunkPos &, const ChunkPos &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ChunkPos_ { using type = ::bedrock::protocol::ChunkPos; };

}  // namespace detail

template <int V> using ChunkPos_ = typename detail::ChunkPos_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ChunkPos> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ChunkPos>{"ChunkPos"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ChunkPos>{{
    "x",
    "z",
}};

template <>
struct field_accessor<::bedrock::protocol::ChunkPos> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.x;
        }
        else {
            return value.z;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ChunkPos, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ChunkPos &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChunkPos, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ChunkPos, V> : Serializer<::bedrock::protocol::ChunkPos, 407> {};

}  // namespace bedrock::protocol
