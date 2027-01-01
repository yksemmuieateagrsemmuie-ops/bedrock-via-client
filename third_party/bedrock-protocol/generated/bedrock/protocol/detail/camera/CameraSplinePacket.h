#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/CameraSplineDefinition.h>

namespace bedrock::protocol {

struct CameraSplinePacket {
    static constexpr int Id = 338;
    std::vector<::bedrock::protocol::CameraSplineDefinition> splines{};

    friend bool operator==(const CameraSplinePacket &, const CameraSplinePacket &) = default;
};

namespace detail {

template <int V>
struct CameraSplinePacket_;

template <int V> requires (V >= 924 && V <= 2259)
struct CameraSplinePacket_<V> { using type = ::bedrock::protocol::CameraSplinePacket; };

}  // namespace detail

template <int V> using CameraSplinePacket_ = typename detail::CameraSplinePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraSplinePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraSplinePacket>{"CameraSplinePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::CameraSplinePacket>{{
    "splines",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraSplinePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.splines;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CameraSplinePacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraSplinePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraSplinePacket, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraSplinePacket, V> : Serializer<::bedrock::protocol::CameraSplinePacket, 924> {};

}  // namespace bedrock::protocol
