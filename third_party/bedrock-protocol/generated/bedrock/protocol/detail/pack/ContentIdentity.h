#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ContentIdentity {
    std::string identity{};

    friend bool operator==(const ContentIdentity &, const ContentIdentity &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ContentIdentity_ { using type = ::bedrock::protocol::ContentIdentity; };

}  // namespace detail

template <int V> using ContentIdentity_ = typename detail::ContentIdentity_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ContentIdentity> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ContentIdentity>{"ContentIdentity"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ContentIdentity>{{
    "identity",
}};

template <>
struct field_accessor<::bedrock::protocol::ContentIdentity> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.identity;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ContentIdentity, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ContentIdentity &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContentIdentity, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ContentIdentity, V> : Serializer<::bedrock::protocol::ContentIdentity, 407> {};

}  // namespace bedrock::protocol
