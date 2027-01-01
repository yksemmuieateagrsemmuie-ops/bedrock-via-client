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

struct Pause {
    friend bool operator==(const Pause &, const Pause &) = default;
};

namespace detail {

template <int V>
struct Pause_;

template <int V> requires (V >= 2168 && V <= 2259)
struct Pause_<V> { using type = ::bedrock::protocol::Pause; };

}  // namespace detail

template <int V> using Pause_ = typename detail::Pause_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Pause> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Pause>{"Pause"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::Pause>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::Pause, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Pause &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Pause, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::Pause, V> : Serializer<::bedrock::protocol::Pause, 2168> {};

template <>
struct Serializer<::bedrock::protocol::Pause, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Pause &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Pause, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::Pause, V> : Serializer<::bedrock::protocol::Pause, 2225> {};

}  // namespace bedrock::protocol
