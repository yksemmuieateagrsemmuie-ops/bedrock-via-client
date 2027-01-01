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

struct Vec3 {
    float x{};
    float y{};
    float z{};

    friend bool operator==(const Vec3 &, const Vec3 &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Vec3_ { using type = ::bedrock::protocol::Vec3; };

}  // namespace detail

template <int V> using Vec3_ = typename detail::Vec3_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Vec3> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Vec3>{"Vec3"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::Vec3>{{
    "x",
    "y",
    "z",
}};

template <>
struct field_accessor<::bedrock::protocol::Vec3> {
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
struct Serializer<::bedrock::protocol::Vec3, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Vec3 &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Vec3, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::Vec3, V> : Serializer<::bedrock::protocol::Vec3, 407> {};

}  // namespace bedrock::protocol
