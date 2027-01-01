#pragma once
// IWYU pragma: private, include <bedrock/protocol/common.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct BlockPos {
    std::int32_t x{};
    std::int32_t y{};
    std::int32_t z{};

    friend bool operator==(const BlockPos &, const BlockPos &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BlockPos_ { using type = ::bedrock::protocol::BlockPos; };

}  // namespace detail

template <int V> using BlockPos_ = typename detail::BlockPos_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BlockPos> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BlockPos>{"BlockPos"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::BlockPos>{{
    "x",
    "y",
    "z",
}};

template <>
struct field_accessor<::bedrock::protocol::BlockPos> {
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
struct Serializer<::bedrock::protocol::BlockPos, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BlockPos &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BlockPos, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BlockPos, V> : Serializer<::bedrock::protocol::BlockPos, 407> {};

}  // namespace bedrock::protocol
