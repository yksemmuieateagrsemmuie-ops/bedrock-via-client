#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/CameraPreset.h>

namespace bedrock::protocol {

namespace v407 {

struct CameraPresets {
    std::vector<::bedrock::protocol::v407::CameraPreset> presets{};

    friend bool operator==(const CameraPresets &, const CameraPresets &) = default;
};

}  // namespace v407

namespace v712 {

struct CameraPresets {
    std::vector<::bedrock::protocol::v712::CameraPreset> presets{};

    friend bool operator==(const CameraPresets &, const CameraPresets &) = default;
};

}  // namespace v712

namespace v729 {

struct CameraPresets {
    std::vector<::bedrock::protocol::v729::CameraPreset> presets{};

    friend bool operator==(const CameraPresets &, const CameraPresets &) = default;
};

}  // namespace v729

namespace v748 {

struct CameraPresets {
    std::vector<::bedrock::protocol::v748::CameraPreset> presets{};

    friend bool operator==(const CameraPresets &, const CameraPresets &) = default;
};

}  // namespace v748

namespace v766 {

struct CameraPresets {
    std::vector<::bedrock::protocol::v766::CameraPreset> presets{};

    friend bool operator==(const CameraPresets &, const CameraPresets &) = default;
};

}  // namespace v766

namespace v776 {

struct CameraPresets {
    std::vector<::bedrock::protocol::v776::CameraPreset> presets{};

    friend bool operator==(const CameraPresets &, const CameraPresets &) = default;
};

}  // namespace v776

namespace v800 {

struct CameraPresets {
    std::vector<::bedrock::protocol::v800::CameraPreset> presets{};

    friend bool operator==(const CameraPresets &, const CameraPresets &) = default;
};

}  // namespace v800

namespace v818 {

struct CameraPresets {
    std::vector<::bedrock::protocol::v818::CameraPreset> presets{};

    friend bool operator==(const CameraPresets &, const CameraPresets &) = default;
};

}  // namespace v818

struct CameraPresets {
    std::vector<::bedrock::protocol::CameraPreset> presets{};

    friend bool operator==(const CameraPresets &, const CameraPresets &) = default;
};

namespace detail {

template <int V>
struct CameraPresets_;

template <int V> requires (V >= 407 && V < 712)
struct CameraPresets_<V> { using type = ::bedrock::protocol::v407::CameraPresets; };

template <int V> requires (V >= 712 && V < 729)
struct CameraPresets_<V> { using type = ::bedrock::protocol::v712::CameraPresets; };

template <int V> requires (V >= 729 && V < 748)
struct CameraPresets_<V> { using type = ::bedrock::protocol::v729::CameraPresets; };

template <int V> requires (V >= 748 && V < 766)
struct CameraPresets_<V> { using type = ::bedrock::protocol::v748::CameraPresets; };

template <int V> requires (V >= 766 && V < 776)
struct CameraPresets_<V> { using type = ::bedrock::protocol::v766::CameraPresets; };

template <int V> requires (V >= 776 && V < 800)
struct CameraPresets_<V> { using type = ::bedrock::protocol::v776::CameraPresets; };

template <int V> requires (V >= 800 && V < 818)
struct CameraPresets_<V> { using type = ::bedrock::protocol::v800::CameraPresets; };

template <int V> requires (V >= 818 && V < 2193)
struct CameraPresets_<V> { using type = ::bedrock::protocol::v818::CameraPresets; };

template <int V> requires (V >= 2193 && V <= 2259)
struct CameraPresets_<V> { using type = ::bedrock::protocol::CameraPresets; };

}  // namespace detail

template <int V> using CameraPresets_ = typename detail::CameraPresets_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CameraPresets> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CameraPresets>{"CameraPresets"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::CameraPresets>{{
    "presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CameraPresets> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::CameraPresets> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::CameraPresets>{"CameraPresets"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v712::CameraPresets>{{
    "presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::CameraPresets> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::CameraPresets> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::CameraPresets>{"CameraPresets"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v729::CameraPresets>{{
    "presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::CameraPresets> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::CameraPresets> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::CameraPresets>{"CameraPresets"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v748::CameraPresets>{{
    "presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::CameraPresets> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::CameraPresets> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::CameraPresets>{"CameraPresets"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v766::CameraPresets>{{
    "presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::CameraPresets> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::CameraPresets> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::CameraPresets>{"CameraPresets"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v776::CameraPresets>{{
    "presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::CameraPresets> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v800::CameraPresets> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v800::CameraPresets>{"CameraPresets"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v800::CameraPresets>{{
    "presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v800::CameraPresets> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::CameraPresets> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::CameraPresets>{"CameraPresets"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v818::CameraPresets>{{
    "presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::CameraPresets> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraPresets> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraPresets>{"CameraPresets"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::CameraPresets>{{
    "presets",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraPresets> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.presets;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CameraPresets, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CameraPresets &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CameraPresets, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::CameraPresets, V> : Serializer<::bedrock::protocol::v407::CameraPresets, 407> {};

template <>
struct Serializer<::bedrock::protocol::v712::CameraPresets, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CameraPresets &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CameraPresets, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::CameraPresets, V> : Serializer<::bedrock::protocol::v712::CameraPresets, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::CameraPresets, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::CameraPresets &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::CameraPresets, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v729::CameraPresets, V> : Serializer<::bedrock::protocol::v729::CameraPresets, 729> {};

template <>
struct Serializer<::bedrock::protocol::v748::CameraPresets, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::CameraPresets &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::CameraPresets, Errc>;
};

template <int V> requires (V >= 748 && V < 766)
struct Serializer<::bedrock::protocol::v748::CameraPresets, V> : Serializer<::bedrock::protocol::v748::CameraPresets, 748> {};

template <>
struct Serializer<::bedrock::protocol::v766::CameraPresets, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraPresets &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraPresets, Errc>;
};

template <int V> requires (V >= 766 && V < 776)
struct Serializer<::bedrock::protocol::v766::CameraPresets, V> : Serializer<::bedrock::protocol::v766::CameraPresets, 766> {};

template <>
struct Serializer<::bedrock::protocol::v776::CameraPresets, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CameraPresets &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CameraPresets, Errc>;
};

template <int V> requires (V >= 776 && V < 800)
struct Serializer<::bedrock::protocol::v776::CameraPresets, V> : Serializer<::bedrock::protocol::v776::CameraPresets, 776> {};

template <>
struct Serializer<::bedrock::protocol::v800::CameraPresets, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::CameraPresets &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::CameraPresets, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::v800::CameraPresets, V> : Serializer<::bedrock::protocol::v800::CameraPresets, 800> {};

template <>
struct Serializer<::bedrock::protocol::v818::CameraPresets, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::CameraPresets &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::CameraPresets, Errc>;
};

template <int V> requires (V >= 818 && V < 2193)
struct Serializer<::bedrock::protocol::v818::CameraPresets, V> : Serializer<::bedrock::protocol::v818::CameraPresets, 818> {};

template <>
struct Serializer<::bedrock::protocol::CameraPresets, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraPresets &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraPresets, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraPresets, V> : Serializer<::bedrock::protocol::CameraPresets, 2193> {};

}  // namespace bedrock::protocol
