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

struct Stop {
    friend bool operator==(const Stop &, const Stop &) = default;
};

namespace detail {

template <int V>
struct Stop_;

template <int V> requires (V >= 2168 && V <= 2259)
struct Stop_<V> { using type = ::bedrock::protocol::Stop; };

}  // namespace detail

template <int V> using Stop_ = typename detail::Stop_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Stop> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Stop>{"Stop"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::Stop>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::Stop, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Stop &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Stop, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::Stop, V> : Serializer<::bedrock::protocol::Stop, 2168> {};

template <>
struct Serializer<::bedrock::protocol::Stop, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Stop &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Stop, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::Stop, V> : Serializer<::bedrock::protocol::Stop, 2225> {};

}  // namespace bedrock::protocol
