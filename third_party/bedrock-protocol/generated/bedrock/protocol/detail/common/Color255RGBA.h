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

struct Color255RGBA {
    std::int32_t r{};
    std::int32_t g{};
    std::int32_t b{};
    std::int32_t a{};

    friend bool operator==(const Color255RGBA &, const Color255RGBA &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Color255RGBA_ { using type = ::bedrock::protocol::Color255RGBA; };

}  // namespace detail

template <int V> using Color255RGBA_ = typename detail::Color255RGBA_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Color255RGBA> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Color255RGBA>{"Color255RGBA"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::Color255RGBA>{{
    "r",
    "g",
    "b",
    "a",
}};

template <>
struct field_accessor<::bedrock::protocol::Color255RGBA> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.r;
        }
        else if constexpr (I == 1) {
            return value.g;
        }
        else if constexpr (I == 2) {
            return value.b;
        }
        else {
            return value.a;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::Color255RGBA, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Color255RGBA &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Color255RGBA, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::Color255RGBA, V> : Serializer<::bedrock::protocol::Color255RGBA, 407> {};

}  // namespace bedrock::protocol
