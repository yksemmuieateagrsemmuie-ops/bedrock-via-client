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

struct LineDataPayload {
    ::bedrock::protocol::Vec3 end_location{};

    friend bool operator==(const LineDataPayload &, const LineDataPayload &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct LineDataPayload_ { using type = ::bedrock::protocol::LineDataPayload; };

}  // namespace detail

template <int V> using LineDataPayload_ = typename detail::LineDataPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LineDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LineDataPayload>{"LineDataPayload"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::LineDataPayload>{{
    "end_location",
}};

template <>
struct field_accessor<::bedrock::protocol::LineDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.end_location;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LineDataPayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LineDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LineDataPayload, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LineDataPayload, V> : Serializer<::bedrock::protocol::LineDataPayload, 407> {};

}  // namespace bedrock::protocol
