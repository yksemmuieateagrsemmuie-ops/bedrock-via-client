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

namespace bedrock::protocol {

namespace SplineInstruction_nested {

struct SplineProgressOption {
    float progress_key_frame_value{};
    float progress_key_frame_time{};
    ::bedrock::protocol::EasingType progress_key_frames_easing_func{};

    friend bool operator==(const SplineProgressOption &, const SplineProgressOption &) = default;
};

}  // namespace SplineInstruction_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption>{"SplineInstruction::SplineProgressOption"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption>{{
    "progress_key_frame_value",
    "progress_key_frame_time",
    "progress_key_frames_easing_func",
}};

template <>
struct field_accessor<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.progress_key_frame_value;
        }
        else if constexpr (I == 1) {
            return value.progress_key_frame_time;
        }
        else {
            return value.progress_key_frames_easing_func;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction_nested::SplineProgressOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, V> : Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 924> {};

template <>
struct Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction_nested::SplineProgressOption &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, V> : Serializer<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption, 944> {};

}  // namespace bedrock::protocol
