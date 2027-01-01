#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/EasingType.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct CameraSplineRotationKeyFrame {
    ::bedrock::protocol::Vec3 rotation{};
    float time_seconds{};
    std::optional<::bedrock::protocol::EasingType> easing_type{};

    friend bool operator==(const CameraSplineRotationKeyFrame &, const CameraSplineRotationKeyFrame &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CameraSplineRotationKeyFrame_ { using type = ::bedrock::protocol::CameraSplineRotationKeyFrame; };

}  // namespace detail

template <int V> using CameraSplineRotationKeyFrame_ = typename detail::CameraSplineRotationKeyFrame_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraSplineRotationKeyFrame> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraSplineRotationKeyFrame>{"CameraSplineRotationKeyFrame"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::CameraSplineRotationKeyFrame>{{
    "rotation",
    "time_seconds",
    "easing_type",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraSplineRotationKeyFrame> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rotation;
        }
        else if constexpr (I == 1) {
            return value.time_seconds;
        }
        else {
            return value.easing_type;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CameraSplineRotationKeyFrame, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraSplineRotationKeyFrame &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraSplineRotationKeyFrame, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraSplineRotationKeyFrame, V> : Serializer<::bedrock::protocol::CameraSplineRotationKeyFrame, 407> {};

}  // namespace bedrock::protocol
