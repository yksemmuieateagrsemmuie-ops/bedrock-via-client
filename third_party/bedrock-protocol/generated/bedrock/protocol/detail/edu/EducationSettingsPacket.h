#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/EducationLevelSettings.h>

namespace bedrock::protocol {

namespace v407 {

struct EducationSettingsPacket {
    static constexpr int Id = 137;
    ::bedrock::protocol::v407::EducationLevelSettings education_level_settings{};

    friend bool operator==(const EducationSettingsPacket &, const EducationSettingsPacket &) = default;
};

}  // namespace v407

namespace v465 {

struct EducationSettingsPacket {
    static constexpr int Id = 137;
    ::bedrock::protocol::v465::EducationLevelSettings education_level_settings{};

    friend bool operator==(const EducationSettingsPacket &, const EducationSettingsPacket &) = default;
};

}  // namespace v465

struct EducationSettingsPacket {
    static constexpr int Id = 137;
    ::bedrock::protocol::EducationLevelSettings education_level_settings{};

    friend bool operator==(const EducationSettingsPacket &, const EducationSettingsPacket &) = default;
};

namespace detail {

template <int V>
struct EducationSettingsPacket_;

template <int V> requires (V >= 407 && V < 465)
struct EducationSettingsPacket_<V> { using type = ::bedrock::protocol::v407::EducationSettingsPacket; };

template <int V> requires (V >= 465 && V < 649)
struct EducationSettingsPacket_<V> { using type = ::bedrock::protocol::v465::EducationSettingsPacket; };

template <int V> requires (V >= 649 && V <= 2259)
struct EducationSettingsPacket_<V> { using type = ::bedrock::protocol::EducationSettingsPacket; };

}  // namespace detail

template <int V> using EducationSettingsPacket_ = typename detail::EducationSettingsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::EducationSettingsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::EducationSettingsPacket>{"EducationSettingsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::EducationSettingsPacket>{{
    "education_level_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::EducationSettingsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.education_level_settings;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::EducationSettingsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::EducationSettingsPacket>{"EducationSettingsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v465::EducationSettingsPacket>{{
    "education_level_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::EducationSettingsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.education_level_settings;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EducationSettingsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EducationSettingsPacket>{"EducationSettingsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::EducationSettingsPacket>{{
    "education_level_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::EducationSettingsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.education_level_settings;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::EducationSettingsPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EducationSettingsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EducationSettingsPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 465)
struct Serializer<::bedrock::protocol::v407::EducationSettingsPacket, V> : Serializer<::bedrock::protocol::v407::EducationSettingsPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v465::EducationSettingsPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::EducationSettingsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::EducationSettingsPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 649)
struct Serializer<::bedrock::protocol::v465::EducationSettingsPacket, V> : Serializer<::bedrock::protocol::v465::EducationSettingsPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::EducationSettingsPacket, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EducationSettingsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EducationSettingsPacket, Errc>;
};

template <int V> requires (V >= 649 && V <= 2259)
struct Serializer<::bedrock::protocol::EducationSettingsPacket, V> : Serializer<::bedrock::protocol::EducationSettingsPacket, 649> {};

}  // namespace bedrock::protocol
