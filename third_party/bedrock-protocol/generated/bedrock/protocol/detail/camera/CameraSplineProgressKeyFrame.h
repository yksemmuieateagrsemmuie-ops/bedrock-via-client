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

namespace bedrock::protocol {

struct CameraSplineProgressKeyFrame {
    float alpha{};
    float time_seconds{};
    std::optional<::bedrock::protocol::EasingType> easing_type{};

    friend bool operator==(const CameraSplineProgressKeyFrame &, const CameraSplineProgressKeyFrame &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CameraSplineProgressKeyFrame_ { using type = ::bedrock::protocol::CameraSplineProgressKeyFrame; };

}  // namespace detail

template <int V> using CameraSplineProgressKeyFrame_ = typename detail::CameraSplineProgressKeyFrame_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraSplineProgressKeyFrame> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraSplineProgressKeyFrame>{"CameraSplineProgressKeyFrame"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::CameraSplineProgressKeyFrame>{{
    "alpha",
    "time_seconds",
    "easing_type",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraSplineProgressKeyFrame> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.alpha;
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
struct Serializer<::bedrock::protocol::CameraSplineProgressKeyFrame, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraSplineProgressKeyFrame &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraSplineProgressKeyFrame, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraSplineProgressKeyFrame, V> : Serializer<::bedrock::protocol::CameraSplineProgressKeyFrame, 407> {};

}  // namespace bedrock::protocol
