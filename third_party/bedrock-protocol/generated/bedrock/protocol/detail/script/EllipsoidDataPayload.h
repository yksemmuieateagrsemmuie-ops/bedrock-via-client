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

#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct EllipsoidDataPayload {
    ::bedrock::protocol::Vec3 radii{};
    std::uint8_t segments_per_axis{};

    friend bool operator==(const EllipsoidDataPayload &, const EllipsoidDataPayload &) = default;
};

namespace detail {

template <int V>
struct EllipsoidDataPayload_;

template <int V> requires (V >= 1001 && V <= 2259)
struct EllipsoidDataPayload_<V> { using type = ::bedrock::protocol::EllipsoidDataPayload; };

}  // namespace detail

template <int V> using EllipsoidDataPayload_ = typename detail::EllipsoidDataPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EllipsoidDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EllipsoidDataPayload>{"EllipsoidDataPayload"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::EllipsoidDataPayload>{{
    "radii",
    "segments_per_axis",
}};

template <>
struct field_accessor<::bedrock::protocol::EllipsoidDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.radii;
        }
        else {
            return value.segments_per_axis;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::EllipsoidDataPayload, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EllipsoidDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EllipsoidDataPayload, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::EllipsoidDataPayload, V> : Serializer<::bedrock::protocol::EllipsoidDataPayload, 1001> {};

}  // namespace bedrock::protocol
