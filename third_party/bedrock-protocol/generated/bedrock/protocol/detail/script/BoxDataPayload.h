#pragma once
// IWYU pragma: private, include <bedrock/protocol/script.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct BoxDataPayload {
    ::bedrock::protocol::Vec3 box_bound{};

    friend bool operator==(const BoxDataPayload &, const BoxDataPayload &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BoxDataPayload_ { using type = ::bedrock::protocol::BoxDataPayload; };

}  // namespace detail

template <int V> using BoxDataPayload_ = typename detail::BoxDataPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BoxDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BoxDataPayload>{"BoxDataPayload"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::BoxDataPayload>{{
    "box_bound",
}};

template <>
struct field_accessor<::bedrock::protocol::BoxDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.box_bound;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BoxDataPayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BoxDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BoxDataPayload, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BoxDataPayload, V> : Serializer<::bedrock::protocol::BoxDataPayload, 407> {};

}  // namespace bedrock::protocol
