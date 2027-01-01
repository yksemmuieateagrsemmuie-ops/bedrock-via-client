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

struct SubChunkPos {
    std::int32_t x{};
    std::int32_t y{};
    std::int32_t z{};

    friend bool operator==(const SubChunkPos &, const SubChunkPos &) = default;
};

namespace detail {

template <int V>
struct SubChunkPos_;

template <int V> requires (V >= 471 && V <= 2259)
struct SubChunkPos_<V> { using type = ::bedrock::protocol::SubChunkPos; };

}  // namespace detail

template <int V> using SubChunkPos_ = typename detail::SubChunkPos_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SubChunkPos> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SubChunkPos>{"SubChunkPos"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SubChunkPos>{{
    "x",
    "y",
    "z",
}};

template <>
struct field_accessor<::bedrock::protocol::SubChunkPos> {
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
struct Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Cereal> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPos &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPos, Errc>;
};

template <int V> requires (V >= 471 && V < 1001)
struct Serializer<::bedrock::protocol::SubChunkPos, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Cereal> {};

template <int V> requires (V >= 471 && V < 2168)
struct Serializer<::bedrock::protocol::SubChunkPos, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::SubChunkPos, 471, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SubChunkPos &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubChunkPos, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::SubChunkPos, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal> {};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SubChunkPos, V> : Serializer<::bedrock::protocol::SubChunkPos, 1001, SerializationMode::Cereal> {};

}  // namespace bedrock::protocol
