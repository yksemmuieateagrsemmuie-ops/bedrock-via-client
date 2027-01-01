#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/TargetMode.h>
#include <bedrock/protocol/detail/common/Vec2.h>

namespace bedrock::protocol {

struct CameraAimAssistCommandPresetDefinition {
    std::optional<std::string> preset_id{};
    std::optional<::bedrock::protocol::TargetMode> target_mode{};
    std::optional<::bedrock::protocol::Vec2> angle{};
    std::optional<float> distance{};

    friend bool operator==(const CameraAimAssistCommandPresetDefinition &, const CameraAimAssistCommandPresetDefinition &) = default;
};

namespace detail {

template <int V>
struct CameraAimAssistCommandPresetDefinition_;

template <int V> requires (V >= 766 && V <= 2259)
struct CameraAimAssistCommandPresetDefinition_<V> { using type = ::bedrock::protocol::CameraAimAssistCommandPresetDefinition; };

}  // namespace detail

template <int V> using CameraAimAssistCommandPresetDefinition_ = typename detail::CameraAimAssistCommandPresetDefinition_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraAimAssistCommandPresetDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraAimAssistCommandPresetDefinition>{"CameraAimAssistCommandPresetDefinition"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::CameraAimAssistCommandPresetDefinition>{{
    "preset_id",
    "target_mode",
    "angle",
    "distance",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraAimAssistCommandPresetDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.preset_id;
        }
        else if constexpr (I == 1) {
            return value.target_mode;
        }
        else if constexpr (I == 2) {
            return value.angle;
        }
        else {
            return value.distance;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistCommandPresetDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, Errc>;
};

template <int V> requires (V >= 766 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, V> : Serializer<::bedrock::protocol::CameraAimAssistCommandPresetDefinition, 766> {};

}  // namespace bedrock::protocol
