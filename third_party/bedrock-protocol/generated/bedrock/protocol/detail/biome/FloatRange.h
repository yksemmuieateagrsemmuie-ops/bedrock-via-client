#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct FloatRange {
    float min{};
    float max{};

    friend bool operator==(const FloatRange &, const FloatRange &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct FloatRange_ { using type = ::bedrock::protocol::FloatRange; };

}  // namespace detail

template <int V> using FloatRange_ = typename detail::FloatRange_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::FloatRange> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::FloatRange>{"FloatRange"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::FloatRange>{{
    "min",
    "max",
}};

template <>
struct field_accessor<::bedrock::protocol::FloatRange> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.min;
        }
        else {
            return value.max;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::FloatRange, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FloatRange &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FloatRange, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::FloatRange, V> : Serializer<::bedrock::protocol::FloatRange, 407> {};

}  // namespace bedrock::protocol
