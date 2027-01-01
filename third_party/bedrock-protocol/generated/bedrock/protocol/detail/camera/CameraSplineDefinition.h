#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/CameraSplineControlPoint.h>
#include <bedrock/protocol/detail/camera/CameraSplineProgressKeyFrame.h>
#include <bedrock/protocol/detail/camera/CameraSplineRotationKeyFrame.h>

namespace bedrock::protocol {

struct CameraSplineDefinition {
    std::string name{};
    float total_time{};
    std::string spline_type{};
    std::vector<::bedrock::protocol::CameraSplineControlPoint> spline_control_points{};
    std::vector<::bedrock::protocol::CameraSplineProgressKeyFrame> spline_progress_frames{};
    std::vector<::bedrock::protocol::CameraSplineRotationKeyFrame> spline_rotation_frames{};

    friend bool operator==(const CameraSplineDefinition &, const CameraSplineDefinition &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CameraSplineDefinition_ { using type = ::bedrock::protocol::CameraSplineDefinition; };

}  // namespace detail

template <int V> using CameraSplineDefinition_ = typename detail::CameraSplineDefinition_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraSplineDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraSplineDefinition>{"CameraSplineDefinition"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::CameraSplineDefinition>{{
    "name",
    "total_time",
    "spline_type",
    "spline_control_points",
    "spline_progress_frames",
    "spline_rotation_frames",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraSplineDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.total_time;
        }
        else if constexpr (I == 2) {
            return value.spline_type;
        }
        else if constexpr (I == 3) {
            return value.spline_control_points;
        }
        else if constexpr (I == 4) {
            return value.spline_progress_frames;
        }
        else {
            return value.spline_rotation_frames;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CameraSplineDefinition, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraSplineDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraSplineDefinition, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraSplineDefinition, V> : Serializer<::bedrock::protocol::CameraSplineDefinition, 407> {};

}  // namespace bedrock::protocol
