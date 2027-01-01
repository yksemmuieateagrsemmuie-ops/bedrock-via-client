#pragma once
// IWYU pragma: private, include <bedrock/protocol/script.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct PyramidDataPayload {
    float width{};
    std::optional<float> depth{};
    float height{};

    friend bool operator==(const PyramidDataPayload &, const PyramidDataPayload &) = default;
};

namespace detail {

template <int V>
struct PyramidDataPayload_;

template <int V> requires (V >= 1001 && V <= 2259)
struct PyramidDataPayload_<V> { using type = ::bedrock::protocol::PyramidDataPayload; };

}  // namespace detail

template <int V> using PyramidDataPayload_ = typename detail::PyramidDataPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PyramidDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PyramidDataPayload>{"PyramidDataPayload"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::PyramidDataPayload>{{
    "width",
    "depth",
    "height",
}};

template <>
struct field_accessor<::bedrock::protocol::PyramidDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.width;
        }
        else if constexpr (I == 1) {
            return value.depth;
        }
        else {
            return value.height;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PyramidDataPayload, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PyramidDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PyramidDataPayload, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::PyramidDataPayload, V> : Serializer<::bedrock::protocol::PyramidDataPayload, 1001> {};

}  // namespace bedrock::protocol
