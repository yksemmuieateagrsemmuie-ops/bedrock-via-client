#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/CameraAimAssistPacket/Action.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistPacket/TargetMode.h>
#include <bedrock/protocol/detail/common/Vec2.h>

namespace bedrock::protocol {

namespace v729 {

struct CameraAimAssistPacket {
    using Action = ::bedrock::protocol::CameraAimAssistPacket_nested::Action;
    using TargetMode = ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode;

    static constexpr int Id = 316;
    ::bedrock::protocol::Vec2 view_angle{};
    float distance{};
    ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode target_mode{};
    ::bedrock::protocol::CameraAimAssistPacket_nested::Action action{};

    friend bool operator==(const CameraAimAssistPacket &, const CameraAimAssistPacket &) = default;
};

}  // namespace v729

namespace v766 {

struct CameraAimAssistPacket {
    using Action = ::bedrock::protocol::CameraAimAssistPacket_nested::Action;
    using TargetMode = ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode;

    static constexpr int Id = 316;
    std::string preset_id{};
    ::bedrock::protocol::Vec2 view_angle{};
    float distance{};
    ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode target_mode{};
    ::bedrock::protocol::CameraAimAssistPacket_nested::Action action{};

    friend bool operator==(const CameraAimAssistPacket &, const CameraAimAssistPacket &) = default;
};

}  // namespace v766

struct CameraAimAssistPacket {
    using Action = ::bedrock::protocol::CameraAimAssistPacket_nested::Action;
    using TargetMode = ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode;

    static constexpr int Id = 316;
    std::string preset_id{};
    ::bedrock::protocol::Vec2 view_angle{};
    float distance{};
    ::bedrock::protocol::CameraAimAssistPacket_nested::TargetMode target_mode{};
    ::bedrock::protocol::CameraAimAssistPacket_nested::Action action{};
    bool show_debug_render{};

    friend bool operator==(const CameraAimAssistPacket &, const CameraAimAssistPacket &) = default;
};

namespace detail {

template <int V>
struct CameraAimAssistPacket_;

template <int V> requires (V >= 729 && V < 766)
struct CameraAimAssistPacket_<V> { using type = ::bedrock::protocol::v729::CameraAimAssistPacket; };

template <int V> requires (V >= 766 && V < 827)
struct CameraAimAssistPacket_<V> { using type = ::bedrock::protocol::v766::CameraAimAssistPacket; };

template <int V> requires (V >= 827 && V <= 2259)
struct CameraAimAssistPacket_<V> { using type = ::bedrock::protocol::CameraAimAssistPacket; };

}  // namespace detail

template <int V> using CameraAimAssistPacket_ = typename detail::CameraAimAssistPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::CameraAimAssistPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::CameraAimAssistPacket>{"CameraAimAssistPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v729::CameraAimAssistPacket>{{
    "view_angle",
    "distance",
    "target_mode",
    "action",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::CameraAimAssistPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.view_angle;
        }
        else if constexpr (I == 1) {
            return value.distance;
        }
        else if constexpr (I == 2) {
            return value.target_mode;
        }
        else {
            return value.action;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::CameraAimAssistPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::CameraAimAssistPacket>{"CameraAimAssistPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v766::CameraAimAssistPacket>{{
    "preset_id",
    "view_angle",
    "distance",
    "target_mode",
    "action",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::CameraAimAssistPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.preset_id;
        }
        else if constexpr (I == 1) {
            return value.view_angle;
        }
        else if constexpr (I == 2) {
            return value.distance;
        }
        else if constexpr (I == 3) {
            return value.target_mode;
        }
        else {
            return value.action;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraAimAssistPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraAimAssistPacket>{"CameraAimAssistPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::CameraAimAssistPacket>{{
    "preset_id",
    "view_angle",
    "distance",
    "target_mode",
    "action",
    "show_debug_render",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraAimAssistPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.preset_id;
        }
        else if constexpr (I == 1) {
            return value.view_angle;
        }
        else if constexpr (I == 2) {
            return value.distance;
        }
        else if constexpr (I == 3) {
            return value.target_mode;
        }
        else if constexpr (I == 4) {
            return value.action;
        }
        else {
            return value.show_debug_render;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v729::CameraAimAssistPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::CameraAimAssistPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::CameraAimAssistPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 766)
struct Serializer<::bedrock::protocol::v729::CameraAimAssistPacket, V> : Serializer<::bedrock::protocol::v729::CameraAimAssistPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v766::CameraAimAssistPacket, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistPacket, Errc>;
};

template <int V> requires (V >= 766 && V < 827)
struct Serializer<::bedrock::protocol::v766::CameraAimAssistPacket, V> : Serializer<::bedrock::protocol::v766::CameraAimAssistPacket, 766> {};

template <>
struct Serializer<::bedrock::protocol::CameraAimAssistPacket, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistPacket, Errc>;
};

template <int V> requires (V >= 827 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraAimAssistPacket, V> : Serializer<::bedrock::protocol::CameraAimAssistPacket, 827> {};

}  // namespace bedrock::protocol
