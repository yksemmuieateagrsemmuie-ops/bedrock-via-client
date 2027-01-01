#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SignedAudioContent {
    std::string compact_jwt{};

    friend bool operator==(const SignedAudioContent &, const SignedAudioContent &) = default;
};

namespace detail {

template <int V>
struct SignedAudioContent_;

template <int V> requires (V >= 2225 && V <= 2259)
struct SignedAudioContent_<V> { using type = ::bedrock::protocol::SignedAudioContent; };

}  // namespace detail

template <int V> using SignedAudioContent_ = typename detail::SignedAudioContent_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SignedAudioContent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SignedAudioContent>{"SignedAudioContent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SignedAudioContent>{{
    "compact_jwt",
}};

template <>
struct field_accessor<::bedrock::protocol::SignedAudioContent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.compact_jwt;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SignedAudioContent, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SignedAudioContent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SignedAudioContent, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::SignedAudioContent, V> : Serializer<::bedrock::protocol::SignedAudioContent, 2225> {};

}  // namespace bedrock::protocol
