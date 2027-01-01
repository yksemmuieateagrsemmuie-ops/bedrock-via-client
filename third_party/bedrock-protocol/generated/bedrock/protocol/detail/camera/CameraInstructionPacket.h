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

#include <bedrock/protocol/detail/camera/CameraInstruction.h>

namespace bedrock::protocol {

namespace v575 {

struct CameraInstructionPacket {
    static constexpr int Id = 300;
    ::bedrock::protocol::CompoundTag data{};

    friend bool operator==(const CameraInstructionPacket &, const CameraInstructionPacket &) = default;
};

}  // namespace v575

namespace v618 {

struct CameraInstructionPacket {
    static constexpr int Id = 300;
    ::bedrock::protocol::v407::CameraInstruction camera_instruction{};

    friend bool operator==(const CameraInstructionPacket &, const CameraInstructionPacket &) = default;
};

}  // namespace v618

namespace v712 {

struct CameraInstructionPacket {
    static constexpr int Id = 300;
    ::bedrock::protocol::v712::CameraInstruction camera_instruction{};

    friend bool operator==(const CameraInstructionPacket &, const CameraInstructionPacket &) = default;
};

}  // namespace v712

namespace v748 {

struct CameraInstructionPacket {
    static constexpr int Id = 300;
    ::bedrock::protocol::v748::CameraInstruction camera_instruction{};

    friend bool operator==(const CameraInstructionPacket &, const CameraInstructionPacket &) = default;
};

}  // namespace v748

namespace v818 {

struct CameraInstructionPacket {
    static constexpr int Id = 300;
    ::bedrock::protocol::v818::CameraInstruction camera_instruction{};

    friend bool operator==(const CameraInstructionPacket &, const CameraInstructionPacket &) = default;
};

}  // namespace v818

namespace v827 {

struct CameraInstructionPacket {
    static constexpr int Id = 300;
    ::bedrock::protocol::v827::CameraInstruction camera_instruction{};

    friend bool operator==(const CameraInstructionPacket &, const CameraInstructionPacket &) = default;
};

}  // namespace v827

namespace v859 {

struct CameraInstructionPacket {
    static constexpr int Id = 300;
    ::bedrock::protocol::v859::CameraInstruction camera_instruction{};

    friend bool operator==(const CameraInstructionPacket &, const CameraInstructionPacket &) = default;
};

}  // namespace v859

namespace v924 {

struct CameraInstructionPacket {
    static constexpr int Id = 300;
    ::bedrock::protocol::v924::CameraInstruction camera_instruction{};

    friend bool operator==(const CameraInstructionPacket &, const CameraInstructionPacket &) = default;
};

}  // namespace v924

struct CameraInstructionPacket {
    static constexpr int Id = 300;
    ::bedrock::protocol::CameraInstruction camera_instruction{};

    friend bool operator==(const CameraInstructionPacket &, const CameraInstructionPacket &) = default;
};

namespace detail {

template <int V>
struct CameraInstructionPacket_;

template <int V> requires (V >= 575 && V < 618)
struct CameraInstructionPacket_<V> { using type = ::bedrock::protocol::v575::CameraInstructionPacket; };

template <int V> requires (V >= 618 && V < 712)
struct CameraInstructionPacket_<V> { using type = ::bedrock::protocol::v618::CameraInstructionPacket; };

template <int V> requires (V >= 712 && V < 748)
struct CameraInstructionPacket_<V> { using type = ::bedrock::protocol::v712::CameraInstructionPacket; };

template <int V> requires (V >= 748 && V < 818)
struct CameraInstructionPacket_<V> { using type = ::bedrock::protocol::v748::CameraInstructionPacket; };

template <int V> requires (V >= 818 && V < 827)
struct CameraInstructionPacket_<V> { using type = ::bedrock::protocol::v818::CameraInstructionPacket; };

template <int V> requires (V >= 827 && V < 859)
struct CameraInstructionPacket_<V> { using type = ::bedrock::protocol::v827::CameraInstructionPacket; };

template <int V> requires (V >= 859 && V < 924)
struct CameraInstructionPacket_<V> { using type = ::bedrock::protocol::v859::CameraInstructionPacket; };

template <int V> requires (V >= 924 && V < 944)
struct CameraInstructionPacket_<V> { using type = ::bedrock::protocol::v924::CameraInstructionPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct CameraInstructionPacket_<V> { using type = ::bedrock::protocol::CameraInstructionPacket; };

}  // namespace detail

template <int V> using CameraInstructionPacket_ = typename detail::CameraInstructionPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v575::CameraInstructionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v575::CameraInstructionPacket>{"CameraInstructionPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v575::CameraInstructionPacket>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v575::CameraInstructionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v618::CameraInstructionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v618::CameraInstructionPacket>{"CameraInstructionPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v618::CameraInstructionPacket>{{
    "camera_instruction",
}};

template <>
struct field_accessor<::bedrock::protocol::v618::CameraInstructionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_instruction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::CameraInstructionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::CameraInstructionPacket>{"CameraInstructionPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v712::CameraInstructionPacket>{{
    "camera_instruction",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::CameraInstructionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_instruction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::CameraInstructionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::CameraInstructionPacket>{"CameraInstructionPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v748::CameraInstructionPacket>{{
    "camera_instruction",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::CameraInstructionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_instruction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::CameraInstructionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::CameraInstructionPacket>{"CameraInstructionPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v818::CameraInstructionPacket>{{
    "camera_instruction",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::CameraInstructionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_instruction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v827::CameraInstructionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v827::CameraInstructionPacket>{"CameraInstructionPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v827::CameraInstructionPacket>{{
    "camera_instruction",
}};

template <>
struct field_accessor<::bedrock::protocol::v827::CameraInstructionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_instruction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v859::CameraInstructionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v859::CameraInstructionPacket>{"CameraInstructionPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v859::CameraInstructionPacket>{{
    "camera_instruction",
}};

template <>
struct field_accessor<::bedrock::protocol::v859::CameraInstructionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_instruction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::CameraInstructionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::CameraInstructionPacket>{"CameraInstructionPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v924::CameraInstructionPacket>{{
    "camera_instruction",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::CameraInstructionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_instruction;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraInstructionPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraInstructionPacket>{"CameraInstructionPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::CameraInstructionPacket>{{
    "camera_instruction",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraInstructionPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.camera_instruction;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v575::CameraInstructionPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v575::CameraInstructionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v575::CameraInstructionPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 618)
struct Serializer<::bedrock::protocol::v575::CameraInstructionPacket, V> : Serializer<::bedrock::protocol::v575::CameraInstructionPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::v618::CameraInstructionPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v618::CameraInstructionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v618::CameraInstructionPacket, Errc>;
};

template <int V> requires (V >= 618 && V < 712)
struct Serializer<::bedrock::protocol::v618::CameraInstructionPacket, V> : Serializer<::bedrock::protocol::v618::CameraInstructionPacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::v712::CameraInstructionPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CameraInstructionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CameraInstructionPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 748)
struct Serializer<::bedrock::protocol::v712::CameraInstructionPacket, V> : Serializer<::bedrock::protocol::v712::CameraInstructionPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v748::CameraInstructionPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::CameraInstructionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::CameraInstructionPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 818)
struct Serializer<::bedrock::protocol::v748::CameraInstructionPacket, V> : Serializer<::bedrock::protocol::v748::CameraInstructionPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::v818::CameraInstructionPacket, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::CameraInstructionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::CameraInstructionPacket, Errc>;
};

template <int V> requires (V >= 818 && V < 827)
struct Serializer<::bedrock::protocol::v818::CameraInstructionPacket, V> : Serializer<::bedrock::protocol::v818::CameraInstructionPacket, 818> {};

template <>
struct Serializer<::bedrock::protocol::v827::CameraInstructionPacket, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v827::CameraInstructionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v827::CameraInstructionPacket, Errc>;
};

template <int V> requires (V >= 827 && V < 859)
struct Serializer<::bedrock::protocol::v827::CameraInstructionPacket, V> : Serializer<::bedrock::protocol::v827::CameraInstructionPacket, 827> {};

template <>
struct Serializer<::bedrock::protocol::v859::CameraInstructionPacket, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::CameraInstructionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::CameraInstructionPacket, Errc>;
};

template <int V> requires (V >= 859 && V < 924)
struct Serializer<::bedrock::protocol::v859::CameraInstructionPacket, V> : Serializer<::bedrock::protocol::v859::CameraInstructionPacket, 859> {};

template <>
struct Serializer<::bedrock::protocol::v924::CameraInstructionPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::CameraInstructionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::CameraInstructionPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v924::CameraInstructionPacket, V> : Serializer<::bedrock::protocol::v924::CameraInstructionPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::CameraInstructionPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraInstructionPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraInstructionPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraInstructionPacket, V> : Serializer<::bedrock::protocol::CameraInstructionPacket, 944> {};

}  // namespace bedrock::protocol
