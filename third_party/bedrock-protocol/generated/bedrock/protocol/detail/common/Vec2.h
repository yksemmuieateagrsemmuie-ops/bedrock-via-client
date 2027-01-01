#pragma once
// IWYU pragma: private, include <bedrock/protocol/common.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct Vec2 {
    float x{};
    float y{};

    friend bool operator==(const Vec2 &, const Vec2 &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Vec2_ { using type = ::bedrock::protocol::Vec2; };

}  // namespace detail

template <int V> using Vec2_ = typename detail::Vec2_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Vec2> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Vec2>{"Vec2"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::Vec2>{{
    "x",
    "y",
}};

template <>
struct field_accessor<::bedrock::protocol::Vec2> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.x;
        }
        else {
            return value.y;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::Vec2, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Vec2 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Vec2, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::Vec2, V> : Serializer<::bedrock::protocol::Vec2, 407> {};

}  // namespace bedrock::protocol
