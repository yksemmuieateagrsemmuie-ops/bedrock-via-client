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

#include <bedrock/protocol/detail/common/Vec2.h>

namespace bedrock::protocol {

struct ConeDataPayload {
    ::bedrock::protocol::Vec2 radii{};
    float height{};
    std::uint8_t num_segments{};

    friend bool operator==(const ConeDataPayload &, const ConeDataPayload &) = default;
};

namespace detail {

template <int V>
struct ConeDataPayload_;

template <int V> requires (V >= 1001 && V <= 2259)
struct ConeDataPayload_<V> { using type = ::bedrock::protocol::ConeDataPayload; };

}  // namespace detail

template <int V> using ConeDataPayload_ = typename detail::ConeDataPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ConeDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ConeDataPayload>{"ConeDataPayload"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ConeDataPayload>{{
    "radii",
    "height",
    "num_segments",
}};

template <>
struct field_accessor<::bedrock::protocol::ConeDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.radii;
        }
        else if constexpr (I == 1) {
            return value.height;
        }
        else {
            return value.num_segments;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ConeDataPayload, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ConeDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ConeDataPayload, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::ConeDataPayload, V> : Serializer<::bedrock::protocol::ConeDataPayload, 1001> {};

}  // namespace bedrock::protocol
