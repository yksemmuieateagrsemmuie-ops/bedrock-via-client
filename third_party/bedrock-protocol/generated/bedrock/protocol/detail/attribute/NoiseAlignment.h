#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/NoiseAlignmentType.h>

namespace bedrock::protocol {

struct NoiseAlignment {
    ::bedrock::protocol::NoiseAlignmentType type{};
    std::uint32_t value{};

    friend bool operator==(const NoiseAlignment &, const NoiseAlignment &) = default;
};

namespace detail {

template <int V>
struct NoiseAlignment_;

template <int V> requires (V >= 2193 && V <= 2259)
struct NoiseAlignment_<V> { using type = ::bedrock::protocol::NoiseAlignment; };

}  // namespace detail

template <int V> using NoiseAlignment_ = typename detail::NoiseAlignment_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NoiseAlignment> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NoiseAlignment>{"NoiseAlignment"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::NoiseAlignment>{{
    "type",
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::NoiseAlignment> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else {
            return value.value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::NoiseAlignment, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NoiseAlignment &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NoiseAlignment, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::NoiseAlignment, V> : Serializer<::bedrock::protocol::NoiseAlignment, 2193> {};

}  // namespace bedrock::protocol
