#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/ability/AbilitiesIndex.h>
#include <bedrock/protocol/detail/ability/AdventureSettings.h>
#include <bedrock/protocol/detail/ability/AdventureSettingsPacket.h>
#include <bedrock/protocol/detail/ability/AdventureSettingsPacket/Flags.h>
#include <bedrock/protocol/detail/ability/ClientCheatAbilityPacket.h>
#include <bedrock/protocol/detail/ability/RequestAbilityPacket.h>
#include <bedrock/protocol/detail/ability/RequestAbilityPacket/Type.h>
#include <bedrock/protocol/detail/ability/RequestPermissionsPacket.h>
#include <bedrock/protocol/detail/ability/RequestPermissionsPacket/CustomPermissions.h>
#include <bedrock/protocol/detail/ability/SerializedAbilitiesData.h>
#include <bedrock/protocol/detail/ability/SerializedAbilitiesData/SerializedAbilitiesLayer.h>
#include <bedrock/protocol/detail/ability/SerializedAbilitiesData/SerializedLayer.h>
#include <bedrock/protocol/detail/ability/UpdateAbilitiesPacket.h>
#include <bedrock/protocol/detail/ability/UpdateAdventureSettingsPacket.h>

namespace bedrock::protocol {

template <int V>
struct ability_types;

template <int V> requires (V >= 407 && V < 527)
struct ability_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AdventureSettingsPacket,
        ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 527 && V < 534)
struct ability_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AdventureSettingsPacket,
        ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags,
        ::bedrock::protocol::RequestPermissionsPacket,
        ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions,
        ::bedrock::protocol::AbilitiesIndex,
        ::bedrock::protocol::RequestAbilityPacket,
        ::bedrock::protocol::RequestAbilityPacket_nested::Type>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 534 && V < 554)
struct ability_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::AdventureSettingsPacket,
        ::bedrock::protocol::v407::AdventureSettingsPacket_nested::Flags,
        ::bedrock::protocol::RequestPermissionsPacket,
        ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions,
        ::bedrock::protocol::AdventureSettings,
        ::bedrock::protocol::UpdateAdventureSettingsPacket,
        ::bedrock::protocol::AbilitiesIndex,
        ::bedrock::protocol::RequestAbilityPacket,
        ::bedrock::protocol::RequestAbilityPacket_nested::Type,
        ::bedrock::protocol::v534::SerializedAbilitiesData,
        ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer,
        ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer,
        ::bedrock::protocol::v534::UpdateAbilitiesPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 554 && V < 567)
struct ability_types<V> {
    using types = type_list<
        ::bedrock::protocol::RequestPermissionsPacket,
        ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions,
        ::bedrock::protocol::AdventureSettings,
        ::bedrock::protocol::UpdateAdventureSettingsPacket,
        ::bedrock::protocol::AbilitiesIndex,
        ::bedrock::protocol::RequestAbilityPacket,
        ::bedrock::protocol::RequestAbilityPacket_nested::Type,
        ::bedrock::protocol::v554::SerializedAbilitiesData,
        ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer,
        ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer,
        ::bedrock::protocol::v554::UpdateAbilitiesPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 567 && V < 594)
struct ability_types<V> {
    using types = type_list<
        ::bedrock::protocol::RequestPermissionsPacket,
        ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions,
        ::bedrock::protocol::AdventureSettings,
        ::bedrock::protocol::UpdateAdventureSettingsPacket,
        ::bedrock::protocol::AbilitiesIndex,
        ::bedrock::protocol::RequestAbilityPacket,
        ::bedrock::protocol::RequestAbilityPacket_nested::Type,
        ::bedrock::protocol::v554::SerializedAbilitiesData,
        ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer,
        ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer,
        ::bedrock::protocol::v554::UpdateAbilitiesPacket,
        ::bedrock::protocol::v567::ClientCheatAbilityPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 594 && V < 776)
struct ability_types<V> {
    using types = type_list<
        ::bedrock::protocol::RequestPermissionsPacket,
        ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions,
        ::bedrock::protocol::AdventureSettings,
        ::bedrock::protocol::UpdateAdventureSettingsPacket,
        ::bedrock::protocol::AbilitiesIndex,
        ::bedrock::protocol::RequestAbilityPacket,
        ::bedrock::protocol::RequestAbilityPacket_nested::Type,
        ::bedrock::protocol::v554::SerializedAbilitiesData,
        ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer,
        ::bedrock::protocol::v554::SerializedAbilitiesData_nested::SerializedLayer,
        ::bedrock::protocol::v554::UpdateAbilitiesPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 776 && V <= 2259)
struct ability_types<V> {
    using types = type_list<
        ::bedrock::protocol::RequestPermissionsPacket,
        ::bedrock::protocol::RequestPermissionsPacket_nested::CustomPermissions,
        ::bedrock::protocol::AdventureSettings,
        ::bedrock::protocol::UpdateAdventureSettingsPacket,
        ::bedrock::protocol::AbilitiesIndex,
        ::bedrock::protocol::RequestAbilityPacket,
        ::bedrock::protocol::RequestAbilityPacket_nested::Type,
        ::bedrock::protocol::SerializedAbilitiesData,
        ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer,
        ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedLayer,
        ::bedrock::protocol::UpdateAbilitiesPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
