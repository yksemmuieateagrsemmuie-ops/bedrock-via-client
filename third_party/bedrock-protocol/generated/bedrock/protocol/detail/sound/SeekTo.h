#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SeekTo {
    float seconds{};

    friend bool operator==(const SeekTo &, const SeekTo &) = default;
};

namespace detail {

template <int V>
struct SeekTo_;

template <int V> requires (V >= 2168 && V <= 2259)
struct SeekTo_<V> { using type = ::bedrock::protocol::SeekTo; };

}  // namespace detail

template <int V> using SeekTo_ = typename detail::SeekTo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SeekTo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SeekTo>{"SeekTo"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SeekTo>{{
    "seconds",
}};

template <>
struct field_accessor<::bedrock::protocol::SeekTo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.seconds;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SeekTo, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SeekTo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SeekTo, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::SeekTo, V> : Serializer<::bedrock::protocol::SeekTo, 2168> {};

template <>
struct Serializer<::bedrock::protocol::SeekTo, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SeekTo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SeekTo, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::SeekTo, V> : Serializer<::bedrock::protocol::SeekTo, 2225> {};

}  // namespace bedrock::protocol
