#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/CameraPresets.h>

namespace bedrock::protocol {

namespace v575 {

struct CameraPresetsPacket {
    static constexpr int Id = 198;
    ::bedrock::protocol::CompoundTag data{};

    friend bool operator==(const CameraPresetsPacket &, const CameraPresetsPacket &) = default;
};

}  // namespace v575

namespace v618 {

struct CameraPresetsPacket {
    static constexpr int Id = 198;
    ::bedrock::protocol::v407::CameraPresets camera_presets{};

    friend bool operator==(const CameraPresetsPacket &, const CameraPresetsPacket &) = default;
};

}  // namespace v618

namespace v712 {

struct CameraPresetsPacket {
    static constexpr int Id = 198;
    ::bedrock::protocol::v712::CameraPresets camera_presets{};

    friend bool operator==(const CameraPresetsPacket &, const CameraPresetsPacket &) = default;
};

}  // namespace v712

namespace v729 {

struct CameraPresetsPacket {
    static constexpr int Id = 198;
    ::bedrock::protocol::v729::CameraPresets camera_presets{};

    friend bool operator==(const CameraPresetsPacket &, const CameraPresetsPacket &) = default;
};

}  // namespace v729

namespace v748 {

struct CameraPresetsPacket {
    static constexpr int Id = 198;
    ::bedrock::protocol::v748::CameraPresets camera_presets{};

    friend bool operator==(const CameraPresetsPacket &, const CameraPresetsPacket &) = default;
};

}  // namespace v748

namespace v766 {

struct CameraPresetsPacket {
    static constexpr int Id = 198;
    ::bedrock::protocol::v766::CameraPresets camera_presets{};

    friend bool operator==(const CameraPresetsPacket &, const CameraPresetsPacket &) = default;
};

}  // namespace v766

namespace v776 {

struct CameraPresetsPacket {
    static constexpr int Id = 198;
    ::bedrock::protocol::v776::CameraPresets camera_presets{};

    friend bool operator==(const CameraPresetsPacket &, const CameraPresetsPacket &) = default;
};

}  // namespace v776

namespace v800 {

struct CameraPresetsPacket {
    static constexpr int Id = 198;
    ::bedrock::protocol::v800::CameraPresets camera_presets{};

    friend bool operator==(const CameraPresetsPacket &, const CameraPresetsPacket &) = default;
};

}  // namespace v800

namespace v818 {

struct CameraPresetsPacket {
    static constexpr int Id = 198;
    ::bedrock::protocol::v818::CameraPresets camera_presets{};

    friend bool operator==(const CameraPresetsPacket &, const CameraPresetsPacket &) = default;
};

}  // namespace v818

struct CameraPresetsPacket {
    static constexpr int Id = 198;
    ::bedrock::protocol::CameraPresets camera_presets{};

    friend bool operator==(const CameraPresetsPacket &, const CameraPresetsPacket &) = default;
};

namespace detail {

template <int V>
struct CameraPresetsPacket_;

template <int V> requires (V >= 575 && V < 618)
struct CameraPresetsPacket_<V> { using type = ::bedrock::protocol::v575::CameraPresetsPacket; };

template <int V> requires (V >= 618 && V < 712)
struct CameraPresetsPacket_<V> { using type = ::bedrock::protocol::v618::CameraPresetsPacket; };

template <int V> requires (V >= 712 && V < 729)
struct CameraPresetsPacket_<V> { using type = ::bedrock::protocol::v712::CameraPresetsPacket; };

template <int V> requires (V >= 729 && V < 748)
struct CameraPresetsPacket_<V> { using type = ::bedrock::protocol::v729::CameraPresetsPacket; };

template <int V> requires (V >= 748 && V < 766)
struct CameraPresetsPacket_<V> { using type = ::bedrock::protocol::v748::CameraPresetsPacket; };

template <int V> requires (V >= 766 && V < 776)
struct CameraPresetsPacket_<V> { using type = ::bedrock::protocol::v766::CameraPresetsPacket; };

template <int V> requires (V >= 776 && V < 800)
struct CameraPresetsPacket_<V> { using type = ::bedrock::protocol::v776::CameraPresetsPacket; };

template <int V> requires (V >= 800 && V < 818)
struct CameraPresetsPacket_<V> { using type = ::bedrock::protocol::v800::CameraPresetsPacket; };

template <int V> requires (V >= 818 && V < 2193)
struct CameraPresetsPacket_<V> { using type = ::bedrock::protocol::v818::CameraPresetsPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct CameraPresetsPacket_<V> { using type = ::bedrock::protocol::CameraPresetsPacket; };

}  // namespace detail

template <int V> using CameraPresetsPacket_ = typename detail::CameraPresetsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v575::CameraPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v575::CameraPresetsPacket>{"CameraPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v575::CameraPresetsPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v575::CameraPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v618::CameraPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v618::CameraPresetsPacket>{"CameraPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v618::CameraPresetsPacket>{{
    "camera_presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v618::CameraPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::CameraPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::CameraPresetsPacket>{"CameraPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v712::CameraPresetsPacket>{{
    "camera_presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::CameraPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::CameraPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::CameraPresetsPacket>{"CameraPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v729::CameraPresetsPacket>{{
    "camera_presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::CameraPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::CameraPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::CameraPresetsPacket>{"CameraPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v748::CameraPresetsPacket>{{
    "camera_presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::CameraPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::CameraPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::CameraPresetsPacket>{"CameraPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v766::CameraPresetsPacket>{{
    "camera_presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::CameraPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::CameraPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::CameraPresetsPacket>{"CameraPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v776::CameraPresetsPacket>{{
    "camera_presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::CameraPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v800::CameraPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v800::CameraPresetsPacket>{"CameraPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v800::CameraPresetsPacket>{{
    "camera_presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v800::CameraPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::CameraPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::CameraPresetsPacket>{"CameraPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v818::CameraPresetsPacket>{{
    "camera_presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::CameraPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_presets;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraPresetsPacket>{"CameraPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::CameraPresetsPacket>{{
    "camera_presets",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_presets;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v575::CameraPresetsPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v575::CameraPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v575::CameraPresetsPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 618)
struct Serializer<::bedrock::protocol::v575::CameraPresetsPacket, V> : Serializer<::bedrock::protocol::v575::CameraPresetsPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::v618::CameraPresetsPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::CameraPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::CameraPresetsPacket, Errc>;
};

template <int V> requires (V >= 618 && V < 712)
struct Serializer<::bedrock::protocol::v618::CameraPresetsPacket, V> : Serializer<::bedrock::protocol::v618::CameraPresetsPacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::v712::CameraPresetsPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CameraPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CameraPresetsPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::CameraPresetsPacket, V> : Serializer<::bedrock::protocol::v712::CameraPresetsPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::CameraPresetsPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::CameraPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::CameraPresetsPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v729::CameraPresetsPacket, V> : Serializer<::bedrock::protocol::v729::CameraPresetsPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v748::CameraPresetsPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::CameraPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::CameraPresetsPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 766)
struct Serializer<::bedrock::protocol::v748::CameraPresetsPacket, V> : Serializer<::bedrock::protocol::v748::CameraPresetsPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::v766::CameraPresetsPacket, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraPresetsPacket, Errc>;
};

template <int V> requires (V >= 766 && V < 776)
struct Serializer<::bedrock::protocol::v766::CameraPresetsPacket, V> : Serializer<::bedrock::protocol::v766::CameraPresetsPacket, 766> {};

template <>
struct Serializer<::bedrock::protocol::v776::CameraPresetsPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CameraPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CameraPresetsPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 800)
struct Serializer<::bedrock::protocol::v776::CameraPresetsPacket, V> : Serializer<::bedrock::protocol::v776::CameraPresetsPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v800::CameraPresetsPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::CameraPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::CameraPresetsPacket, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::v800::CameraPresetsPacket, V> : Serializer<::bedrock::protocol::v800::CameraPresetsPacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::v818::CameraPresetsPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::CameraPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::CameraPresetsPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 2193)
struct Serializer<::bedrock::protocol::v818::CameraPresetsPacket, V> : Serializer<::bedrock::protocol::v818::CameraPresetsPacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::CameraPresetsPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraPresetsPacket, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraPresetsPacket, V> : Serializer<::bedrock::protocol::CameraPresetsPacket, 2193> {};

}  // namespace bedrock::protocol
