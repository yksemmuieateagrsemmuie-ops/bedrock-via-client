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

struct Resume {
    friend bool operator==(const Resume &, const Resume &) = default;
};

namespace detail {

template <int V>
struct Resume_;

template <int V> requires (V >= 2168 && V <= 2259)
struct Resume_<V> { using type = ::bedrock::protocol::Resume; };

}  // namespace detail

template <int V> using Resume_ = typename detail::Resume_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Resume> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Resume>{"Resume"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::Resume>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::Resume, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Resume &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Resume, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::Resume, V> : Serializer<::bedrock::protocol::Resume, 2168> {};

template <>
struct Serializer<::bedrock::protocol::Resume, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Resume &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Resume, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::Resume, V> : Serializer<::bedrock::protocol::Resume, 2225> {};

}  // namespace bedrock::protocol
