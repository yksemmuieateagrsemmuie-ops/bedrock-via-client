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

struct Color {
    float r{};
    float g{};
    float b{};
    float a{};

    friend bool operator==(const Color &, const Color &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Color_ { using type = ::bedrock::protocol::Color; };

}  // namespace detail

template <int V> using Color_ = typename detail::Color_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Color> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Color>{"Color"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::Color>{{
    "r",
    "g",
    "b",
    "a",
}};

template <>
struct field_accessor<::bedrock::protocol::Color> {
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
struct Serializer<::bedrock::protocol::Color, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Color &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Color, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::Color, V> : Serializer<::bedrock::protocol::Color, 407> {};

}  // namespace bedrock::protocol
