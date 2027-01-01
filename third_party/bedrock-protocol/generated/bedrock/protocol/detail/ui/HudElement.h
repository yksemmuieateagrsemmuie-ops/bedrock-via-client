#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class HudElement : std::int32_t {
    PaperDoll = 0,
    Armor = 1,
    ToolTips = 2,
    TouchControls = 3,
    Crosshair = 4,
    HotBar = 5,
    Health = 6,
    ProgressBar = 7,
    Hunger = 8,
    AirBubbles = 9,
    HorseHealth = 10,
    StatusEffects = 11,
    ItemText = 12,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct HudElement_ { using type = ::bedrock::protocol::HudElement; };

}  // namespace detail

template <int V> using HudElement_ = typename detail::HudElement_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::HudElement, 13> values_v<::bedrock::protocol::HudElement>{{
    ::bedrock::protocol::HudElement::PaperDoll,
    ::bedrock::protocol::HudElement::Armor,
    ::bedrock::protocol::HudElement::ToolTips,
    ::bedrock::protocol::HudElement::TouchControls,
    ::bedrock::protocol::HudElement::Crosshair,
    ::bedrock::protocol::HudElement::HotBar,
    ::bedrock::protocol::HudElement::Health,
    ::bedrock::protocol::HudElement::ProgressBar,
    ::bedrock::protocol::HudElement::Hunger,
    ::bedrock::protocol::HudElement::AirBubbles,
    ::bedrock::protocol::HudElement::HorseHealth,
    ::bedrock::protocol::HudElement::StatusEffects,
    ::bedrock::protocol::HudElement::ItemText,
}};

template <>
inline constexpr std::array<std::string_view, 13> names_v<::bedrock::protocol::HudElement>{{
    "paperdoll",
    "armor",
    "tooltips",
    "touchcontrols",
    "crosshair",
    "hotbar",
    "health",
    "progressbar",
    "hunger",
    "airbubbles",
    "horsehealth",
    "statuseffects",
    "itemtext",
}};

template <>
inline constexpr std::array<std::string_view, 13> schema_names_v<::bedrock::protocol::HudElement>{{
    "PAPER_DOLL",
    "ARMOR",
    "TOOL_TIPS",
    "TOUCH_CONTROLS",
    "CROSSHAIR",
    "HOT_BAR",
    "HEALTH",
    "PROGRESS_BAR",
    "HUNGER",
    "AIR_BUBBLES",
    "HORSE_HEALTH",
    "STATUS_EFFECTS",
    "ITEM_TEXT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::HudElement>{"HudElement"};

template <>
struct Numbering<::bedrock::protocol::HudElement, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::HudElement>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::HudElement>, 0> decoded{};
    static constexpr std::array<std::int32_t, 2> absent{{11, 12}};
    static constexpr std::array<std::int32_t, 2> lossy{{11, 12}};
};

template <int V> requires (V >= 407 && V < 671)
struct numbering_of<::bedrock::protocol::HudElement, V> : Numbering<::bedrock::protocol::HudElement, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
