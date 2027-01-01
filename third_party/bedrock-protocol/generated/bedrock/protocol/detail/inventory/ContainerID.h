#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ContainerID : std::int8_t {
    None = -1,
    Inventory = 0,
    First = 1,
    Last = 100,
    Offhand = 119,
    Armor = 120,
    SelectionSlots = 122,
    PlayerOnlyUi = 124,
    Registry = 125,
    RegistryInventory = 126,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ContainerID_ { using type = ::bedrock::protocol::ContainerID; };

}  // namespace detail

template <int V> using ContainerID_ = typename detail::ContainerID_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ContainerID, 10> values_v<::bedrock::protocol::ContainerID>{{
    ::bedrock::protocol::ContainerID::None,
    ::bedrock::protocol::ContainerID::Inventory,
    ::bedrock::protocol::ContainerID::First,
    ::bedrock::protocol::ContainerID::Last,
    ::bedrock::protocol::ContainerID::Offhand,
    ::bedrock::protocol::ContainerID::Armor,
    ::bedrock::protocol::ContainerID::SelectionSlots,
    ::bedrock::protocol::ContainerID::PlayerOnlyUi,
    ::bedrock::protocol::ContainerID::Registry,
    ::bedrock::protocol::ContainerID::RegistryInventory,
}};

template <>
inline constexpr std::array<std::string_view, 10> names_v<::bedrock::protocol::ContainerID>{{
    "container_id_none",
    "container_id_inventory",
    "container_id_first",
    "container_id_last",
    "container_id_offhand",
    "container_id_armor",
    "container_id_selection_slots",
    "container_id_player_only_ui",
    "container_id_registry",
    "registryinventory",
}};

template <>
inline constexpr std::array<std::string_view, 10> schema_names_v<::bedrock::protocol::ContainerID>{{
    "NONE",
    "INVENTORY",
    "FIRST",
    "LAST",
    "OFFHAND",
    "ARMOR",
    "SELECTION_SLOTS",
    "PLAYER_ONLY_UI",
    "REGISTRY",
    "REGISTRY_INVENTORY",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ContainerID>{"ContainerID"};

template <>
struct Numbering<::bedrock::protocol::ContainerID, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerID>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerID>, 0> decoded{};
    static constexpr std::array<std::int8_t, 2> absent{{125, 126}};
    static constexpr std::array<std::int8_t, 2> lossy{{125, 126}};
};

template <>
struct Numbering<::bedrock::protocol::ContainerID, 748> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerID>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ContainerID>, 0> decoded{};
    static constexpr std::array<std::int8_t, 1> absent{{126}};
    static constexpr std::array<std::int8_t, 1> lossy{{126}};
};

template <int V> requires (V >= 407 && V < 729)
struct numbering_of<::bedrock::protocol::ContainerID, V> : Numbering<::bedrock::protocol::ContainerID, 407> {};

template <int V> requires (V >= 748 && V <= 2259)
struct numbering_of<::bedrock::protocol::ContainerID, V> : Numbering<::bedrock::protocol::ContainerID, 748> {};

}  // namespace detail

}  // namespace bedrock::protocol
