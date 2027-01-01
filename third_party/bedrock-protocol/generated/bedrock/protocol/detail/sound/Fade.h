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

struct Fade {
    float duration{};
    float target_volume{};

    friend bool operator==(const Fade &, const Fade &) = default;
};

namespace detail {

template <int V>
struct Fade_;

template <int V> requires (V >= 2168 && V <= 2259)
struct Fade_<V> { using type = ::bedrock::protocol::Fade; };

}  // namespace detail

template <int V> using Fade_ = typename detail::Fade_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Fade> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Fade>{"Fade"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::Fade>{{
    "duration",
    "target_volume",
}};

template <>
struct field_accessor<::bedrock::protocol::Fade> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.duration;
        }
        else {
            return value.target_volume;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::Fade, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Fade &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Fade, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::Fade, V> : Serializer<::bedrock::protocol::Fade, 2168> {};

template <>
struct Serializer<::bedrock::protocol::Fade, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Fade &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Fade, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::Fade, V> : Serializer<::bedrock::protocol::Fade, 2225> {};

}  // namespace bedrock::protocol
