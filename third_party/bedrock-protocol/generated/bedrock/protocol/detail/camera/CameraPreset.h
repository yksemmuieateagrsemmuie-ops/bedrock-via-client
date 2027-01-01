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

#include <bedrock/protocol/detail/camera/CameraAimAssistCommandPresetDefinition.h>
#include <bedrock/protocol/detail/camera/CameraPreset/AudioListener.h>
#include <bedrock/protocol/detail/camera/Scheme.h>
#include <bedrock/protocol/detail/common/Vec2.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v407 {

struct CameraPreset {
    using AudioListener = ::bedrock::protocol::CameraPreset_nested::AudioListener;

    std::string name{};
    std::string inherit_from{};
    std::optional<float> pos_x{};
    std::optional<float> pos_y{};
    std::optional<float> pos_z{};
    std::optional<float> rot_x{};
    std::optional<float> rot_y{};
    std::optional<::bedrock::protocol::CameraPreset_nested::AudioListener> listener{};
    std::optional<bool> player_effects{};

    friend bool operator==(const CameraPreset &, const CameraPreset &) = default;
};

}  // namespace v407

namespace v712 {

struct CameraPreset {
    using AudioListener = ::bedrock::protocol::CameraPreset_nested::AudioListener;

    std::string name{};
    std::string inherit_from{};
    std::optional<float> pos_x{};
    std::optional<float> pos_y{};
    std::optional<float> pos_z{};
    std::optional<float> rot_x{};
    std::optional<float> rot_y{};
    std::optional<::bedrock::protocol::Vec2> view_offset{};
    std::optional<float> radius{};
    std::optional<::bedrock::protocol::CameraPreset_nested::AudioListener> listener{};
    std::optional<bool> player_effects{};

    friend bool operator==(const CameraPreset &, const CameraPreset &) = default;
};

}  // namespace v712

namespace v729 {

struct CameraPreset {
    using AudioListener = ::bedrock::protocol::CameraPreset_nested::AudioListener;

    std::string name{};
    std::string inherit_from{};
    std::optional<float> pos_x{};
    std::optional<float> pos_y{};
    std::optional<float> pos_z{};
    std::optional<float> rot_x{};
    std::optional<float> rot_y{};
    std::optional<float> camera_rotation_speed{};
    std::optional<bool> snap_to_target{};
    std::optional<::bedrock::protocol::Vec2> view_offset{};
    std::optional<::bedrock::protocol::Vec3> entity_offset{};
    std::optional<float> radius{};
    std::optional<::bedrock::protocol::CameraPreset_nested::AudioListener> listener{};
    std::optional<bool> player_effects{};

    friend bool operator==(const CameraPreset &, const CameraPreset &) = default;
};

}  // namespace v729

namespace v748 {

struct CameraPreset {
    using AudioListener = ::bedrock::protocol::CameraPreset_nested::AudioListener;

    std::string name{};
    std::string inherit_from{};
    std::optional<float> pos_x{};
    std::optional<float> pos_y{};
    std::optional<float> pos_z{};
    std::optional<float> rot_x{};
    std::optional<float> rot_y{};
    std::optional<float> camera_rotation_speed{};
    std::optional<bool> snap_to_target{};
    std::optional<::bedrock::protocol::Vec2> horizontal_rotation_limit{};
    std::optional<::bedrock::protocol::Vec2> vertical_rotation_limit{};
    std::optional<bool> continue_targeting{};
    std::optional<::bedrock::protocol::Vec2> view_offset{};
    std::optional<::bedrock::protocol::Vec3> entity_offset{};
    std::optional<float> radius{};
    std::optional<::bedrock::protocol::CameraPreset_nested::AudioListener> listener{};
    std::optional<bool> player_effects{};
    std::optional<bool> align_target_and_camera_forward{};

    friend bool operator==(const CameraPreset &, const CameraPreset &) = default;
};

}  // namespace v748

namespace v766 {

struct CameraPreset {
    using AudioListener = ::bedrock::protocol::CameraPreset_nested::AudioListener;

    std::string name{};
    std::string inherit_from{};
    std::optional<float> pos_x{};
    std::optional<float> pos_y{};
    std::optional<float> pos_z{};
    std::optional<float> rot_x{};
    std::optional<float> rot_y{};
    std::optional<float> camera_rotation_speed{};
    std::optional<bool> snap_to_target{};
    std::optional<::bedrock::protocol::Vec2> horizontal_rotation_limit{};
    std::optional<::bedrock::protocol::Vec2> vertical_rotation_limit{};
    std::optional<bool> continue_targeting{};
    std::optional<float> tracking_radius{};
    std::optional<::bedrock::protocol::Vec2> view_offset{};
    std::optional<::bedrock::protocol::Vec3> entity_offset{};
    std::optional<float> radius{};
    std::optional<::bedrock::protocol::CameraPreset_nested::AudioListener> listener{};
    std::optional<bool> player_effects{};
    std::optional<bool> align_target_and_camera_forward{};
    std::optional<::bedrock::protocol::CameraAimAssistCommandPresetDefinition> aim_assist{};

    friend bool operator==(const CameraPreset &, const CameraPreset &) = default;
};

}  // namespace v766

namespace v776 {

struct CameraPreset {
    using AudioListener = ::bedrock::protocol::CameraPreset_nested::AudioListener;

    std::string name{};
    std::string inherit_from{};
    std::optional<float> pos_x{};
    std::optional<float> pos_y{};
    std::optional<float> pos_z{};
    std::optional<float> rot_x{};
    std::optional<float> rot_y{};
    std::optional<float> camera_rotation_speed{};
    std::optional<bool> snap_to_target{};
    std::optional<::bedrock::protocol::Vec2> horizontal_rotation_limit{};
    std::optional<::bedrock::protocol::Vec2> vertical_rotation_limit{};
    std::optional<bool> continue_targeting{};
    std::optional<float> tracking_radius{};
    std::optional<::bedrock::protocol::Vec2> view_offset{};
    std::optional<::bedrock::protocol::Vec3> entity_offset{};
    std::optional<float> radius{};
    std::optional<float> yaw_limit_min{};
    std::optional<float> yaw_limit_max{};
    std::optional<::bedrock::protocol::CameraPreset_nested::AudioListener> listener{};
    std::optional<bool> player_effects{};
    std::optional<bool> align_target_and_camera_forward{};
    std::optional<::bedrock::protocol::CameraAimAssistCommandPresetDefinition> aim_assist{};

    friend bool operator==(const CameraPreset &, const CameraPreset &) = default;
};

}  // namespace v776

namespace v800 {

struct CameraPreset {
    using AudioListener = ::bedrock::protocol::CameraPreset_nested::AudioListener;

    std::string name{};
    std::string inherit_from{};
    std::optional<float> pos_x{};
    std::optional<float> pos_y{};
    std::optional<float> pos_z{};
    std::optional<float> rot_x{};
    std::optional<float> rot_y{};
    std::optional<float> camera_rotation_speed{};
    std::optional<bool> snap_to_target{};
    std::optional<::bedrock::protocol::Vec2> horizontal_rotation_limit{};
    std::optional<::bedrock::protocol::Vec2> vertical_rotation_limit{};
    std::optional<bool> continue_targeting{};
    std::optional<float> tracking_radius{};
    std::optional<::bedrock::protocol::Vec2> view_offset{};
    std::optional<::bedrock::protocol::Vec3> entity_offset{};
    std::optional<float> radius{};
    std::optional<float> yaw_limit_min{};
    std::optional<float> yaw_limit_max{};
    std::optional<::bedrock::protocol::CameraPreset_nested::AudioListener> listener{};
    std::optional<bool> player_effects{};
    std::optional<bool> align_target_and_camera_forward{};
    std::optional<::bedrock::protocol::CameraAimAssistCommandPresetDefinition> aim_assist{};
    std::optional<::bedrock::protocol::Scheme> control_scheme{};

    friend bool operator==(const CameraPreset &, const CameraPreset &) = default;
};

}  // namespace v800

namespace v818 {

struct CameraPreset {
    using AudioListener = ::bedrock::protocol::CameraPreset_nested::AudioListener;

    std::string name{};
    std::string inherit_from{};
    std::optional<float> pos_x{};
    std::optional<float> pos_y{};
    std::optional<float> pos_z{};
    std::optional<float> rot_x{};
    std::optional<float> rot_y{};
    std::optional<float> camera_rotation_speed{};
    std::optional<bool> snap_to_target{};
    std::optional<::bedrock::protocol::Vec2> horizontal_rotation_limit{};
    std::optional<::bedrock::protocol::Vec2> vertical_rotation_limit{};
    std::optional<bool> continue_targeting{};
    std::optional<float> tracking_radius{};
    std::optional<::bedrock::protocol::Vec2> view_offset{};
    std::optional<::bedrock::protocol::Vec3> entity_offset{};
    std::optional<float> radius{};
    std::optional<float> yaw_limit_min{};
    std::optional<float> yaw_limit_max{};
    std::optional<::bedrock::protocol::CameraPreset_nested::AudioListener> listener{};
    std::optional<bool> player_effects{};
    std::optional<::bedrock::protocol::CameraAimAssistCommandPresetDefinition> aim_assist{};
    std::optional<::bedrock::protocol::Scheme> control_scheme{};

    friend bool operator==(const CameraPreset &, const CameraPreset &) = default;
};

}  // namespace v818

struct CameraPreset {
    using AudioListener = ::bedrock::protocol::CameraPreset_nested::AudioListener;

    std::string name{};
    std::string inherit_from{};
    std::optional<float> pos_x{};
    std::optional<float> pos_y{};
    std::optional<float> pos_z{};
    std::optional<float> rot_x{};
    std::optional<float> rot_y{};
    std::optional<float> camera_rotation_speed{};
    std::optional<bool> snap_to_target{};
    std::optional<::bedrock::protocol::Vec2> horizontal_rotation_limit{};
    std::optional<::bedrock::protocol::Vec2> vertical_rotation_limit{};
    std::optional<bool> continue_targeting{};
    std::optional<float> tracking_radius{};
    std::optional<::bedrock::protocol::Vec2> view_offset{};
    std::optional<::bedrock::protocol::Vec3> entity_offset{};
    std::optional<float> radius{};
    std::optional<float> yaw_limit_min{};
    std::optional<float> yaw_limit_max{};
    std::optional<::bedrock::protocol::CameraPreset_nested::AudioListener> listener{};
    std::optional<bool> player_effects{};
    std::optional<::bedrock::protocol::CameraAimAssistCommandPresetDefinition> aim_assist{};
    std::optional<::bedrock::protocol::Scheme> control_scheme{};
    bool apply_inherited_starting_rotation{};
    std::optional<::bedrock::protocol::Vec2> starting_rot{};

    friend bool operator==(const CameraPreset &, const CameraPreset &) = default;
};

namespace detail {

template <int V>
struct CameraPreset_;

template <int V> requires (V >= 407 && V < 712)
struct CameraPreset_<V> { using type = ::bedrock::protocol::v407::CameraPreset; };

template <int V> requires (V >= 712 && V < 729)
struct CameraPreset_<V> { using type = ::bedrock::protocol::v712::CameraPreset; };

template <int V> requires (V >= 729 && V < 748)
struct CameraPreset_<V> { using type = ::bedrock::protocol::v729::CameraPreset; };

template <int V> requires (V >= 748 && V < 766)
struct CameraPreset_<V> { using type = ::bedrock::protocol::v748::CameraPreset; };

template <int V> requires (V >= 766 && V < 776)
struct CameraPreset_<V> { using type = ::bedrock::protocol::v766::CameraPreset; };

template <int V> requires (V >= 776 && V < 800)
struct CameraPreset_<V> { using type = ::bedrock::protocol::v776::CameraPreset; };

template <int V> requires (V >= 800 && V < 818)
struct CameraPreset_<V> { using type = ::bedrock::protocol::v800::CameraPreset; };

template <int V> requires (V >= 818 && V < 2193)
struct CameraPreset_<V> { using type = ::bedrock::protocol::v818::CameraPreset; };

template <int V> requires (V >= 2193 && V <= 2259)
struct CameraPreset_<V> { using type = ::bedrock::protocol::CameraPreset; };

}  // namespace detail

template <int V> using CameraPreset_ = typename detail::CameraPreset_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CameraPreset> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CameraPreset>{"CameraPreset"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v407::CameraPreset>{{
    "name",
    "inherit_from",
    "pos_x",
    "pos_y",
    "pos_z",
    "rot_x",
    "rot_y",
    "listener",
    "player_effects",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CameraPreset> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.inherit_from;
        }
        else if constexpr (I == 2) {
            return value.pos_x;
        }
        else if constexpr (I == 3) {
            return value.pos_y;
        }
        else if constexpr (I == 4) {
            return value.pos_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else if constexpr (I == 7) {
            return value.listener;
        }
        else {
            return value.player_effects;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::CameraPreset> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::CameraPreset>{"CameraPreset"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v712::CameraPreset>{{
    "name",
    "inherit_from",
    "pos_x",
    "pos_y",
    "pos_z",
    "rot_x",
    "rot_y",
    "view_offset",
    "radius",
    "listener",
    "player_effects",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::CameraPreset> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.inherit_from;
        }
        else if constexpr (I == 2) {
            return value.pos_x;
        }
        else if constexpr (I == 3) {
            return value.pos_y;
        }
        else if constexpr (I == 4) {
            return value.pos_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else if constexpr (I == 7) {
            return value.view_offset;
        }
        else if constexpr (I == 8) {
            return value.radius;
        }
        else if constexpr (I == 9) {
            return value.listener;
        }
        else {
            return value.player_effects;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::CameraPreset> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::CameraPreset>{"CameraPreset"};

template <>
inline constexpr std::array<std::string_view, 14> field_names_v<::bedrock::protocol::v729::CameraPreset>{{
    "name",
    "inherit_from",
    "pos_x",
    "pos_y",
    "pos_z",
    "rot_x",
    "rot_y",
    "camera_rotation_speed",
    "snap_to_target",
    "view_offset",
    "entity_offset",
    "radius",
    "listener",
    "player_effects",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::CameraPreset> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.inherit_from;
        }
        else if constexpr (I == 2) {
            return value.pos_x;
        }
        else if constexpr (I == 3) {
            return value.pos_y;
        }
        else if constexpr (I == 4) {
            return value.pos_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else if constexpr (I == 7) {
            return value.camera_rotation_speed;
        }
        else if constexpr (I == 8) {
            return value.snap_to_target;
        }
        else if constexpr (I == 9) {
            return value.view_offset;
        }
        else if constexpr (I == 10) {
            return value.entity_offset;
        }
        else if constexpr (I == 11) {
            return value.radius;
        }
        else if constexpr (I == 12) {
            return value.listener;
        }
        else {
            return value.player_effects;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::CameraPreset> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::CameraPreset>{"CameraPreset"};

template <>
inline constexpr std::array<std::string_view, 18> field_names_v<::bedrock::protocol::v748::CameraPreset>{{
    "name",
    "inherit_from",
    "pos_x",
    "pos_y",
    "pos_z",
    "rot_x",
    "rot_y",
    "camera_rotation_speed",
    "snap_to_target",
    "horizontal_rotation_limit",
    "vertical_rotation_limit",
    "continue_targeting",
    "view_offset",
    "entity_offset",
    "radius",
    "listener",
    "player_effects",
    "align_target_and_camera_forward",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::CameraPreset> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.inherit_from;
        }
        else if constexpr (I == 2) {
            return value.pos_x;
        }
        else if constexpr (I == 3) {
            return value.pos_y;
        }
        else if constexpr (I == 4) {
            return value.pos_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else if constexpr (I == 7) {
            return value.camera_rotation_speed;
        }
        else if constexpr (I == 8) {
            return value.snap_to_target;
        }
        else if constexpr (I == 9) {
            return value.horizontal_rotation_limit;
        }
        else if constexpr (I == 10) {
            return value.vertical_rotation_limit;
        }
        else if constexpr (I == 11) {
            return value.continue_targeting;
        }
        else if constexpr (I == 12) {
            return value.view_offset;
        }
        else if constexpr (I == 13) {
            return value.entity_offset;
        }
        else if constexpr (I == 14) {
            return value.radius;
        }
        else if constexpr (I == 15) {
            return value.listener;
        }
        else if constexpr (I == 16) {
            return value.player_effects;
        }
        else {
            return value.align_target_and_camera_forward;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::CameraPreset> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::CameraPreset>{"CameraPreset"};

template <>
inline constexpr std::array<std::string_view, 20> field_names_v<::bedrock::protocol::v766::CameraPreset>{{
    "name",
    "inherit_from",
    "pos_x",
    "pos_y",
    "pos_z",
    "rot_x",
    "rot_y",
    "camera_rotation_speed",
    "snap_to_target",
    "horizontal_rotation_limit",
    "vertical_rotation_limit",
    "continue_targeting",
    "tracking_radius",
    "view_offset",
    "entity_offset",
    "radius",
    "listener",
    "player_effects",
    "align_target_and_camera_forward",
    "aim_assist",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::CameraPreset> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.inherit_from;
        }
        else if constexpr (I == 2) {
            return value.pos_x;
        }
        else if constexpr (I == 3) {
            return value.pos_y;
        }
        else if constexpr (I == 4) {
            return value.pos_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else if constexpr (I == 7) {
            return value.camera_rotation_speed;
        }
        else if constexpr (I == 8) {
            return value.snap_to_target;
        }
        else if constexpr (I == 9) {
            return value.horizontal_rotation_limit;
        }
        else if constexpr (I == 10) {
            return value.vertical_rotation_limit;
        }
        else if constexpr (I == 11) {
            return value.continue_targeting;
        }
        else if constexpr (I == 12) {
            return value.tracking_radius;
        }
        else if constexpr (I == 13) {
            return value.view_offset;
        }
        else if constexpr (I == 14) {
            return value.entity_offset;
        }
        else if constexpr (I == 15) {
            return value.radius;
        }
        else if constexpr (I == 16) {
            return value.listener;
        }
        else if constexpr (I == 17) {
            return value.player_effects;
        }
        else if constexpr (I == 18) {
            return value.align_target_and_camera_forward;
        }
        else {
            return value.aim_assist;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::CameraPreset> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::CameraPreset>{"CameraPreset"};

template <>
inline constexpr std::array<std::string_view, 22> field_names_v<::bedrock::protocol::v776::CameraPreset>{{
    "name",
    "inherit_from",
    "pos_x",
    "pos_y",
    "pos_z",
    "rot_x",
    "rot_y",
    "camera_rotation_speed",
    "snap_to_target",
    "horizontal_rotation_limit",
    "vertical_rotation_limit",
    "continue_targeting",
    "tracking_radius",
    "view_offset",
    "entity_offset",
    "radius",
    "yaw_limit_min",
    "yaw_limit_max",
    "listener",
    "player_effects",
    "align_target_and_camera_forward",
    "aim_assist",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::CameraPreset> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.inherit_from;
        }
        else if constexpr (I == 2) {
            return value.pos_x;
        }
        else if constexpr (I == 3) {
            return value.pos_y;
        }
        else if constexpr (I == 4) {
            return value.pos_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else if constexpr (I == 7) {
            return value.camera_rotation_speed;
        }
        else if constexpr (I == 8) {
            return value.snap_to_target;
        }
        else if constexpr (I == 9) {
            return value.horizontal_rotation_limit;
        }
        else if constexpr (I == 10) {
            return value.vertical_rotation_limit;
        }
        else if constexpr (I == 11) {
            return value.continue_targeting;
        }
        else if constexpr (I == 12) {
            return value.tracking_radius;
        }
        else if constexpr (I == 13) {
            return value.view_offset;
        }
        else if constexpr (I == 14) {
            return value.entity_offset;
        }
        else if constexpr (I == 15) {
            return value.radius;
        }
        else if constexpr (I == 16) {
            return value.yaw_limit_min;
        }
        else if constexpr (I == 17) {
            return value.yaw_limit_max;
        }
        else if constexpr (I == 18) {
            return value.listener;
        }
        else if constexpr (I == 19) {
            return value.player_effects;
        }
        else if constexpr (I == 20) {
            return value.align_target_and_camera_forward;
        }
        else {
            return value.aim_assist;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v800::CameraPreset> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v800::CameraPreset>{"CameraPreset"};

template <>
inline constexpr std::array<std::string_view, 23> field_names_v<::bedrock::protocol::v800::CameraPreset>{{
    "name",
    "inherit_from",
    "pos_x",
    "pos_y",
    "pos_z",
    "rot_x",
    "rot_y",
    "camera_rotation_speed",
    "snap_to_target",
    "horizontal_rotation_limit",
    "vertical_rotation_limit",
    "continue_targeting",
    "tracking_radius",
    "view_offset",
    "entity_offset",
    "radius",
    "yaw_limit_min",
    "yaw_limit_max",
    "listener",
    "player_effects",
    "align_target_and_camera_forward",
    "aim_assist",
    "control_scheme",
}};

template <>
struct field_accessor<::bedrock::protocol::v800::CameraPreset> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.inherit_from;
        }
        else if constexpr (I == 2) {
            return value.pos_x;
        }
        else if constexpr (I == 3) {
            return value.pos_y;
        }
        else if constexpr (I == 4) {
            return value.pos_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else if constexpr (I == 7) {
            return value.camera_rotation_speed;
        }
        else if constexpr (I == 8) {
            return value.snap_to_target;
        }
        else if constexpr (I == 9) {
            return value.horizontal_rotation_limit;
        }
        else if constexpr (I == 10) {
            return value.vertical_rotation_limit;
        }
        else if constexpr (I == 11) {
            return value.continue_targeting;
        }
        else if constexpr (I == 12) {
            return value.tracking_radius;
        }
        else if constexpr (I == 13) {
            return value.view_offset;
        }
        else if constexpr (I == 14) {
            return value.entity_offset;
        }
        else if constexpr (I == 15) {
            return value.radius;
        }
        else if constexpr (I == 16) {
            return value.yaw_limit_min;
        }
        else if constexpr (I == 17) {
            return value.yaw_limit_max;
        }
        else if constexpr (I == 18) {
            return value.listener;
        }
        else if constexpr (I == 19) {
            return value.player_effects;
        }
        else if constexpr (I == 20) {
            return value.align_target_and_camera_forward;
        }
        else if constexpr (I == 21) {
            return value.aim_assist;
        }
        else {
            return value.control_scheme;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::CameraPreset> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::CameraPreset>{"CameraPreset"};

template <>
inline constexpr std::array<std::string_view, 22> field_names_v<::bedrock::protocol::v818::CameraPreset>{{
    "name",
    "inherit_from",
    "pos_x",
    "pos_y",
    "pos_z",
    "rot_x",
    "rot_y",
    "camera_rotation_speed",
    "snap_to_target",
    "horizontal_rotation_limit",
    "vertical_rotation_limit",
    "continue_targeting",
    "tracking_radius",
    "view_offset",
    "entity_offset",
    "radius",
    "yaw_limit_min",
    "yaw_limit_max",
    "listener",
    "player_effects",
    "aim_assist",
    "control_scheme",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::CameraPreset> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.inherit_from;
        }
        else if constexpr (I == 2) {
            return value.pos_x;
        }
        else if constexpr (I == 3) {
            return value.pos_y;
        }
        else if constexpr (I == 4) {
            return value.pos_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else if constexpr (I == 7) {
            return value.camera_rotation_speed;
        }
        else if constexpr (I == 8) {
            return value.snap_to_target;
        }
        else if constexpr (I == 9) {
            return value.horizontal_rotation_limit;
        }
        else if constexpr (I == 10) {
            return value.vertical_rotation_limit;
        }
        else if constexpr (I == 11) {
            return value.continue_targeting;
        }
        else if constexpr (I == 12) {
            return value.tracking_radius;
        }
        else if constexpr (I == 13) {
            return value.view_offset;
        }
        else if constexpr (I == 14) {
            return value.entity_offset;
        }
        else if constexpr (I == 15) {
            return value.radius;
        }
        else if constexpr (I == 16) {
            return value.yaw_limit_min;
        }
        else if constexpr (I == 17) {
            return value.yaw_limit_max;
        }
        else if constexpr (I == 18) {
            return value.listener;
        }
        else if constexpr (I == 19) {
            return value.player_effects;
        }
        else if constexpr (I == 20) {
            return value.aim_assist;
        }
        else {
            return value.control_scheme;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraPreset> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraPreset>{"CameraPreset"};

template <>
inline constexpr std::array<std::string_view, 24> field_names_v<::bedrock::protocol::CameraPreset>{{
    "name",
    "inherit_from",
    "pos_x",
    "pos_y",
    "pos_z",
    "rot_x",
    "rot_y",
    "camera_rotation_speed",
    "snap_to_target",
    "horizontal_rotation_limit",
    "vertical_rotation_limit",
    "continue_targeting",
    "tracking_radius",
    "view_offset",
    "entity_offset",
    "radius",
    "yaw_limit_min",
    "yaw_limit_max",
    "listener",
    "player_effects",
    "aim_assist",
    "control_scheme",
    "apply_inherited_starting_rotation",
    "starting_rot",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraPreset> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.inherit_from;
        }
        else if constexpr (I == 2) {
            return value.pos_x;
        }
        else if constexpr (I == 3) {
            return value.pos_y;
        }
        else if constexpr (I == 4) {
            return value.pos_z;
        }
        else if constexpr (I == 5) {
            return value.rot_x;
        }
        else if constexpr (I == 6) {
            return value.rot_y;
        }
        else if constexpr (I == 7) {
            return value.camera_rotation_speed;
        }
        else if constexpr (I == 8) {
            return value.snap_to_target;
        }
        else if constexpr (I == 9) {
            return value.horizontal_rotation_limit;
        }
        else if constexpr (I == 10) {
            return value.vertical_rotation_limit;
        }
        else if constexpr (I == 11) {
            return value.continue_targeting;
        }
        else if constexpr (I == 12) {
            return value.tracking_radius;
        }
        else if constexpr (I == 13) {
            return value.view_offset;
        }
        else if constexpr (I == 14) {
            return value.entity_offset;
        }
        else if constexpr (I == 15) {
            return value.radius;
        }
        else if constexpr (I == 16) {
            return value.yaw_limit_min;
        }
        else if constexpr (I == 17) {
            return value.yaw_limit_max;
        }
        else if constexpr (I == 18) {
            return value.listener;
        }
        else if constexpr (I == 19) {
            return value.player_effects;
        }
        else if constexpr (I == 20) {
            return value.aim_assist;
        }
        else if constexpr (I == 21) {
            return value.control_scheme;
        }
        else if constexpr (I == 22) {
            return value.apply_inherited_starting_rotation;
        }
        else {
            return value.starting_rot;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CameraPreset, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CameraPreset &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CameraPreset, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::CameraPreset, V> : Serializer<::bedrock::protocol::v407::CameraPreset, 407> {};

template <>
struct Serializer<::bedrock::protocol::v712::CameraPreset, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CameraPreset &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CameraPreset, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::CameraPreset, V> : Serializer<::bedrock::protocol::v712::CameraPreset, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::CameraPreset, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::CameraPreset &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::CameraPreset, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v729::CameraPreset, V> : Serializer<::bedrock::protocol::v729::CameraPreset, 729> {};

template <>
struct Serializer<::bedrock::protocol::v748::CameraPreset, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::CameraPreset &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::CameraPreset, Errc>;
};

template <int V> requires (V >= 748 && V < 766)
struct Serializer<::bedrock::protocol::v748::CameraPreset, V> : Serializer<::bedrock::protocol::v748::CameraPreset, 748> {};

template <>
struct Serializer<::bedrock::protocol::v766::CameraPreset, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraPreset &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraPreset, Errc>;
};

template <int V> requires (V >= 766 && V < 776)
struct Serializer<::bedrock::protocol::v766::CameraPreset, V> : Serializer<::bedrock::protocol::v766::CameraPreset, 766> {};

template <>
struct Serializer<::bedrock::protocol::v776::CameraPreset, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CameraPreset &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CameraPreset, Errc>;
};

template <int V> requires (V >= 776 && V < 800)
struct Serializer<::bedrock::protocol::v776::CameraPreset, V> : Serializer<::bedrock::protocol::v776::CameraPreset, 776> {};

template <>
struct Serializer<::bedrock::protocol::v800::CameraPreset, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::CameraPreset &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::CameraPreset, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::v800::CameraPreset, V> : Serializer<::bedrock::protocol::v800::CameraPreset, 800> {};

template <>
struct Serializer<::bedrock::protocol::v818::CameraPreset, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::CameraPreset &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::CameraPreset, Errc>;
};

template <int V> requires (V >= 818 && V < 2193)
struct Serializer<::bedrock::protocol::v818::CameraPreset, V> : Serializer<::bedrock::protocol::v818::CameraPreset, 818> {};

template <>
struct Serializer<::bedrock::protocol::CameraPreset, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraPreset &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraPreset, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraPreset, V> : Serializer<::bedrock::protocol::CameraPreset, 2193> {};

}  // namespace bedrock::protocol
