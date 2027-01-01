#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class BuildPlatform : std::int32_t {
    Google = 1,
    IOS = 2,
    OSX = 3,
    Amazon = 4,
    GearVRDeprecated [[deprecated]] = 5,
    UWPDeprecated [[deprecated]] = 7,
    Win32 = 8,
    Dedicated = 9,
    TvOSDeprecated [[deprecated]] = 10,
    Sony = 11,
    Nintendo = 12,
    Xbox = 13,
    WindowsPhoneDeprecated [[deprecated]] = 14,
    Linux = 15,
    Unknown = -1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BuildPlatform_ { using type = ::bedrock::protocol::BuildPlatform; };

}  // namespace detail

template <int V> using BuildPlatform_ = typename detail::BuildPlatform_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::BuildPlatform, 15> values_v<::bedrock::protocol::BuildPlatform>{{
    ::bedrock::protocol::BuildPlatform::Google,
    ::bedrock::protocol::BuildPlatform::IOS,
    ::bedrock::protocol::BuildPlatform::OSX,
    ::bedrock::protocol::BuildPlatform::Amazon,
    static_cast<::bedrock::protocol::BuildPlatform>(5),
    static_cast<::bedrock::protocol::BuildPlatform>(7),
    ::bedrock::protocol::BuildPlatform::Win32,
    ::bedrock::protocol::BuildPlatform::Dedicated,
    static_cast<::bedrock::protocol::BuildPlatform>(10),
    ::bedrock::protocol::BuildPlatform::Sony,
    ::bedrock::protocol::BuildPlatform::Nintendo,
    ::bedrock::protocol::BuildPlatform::Xbox,
    static_cast<::bedrock::protocol::BuildPlatform>(14),
    ::bedrock::protocol::BuildPlatform::Linux,
    ::bedrock::protocol::BuildPlatform::Unknown,
}};

template <>
inline constexpr std::array<std::string_view, 15> names_v<::bedrock::protocol::BuildPlatform>{{
    "google",
    "ios",
    "osx",
    "amazon",
    "gearvrdeprecated",
    "uwpdeprecated",
    "win32",
    "dedicated",
    "tvosdeprecated",
    "sony",
    "nintendo",
    "xbox",
    "windowsphonedeprecated",
    "linux",
    "unknown",
}};

template <>
inline constexpr std::array<std::string_view, 15> schema_names_v<::bedrock::protocol::BuildPlatform>{{
    "GOOGLE",
    "IOS",
    "OSX",
    "AMAZON",
    "GEAR_VR_DEPRECATED",
    "UWP_DEPRECATED",
    "WIN32",
    "DEDICATED",
    "TV_OS_DEPRECATED",
    "SONY",
    "NINTENDO",
    "XBOX",
    "WINDOWS_PHONE_DEPRECATED",
    "LINUX",
    "UNKNOWN",
}};

template <>
inline constexpr std::array<bool, 15> deprecated_v<::bedrock::protocol::BuildPlatform>{{
    false,
    false,
    false,
    false,
    true,
    true,
    false,
    false,
    true,
    false,
    false,
    false,
    true,
    false,
    false,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::BuildPlatform>{"BuildPlatform"};

template <>
struct Numbering<::bedrock::protocol::BuildPlatform, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::BuildPlatform>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::BuildPlatform>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{15}};
    static constexpr std::array<std::int32_t, 1> lossy{{15}};
};

template <int V> requires (V >= 407 && V < 527)
struct numbering_of<::bedrock::protocol::BuildPlatform, V> : Numbering<::bedrock::protocol::BuildPlatform, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
