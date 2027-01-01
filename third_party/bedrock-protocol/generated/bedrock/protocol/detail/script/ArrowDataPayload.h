#pragma once
// IWYU pragma: private, include <bedrock/protocol/script.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct ArrowDataPayload {
    std::optional<::bedrock::protocol::Vec3> end_location{};
    std::optional<float> arrow_head_length{};
    std::optional<float> arrow_head_radius{};
    std::optional<std::uint8_t> num_segments{};

    friend bool operator==(const ArrowDataPayload &, const ArrowDataPayload &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ArrowDataPayload_ { using type = ::bedrock::protocol::ArrowDataPayload; };

}  // namespace detail

template <int V> using ArrowDataPayload_ = typename detail::ArrowDataPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ArrowDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ArrowDataPayload>{"ArrowDataPayload"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ArrowDataPayload>{{
    "end_location",
    "arrow_head_length",
    "arrow_head_radius",
    "num_segments",
}};

template <>
struct field_accessor<::bedrock::protocol::ArrowDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.end_location;
        }
        else if constexpr (I == 1) {
            return value.arrow_head_length;
        }
        else if constexpr (I == 2) {
            return value.arrow_head_radius;
        }
        else {
            return value.num_segments;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ArrowDataPayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ArrowDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ArrowDataPayload, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ArrowDataPayload, V> : Serializer<::bedrock::protocol::ArrowDataPayload, 407> {};

}  // namespace bedrock::protocol
