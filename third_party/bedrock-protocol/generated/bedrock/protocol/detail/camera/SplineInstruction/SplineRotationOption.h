#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/EasingType.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v407 {

namespace SplineInstruction_nested {

struct SplineRotationOption {
    ::bedrock::protocol::Vec3 rotation_key_frame_value{};
    float rotation_key_frame_time{};

    friend bool operator==(const SplineRotationOption &, const SplineRotationOption &) = default;
};

}  // namespace SplineInstruction_nested

}  // namespace v407

namespace SplineInstruction_nested {

struct SplineRotationOption {
    ::bedrock::protocol::Vec3 rotation_key_frame_value{};
    float rotation_key_frame_time{};
    ::bedrock::protocol::EasingType rotation_key_frames_easing_func{};

    friend bool operator==(const SplineRotationOption &, const SplineRotationOption &) = default;
};

}  // namespace SplineInstruction_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption>{"SplineInstruction::SplineRotationOption"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption>{{
    "rotation_key_frame_value",
    "rotation_key_frame_time",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rotation_key_frame_value;
        }
        else {
            return value.rotation_key_frame_time;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption>{"SplineInstruction::SplineRotationOption"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption>{{
    "rotation_key_frame_value",
    "rotation_key_frame_time",
    "rotation_key_frames_easing_func",
}};

template <>
struct field_accessor<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.rotation_key_frame_value;
        }
        else if constexpr (I == 1) {
            return value.rotation_key_frame_time;
        }
        else {
            return value.rotation_key_frames_easing_func;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption, Errc>;
};

template <int V> requires (V >= 407 && V < 924)
struct Serializer<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption, V> : Serializer<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption, 407> {};

template <>
struct Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction_nested::SplineRotationOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, V> : Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 924> {};

template <>
struct Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction_nested::SplineRotationOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, V> : Serializer<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption, 944> {};

}  // namespace bedrock::protocol
