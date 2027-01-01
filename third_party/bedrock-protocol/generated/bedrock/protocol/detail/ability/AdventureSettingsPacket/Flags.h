#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace v407 {

namespace AdventureSettingsPacket_nested {

enum class Flags : std::uint32_t {
    WorldImmutable = 1,
    NoPvM = 2,
    NoMvP = 4,
    Unused = 8,
    ShowNameTags = 16,
    AutoJump = 32,
    PlayerMayFly = 64,
    PlayerNoClip = 128,
    PlayerWorldBuilder = 256,
    PlayerFlying = 512,
    PlayerMuted = 1024,
};

}  // namespace AdventureSettingsPacket_nested

}  // namespace v407

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags, 11> values_v<::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags>{{
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::WorldImmutable,
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::NoPvM,
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::NoMvP,
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::Unused,
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::ShowNameTags,
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::AutoJump,
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::PlayerMayFly,
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::PlayerNoClip,
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::PlayerWorldBuilder,
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::PlayerFlying,
    ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags::PlayerMuted,
}};

template <>
inline constexpr std::array<std::string_view, 11> names_v<::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags>{{
    "worldimmutable",
    "nopvm",
    "nomvp",
    "unused",
    "shownametags",
    "autojump",
    "playermayfly",
    "playernoclip",
    "playerworldbuilder",
    "playerflying",
    "playermuted",
}};

template <>
inline constexpr std::array<std::string_view, 11> schema_names_v<::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags>{{
    "WORLD_IMMUTABLE",
    "NO_PV_M",
    "NO_MV_P",
    "UNUSED",
    "SHOW_NAME_TAGS",
    "AUTO_JUMP",
    "PLAYER_MAY_FLY",
    "PLAYER_NO_CLIP",
    "PLAYER_WORLD_BUILDER",
    "PLAYER_FLYING",
    "PLAYER_MUTED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags>{"AdventureSettingsPacket::Flags"};

template <int V> requires (V >= 554 && V <= 2259)
struct numbering_of<::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
