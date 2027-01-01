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

#include <bedrock/protocol/detail/camera/SplineInstruction/SplineProgressOption.h>
#include <bedrock/protocol/detail/camera/SplineInstruction/SplineRotationOption.h>
#include <bedrock/protocol/detail/camera/SplineType.h>
#include <bedrock/protocol/detail/common/Vec2.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v407 {

struct SplineInstruction {
    using SplineRotationOption = ::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption;

    float total_time{};
    ::bedrock::protocol::SplineType curve_type{};
    std::vector<::bedrock::protocol::Vec3> curve{};
    std::vector<::bedrock::protocol::Vec2> progress_key_frames{};
    std::vector<::bedrock::protocol::v407::SplineInstruction_nested::SplineRotationOption> spline_rotation_option{};

    friend bool operator==(const SplineInstruction &, const SplineInstruction &) = default;
};

}  // namespace v407

struct SplineInstruction {
    using SplineRotationOption = ::bedrock::protocol::SplineInstruction_nested::SplineRotationOption;
    using SplineProgressOption = ::bedrock::protocol::SplineInstruction_nested::SplineProgressOption;

    float total_time{};
    ::bedrock::protocol::SplineType curve_type{};
    std::vector<::bedrock::protocol::Vec3> curve{};
    std::vector<::bedrock::protocol::SplineInstruction_nested::SplineProgressOption> progress_key_frames{};
    std::vector<::bedrock::protocol::SplineInstruction_nested::SplineRotationOption> spline_rotation_option{};
    std::string spline_identifier{};
    bool load_from_json{};

    friend bool operator==(const SplineInstruction &, const SplineInstruction &) = default;
};

namespace detail {

template <int V>
struct SplineInstruction_;

template <int V> requires (V >= 407 && V < 924)
struct SplineInstruction_<V> { using type = ::bedrock::protocol::v407::SplineInstruction; };

template <int V> requires (V >= 924 && V <= 2259)
struct SplineInstruction_<V> { using type = ::bedrock::protocol::SplineInstruction; };

}  // namespace detail

template <int V> using SplineInstruction_ = typename detail::SplineInstruction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SplineInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SplineInstruction>{"SplineInstruction"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::SplineInstruction>{{
    "total_time",
    "curve_type",
    "curve",
    "progress_key_frames",
    "spline_rotation_option",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SplineInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.total_time;
        }
        else if constexpr (I == 1) {
            return value.curve_type;
        }
        else if constexpr (I == 2) {
            return value.curve;
        }
        else if constexpr (I == 3) {
            return value.progress_key_frames;
        }
        else {
            return value.spline_rotation_option;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SplineInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SplineInstruction>{"SplineInstruction"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::SplineInstruction>{{
    "total_time",
    "curve_type",
    "curve",
    "progress_key_frames",
    "spline_rotation_option",
    "spline_identifier",
    "load_from_json",
}};

template <>
struct field_accessor<::bedrock::protocol::SplineInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.total_time;
        }
        else if constexpr (I == 1) {
            return value.curve_type;
        }
        else if constexpr (I == 2) {
            return value.curve;
        }
        else if constexpr (I == 3) {
            return value.progress_key_frames;
        }
        else if constexpr (I == 4) {
            return value.spline_rotation_option;
        }
        else if constexpr (I == 5) {
            return value.spline_identifier;
        }
        else {
            return value.load_from_json;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SplineInstruction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SplineInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SplineInstruction, Errc>;
};

template <int V> requires (V >= 407 && V < 924)
struct Serializer<::bedrock::protocol::v407::SplineInstruction, V> : Serializer<::bedrock::protocol::v407::SplineInstruction, 407> {};

template <>
struct Serializer<::bedrock::protocol::SplineInstruction, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::SplineInstruction, V> : Serializer<::bedrock::protocol::SplineInstruction, 924> {};

template <>
struct Serializer<::bedrock::protocol::SplineInstruction, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SplineInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SplineInstruction, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::SplineInstruction, V> : Serializer<::bedrock::protocol::SplineInstruction, 944> {};

}  // namespace bedrock::protocol
