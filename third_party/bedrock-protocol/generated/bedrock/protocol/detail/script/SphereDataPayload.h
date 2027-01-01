#pragma once
// IWYU pragma: private, include <bedrock/protocol/script.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SphereDataPayload {
    std::uint8_t num_segments{};

    friend bool operator==(const SphereDataPayload &, const SphereDataPayload &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SphereDataPayload_ { using type = ::bedrock::protocol::SphereDataPayload; };

}  // namespace detail

template <int V> using SphereDataPayload_ = typename detail::SphereDataPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SphereDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SphereDataPayload>{"SphereDataPayload"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SphereDataPayload>{{
    "num_segments",
}};

template <>
struct field_accessor<::bedrock::protocol::SphereDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.num_segments;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SphereDataPayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SphereDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SphereDataPayload, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SphereDataPayload, V> : Serializer<::bedrock::protocol::SphereDataPayload, 407> {};

}  // namespace bedrock::protocol
