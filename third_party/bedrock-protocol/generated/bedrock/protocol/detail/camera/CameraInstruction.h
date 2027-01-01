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

#include <bedrock/protocol/detail/camera/AttachToEntityInstruction.h>
#include <bedrock/protocol/detail/camera/FadeInstruction.h>
#include <bedrock/protocol/detail/camera/FovInstruction.h>
#include <bedrock/protocol/detail/camera/SetInstruction.h>
#include <bedrock/protocol/detail/camera/SplineInstruction.h>
#include <bedrock/protocol/detail/camera/TargetInstruction.h>

namespace bedrock::protocol {

namespace v407 {

struct CameraInstruction {
    std::optional<::bedrock::protocol::v407::SetInstruction> set{};
    std::optional<bool> clear{};
    std::optional<::bedrock::protocol::FadeInstruction> fade{};

    friend bool operator==(const CameraInstruction &, const CameraInstruction &) = default;
};

}  // namespace v407

namespace v712 {

struct CameraInstruction {
    std::optional<::bedrock::protocol::v712::SetInstruction> set{};
    std::optional<bool> clear{};
    std::optional<::bedrock::protocol::FadeInstruction> fade{};
    std::optional<::bedrock::protocol::TargetInstruction> target{};
    std::optional<bool> remove_target{};

    friend bool operator==(const CameraInstruction &, const CameraInstruction &) = default;
};

}  // namespace v712

namespace v748 {

struct CameraInstruction {
    std::optional<::bedrock::protocol::v748::SetInstruction> set{};
    std::optional<bool> clear{};
    std::optional<::bedrock::protocol::FadeInstruction> fade{};
    std::optional<::bedrock::protocol::TargetInstruction> target{};
    std::optional<bool> remove_target{};

    friend bool operator==(const CameraInstruction &, const CameraInstruction &) = default;
};

}  // namespace v748

namespace v818 {

struct CameraInstruction {
    std::optional<::bedrock::protocol::SetInstruction> set{};
    std::optional<bool> clear{};
    std::optional<::bedrock::protocol::FadeInstruction> fade{};
    std::optional<::bedrock::protocol::TargetInstruction> target{};
    std::optional<bool> remove_target{};

    friend bool operator==(const CameraInstruction &, const CameraInstruction &) = default;
};

}  // namespace v818

namespace v827 {

struct CameraInstruction {
    std::optional<::bedrock::protocol::SetInstruction> set{};
    std::optional<bool> clear{};
    std::optional<::bedrock::protocol::FadeInstruction> fade{};
    std::optional<::bedrock::protocol::TargetInstruction> target{};
    std::optional<bool> remove_target{};
    std::optional<::bedrock::protocol::FovInstruction> field_of_view{};

    friend bool operator==(const CameraInstruction &, const CameraInstruction &) = default;
};

}  // namespace v827

namespace v859 {

struct CameraInstruction {
    std::optional<::bedrock::protocol::SetInstruction> set{};
    std::optional<bool> clear{};
    std::optional<::bedrock::protocol::FadeInstruction> fade{};
    std::optional<::bedrock::protocol::TargetInstruction> target{};
    std::optional<bool> remove_target{};
    std::optional<::bedrock::protocol::FovInstruction> field_of_view{};
    std::optional<::bedrock::protocol::v407::SplineInstruction> spline{};
    std::optional<::bedrock::protocol::AttachToEntityInstruction> attach_to_entity{};
    std::optional<bool> detach_from_entity{};

    friend bool operator==(const CameraInstruction &, const CameraInstruction &) = default;
};

}  // namespace v859

namespace v924 {

struct CameraInstruction {
    std::optional<::bedrock::protocol::SetInstruction> set{};
    std::optional<bool> clear{};
    std::optional<::bedrock::protocol::FadeInstruction> fade{};
    std::optional<::bedrock::protocol::TargetInstruction> target{};
    std::optional<bool> remove_target{};
    std::optional<::bedrock::protocol::FovInstruction> field_of_view{};
    std::optional<::bedrock::protocol::SplineInstruction> spline{};
    std::optional<::bedrock::protocol::v924::AttachToEntityInstruction> attach_to_entity{};
    std::optional<bool> detach_from_entity{};

    friend bool operator==(const CameraInstruction &, const CameraInstruction &) = default;
};

}  // namespace v924

struct CameraInstruction {
    std::optional<::bedrock::protocol::SetInstruction> set{};
    std::optional<bool> clear{};
    std::optional<::bedrock::protocol::FadeInstruction> fade{};
    std::optional<::bedrock::protocol::TargetInstruction> target{};
    std::optional<bool> remove_target{};
    std::optional<::bedrock::protocol::FovInstruction> field_of_view{};
    std::optional<::bedrock::protocol::SplineInstruction> spline{};
    std::optional<::bedrock::protocol::AttachToEntityInstruction> attach_to_entity{};
    std::optional<bool> detach_from_entity{};

    friend bool operator==(const CameraInstruction &, const CameraInstruction &) = default;
};

namespace detail {

template <int V>
struct CameraInstruction_;

template <int V> requires (V >= 407 && V < 712)
struct CameraInstruction_<V> { using type = ::bedrock::protocol::v407::CameraInstruction; };

template <int V> requires (V >= 712 && V < 748)
struct CameraInstruction_<V> { using type = ::bedrock::protocol::v712::CameraInstruction; };

template <int V> requires (V >= 748 && V < 818)
struct CameraInstruction_<V> { using type = ::bedrock::protocol::v748::CameraInstruction; };

template <int V> requires (V >= 818 && V < 827)
struct CameraInstruction_<V> { using type = ::bedrock::protocol::v818::CameraInstruction; };

template <int V> requires (V >= 827 && V < 859)
struct CameraInstruction_<V> { using type = ::bedrock::protocol::v827::CameraInstruction; };

template <int V> requires (V >= 859 && V < 924)
struct CameraInstruction_<V> { using type = ::bedrock::protocol::v859::CameraInstruction; };

template <int V> requires (V >= 924 && V < 944)
struct CameraInstruction_<V> { using type = ::bedrock::protocol::v924::CameraInstruction; };

template <int V> requires (V >= 944 && V <= 2259)
struct CameraInstruction_<V> { using type = ::bedrock::protocol::CameraInstruction; };

}  // namespace detail

template <int V> using CameraInstruction_ = typename detail::CameraInstruction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CameraInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CameraInstruction>{"CameraInstruction"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::CameraInstruction>{{
    "set",
    "clear",
    "fade",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CameraInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.set;
        }
        else if constexpr (I == 1) {
            return value.clear;
        }
        else {
            return value.fade;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::CameraInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::CameraInstruction>{"CameraInstruction"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v712::CameraInstruction>{{
    "set",
    "clear",
    "fade",
    "target",
    "remove_target",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::CameraInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.set;
        }
        else if constexpr (I == 1) {
            return value.clear;
        }
        else if constexpr (I == 2) {
            return value.fade;
        }
        else if constexpr (I == 3) {
            return value.target;
        }
        else {
            return value.remove_target;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::CameraInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::CameraInstruction>{"CameraInstruction"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v748::CameraInstruction>{{
    "set",
    "clear",
    "fade",
    "target",
    "remove_target",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::CameraInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.set;
        }
        else if constexpr (I == 1) {
            return value.clear;
        }
        else if constexpr (I == 2) {
            return value.fade;
        }
        else if constexpr (I == 3) {
            return value.target;
        }
        else {
            return value.remove_target;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::CameraInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::CameraInstruction>{"CameraInstruction"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v818::CameraInstruction>{{
    "set",
    "clear",
    "fade",
    "target",
    "remove_target",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::CameraInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.set;
        }
        else if constexpr (I == 1) {
            return value.clear;
        }
        else if constexpr (I == 2) {
            return value.fade;
        }
        else if constexpr (I == 3) {
            return value.target;
        }
        else {
            return value.remove_target;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v827::CameraInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v827::CameraInstruction>{"CameraInstruction"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v827::CameraInstruction>{{
    "set",
    "clear",
    "fade",
    "target",
    "remove_target",
    "field_of_view",
}};

template <>
struct field_accessor<::bedrock::protocol::v827::CameraInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.set;
        }
        else if constexpr (I == 1) {
            return value.clear;
        }
        else if constexpr (I == 2) {
            return value.fade;
        }
        else if constexpr (I == 3) {
            return value.target;
        }
        else if constexpr (I == 4) {
            return value.remove_target;
        }
        else {
            return value.field_of_view;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v859::CameraInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v859::CameraInstruction>{"CameraInstruction"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v859::CameraInstruction>{{
    "set",
    "clear",
    "fade",
    "target",
    "remove_target",
    "field_of_view",
    "spline",
    "attach_to_entity",
    "detach_from_entity",
}};

template <>
struct field_accessor<::bedrock::protocol::v859::CameraInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.set;
        }
        else if constexpr (I == 1) {
            return value.clear;
        }
        else if constexpr (I == 2) {
            return value.fade;
        }
        else if constexpr (I == 3) {
            return value.target;
        }
        else if constexpr (I == 4) {
            return value.remove_target;
        }
        else if constexpr (I == 5) {
            return value.field_of_view;
        }
        else if constexpr (I == 6) {
            return value.spline;
        }
        else if constexpr (I == 7) {
            return value.attach_to_entity;
        }
        else {
            return value.detach_from_entity;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::CameraInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::CameraInstruction>{"CameraInstruction"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v924::CameraInstruction>{{
    "set",
    "clear",
    "fade",
    "target",
    "remove_target",
    "field_of_view",
    "spline",
    "attach_to_entity",
    "detach_from_entity",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::CameraInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.set;
        }
        else if constexpr (I == 1) {
            return value.clear;
        }
        else if constexpr (I == 2) {
            return value.fade;
        }
        else if constexpr (I == 3) {
            return value.target;
        }
        else if constexpr (I == 4) {
            return value.remove_target;
        }
        else if constexpr (I == 5) {
            return value.field_of_view;
        }
        else if constexpr (I == 6) {
            return value.spline;
        }
        else if constexpr (I == 7) {
            return value.attach_to_entity;
        }
        else {
            return value.detach_from_entity;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraInstruction>{"CameraInstruction"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::CameraInstruction>{{
    "set",
    "clear",
    "fade",
    "target",
    "remove_target",
    "field_of_view",
    "spline",
    "attach_to_entity",
    "detach_from_entity",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.set;
        }
        else if constexpr (I == 1) {
            return value.clear;
        }
        else if constexpr (I == 2) {
            return value.fade;
        }
        else if constexpr (I == 3) {
            return value.target;
        }
        else if constexpr (I == 4) {
            return value.remove_target;
        }
        else if constexpr (I == 5) {
            return value.field_of_view;
        }
        else if constexpr (I == 6) {
            return value.spline;
        }
        else if constexpr (I == 7) {
            return value.attach_to_entity;
        }
        else {
            return value.detach_from_entity;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CameraInstruction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CameraInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CameraInstruction, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::CameraInstruction, V> : Serializer<::bedrock::protocol::v407::CameraInstruction, 407> {};

template <>
struct Serializer<::bedrock::protocol::v712::CameraInstruction, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CameraInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CameraInstruction, Errc>;
};

template <int V> requires (V >= 712 && V < 748)
struct Serializer<::bedrock::protocol::v712::CameraInstruction, V> : Serializer<::bedrock::protocol::v712::CameraInstruction, 712> {};

template <>
struct Serializer<::bedrock::protocol::v748::CameraInstruction, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::CameraInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::CameraInstruction, Errc>;
};

template <int V> requires (V >= 748 && V < 818)
struct Serializer<::bedrock::protocol::v748::CameraInstruction, V> : Serializer<::bedrock::protocol::v748::CameraInstruction, 748> {};

template <>
struct Serializer<::bedrock::protocol::v818::CameraInstruction, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::CameraInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::CameraInstruction, Errc>;
};

template <int V> requires (V >= 818 && V < 827)
struct Serializer<::bedrock::protocol::v818::CameraInstruction, V> : Serializer<::bedrock::protocol::v818::CameraInstruction, 818> {};

template <>
struct Serializer<::bedrock::protocol::v827::CameraInstruction, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v827::CameraInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v827::CameraInstruction, Errc>;
};

template <int V> requires (V >= 827 && V < 859)
struct Serializer<::bedrock::protocol::v827::CameraInstruction, V> : Serializer<::bedrock::protocol::v827::CameraInstruction, 827> {};

template <>
struct Serializer<::bedrock::protocol::v859::CameraInstruction, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::CameraInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::CameraInstruction, Errc>;
};

template <int V> requires (V >= 859 && V < 924)
struct Serializer<::bedrock::protocol::v859::CameraInstruction, V> : Serializer<::bedrock::protocol::v859::CameraInstruction, 859> {};

template <>
struct Serializer<::bedrock::protocol::v924::CameraInstruction, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::CameraInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::CameraInstruction, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v924::CameraInstruction, V> : Serializer<::bedrock::protocol::v924::CameraInstruction, 924> {};

template <>
struct Serializer<::bedrock::protocol::CameraInstruction, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraInstruction, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraInstruction, V> : Serializer<::bedrock::protocol::CameraInstruction, 944> {};

}  // namespace bedrock::protocol
