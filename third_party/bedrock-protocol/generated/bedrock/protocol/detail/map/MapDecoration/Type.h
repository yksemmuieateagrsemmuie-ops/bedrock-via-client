#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace MapDecoration_nested {

enum class Type : std::int8_t {
    MarkerWhite = 0,
    MarkerGreen = 1,
    MarkerRed = 2,
    MarkerBlue = 3,
    XWhite = 4,
    TriangleRed = 5,
    SquareWhite = 6,
    MarkerSign = 7,
    MarkerPink = 8,
    MarkerOrange = 9,
    MarkerYellow = 10,
    MarkerTeal = 11,
    TriangleGreen = 12,
    SmallSquareWhite = 13,
    Mansion = 14,
    Monument = 15,
    NoDraw = 16,
    VillageDesert = 17,
    VillagePlains = 18,
    VillageSavanna = 19,
    VillageSnowy = 20,
    VillageTaiga = 21,
    JungleTemple = 22,
    WitchHut = 23,
    TrialChambers = 24,
    AbandonedCamp = 25,
    BuriedAncientCity = 26,
    BuriedMineshaft = 27,
    DesertPyramid = 28,
    WarmOceanRuins = 29,
    Count = 30,
};

}  // namespace MapDecoration_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MapDecoration_nested::Type, 31> values_v<::bedrock::protocol::MapDecoration_nested::Type>{{
    ::bedrock::protocol::MapDecoration_nested::Type::MarkerWhite,
    ::bedrock::protocol::MapDecoration_nested::Type::MarkerGreen,
    ::bedrock::protocol::MapDecoration_nested::Type::MarkerRed,
    ::bedrock::protocol::MapDecoration_nested::Type::MarkerBlue,
    ::bedrock::protocol::MapDecoration_nested::Type::XWhite,
    ::bedrock::protocol::MapDecoration_nested::Type::TriangleRed,
    ::bedrock::protocol::MapDecoration_nested::Type::SquareWhite,
    ::bedrock::protocol::MapDecoration_nested::Type::MarkerSign,
    ::bedrock::protocol::MapDecoration_nested::Type::MarkerPink,
    ::bedrock::protocol::MapDecoration_nested::Type::MarkerOrange,
    ::bedrock::protocol::MapDecoration_nested::Type::MarkerYellow,
    ::bedrock::protocol::MapDecoration_nested::Type::MarkerTeal,
    ::bedrock::protocol::MapDecoration_nested::Type::TriangleGreen,
    ::bedrock::protocol::MapDecoration_nested::Type::SmallSquareWhite,
    ::bedrock::protocol::MapDecoration_nested::Type::Mansion,
    ::bedrock::protocol::MapDecoration_nested::Type::Monument,
    ::bedrock::protocol::MapDecoration_nested::Type::NoDraw,
    ::bedrock::protocol::MapDecoration_nested::Type::VillageDesert,
    ::bedrock::protocol::MapDecoration_nested::Type::VillagePlains,
    ::bedrock::protocol::MapDecoration_nested::Type::VillageSavanna,
    ::bedrock::protocol::MapDecoration_nested::Type::VillageSnowy,
    ::bedrock::protocol::MapDecoration_nested::Type::VillageTaiga,
    ::bedrock::protocol::MapDecoration_nested::Type::JungleTemple,
    ::bedrock::protocol::MapDecoration_nested::Type::WitchHut,
    ::bedrock::protocol::MapDecoration_nested::Type::TrialChambers,
    ::bedrock::protocol::MapDecoration_nested::Type::AbandonedCamp,
    ::bedrock::protocol::MapDecoration_nested::Type::BuriedAncientCity,
    ::bedrock::protocol::MapDecoration_nested::Type::BuriedMineshaft,
    ::bedrock::protocol::MapDecoration_nested::Type::DesertPyramid,
    ::bedrock::protocol::MapDecoration_nested::Type::WarmOceanRuins,
    ::bedrock::protocol::MapDecoration_nested::Type::Count,
}};

template <>
inline constexpr std::array<std::string_view, 31> names_v<::bedrock::protocol::MapDecoration_nested::Type>{{
    "markerwhite",
    "markergreen",
    "markerred",
    "markerblue",
    "xwhite",
    "trianglered",
    "squarewhite",
    "markersign",
    "markerpink",
    "markerorange",
    "markeryellow",
    "markerteal",
    "trianglegreen",
    "smallsquarewhite",
    "mansion",
    "monument",
    "nodraw",
    "villagedesert",
    "villageplains",
    "villagesavanna",
    "villagesnowy",
    "villagetaiga",
    "jungletemple",
    "witchhut",
    "trialchambers",
    "abandonedcamp",
    "buriedancientcity",
    "buriedmineshaft",
    "desertpyramid",
    "warmoceanruins",
    "count",
}};

template <>
inline constexpr std::array<std::string_view, 31> schema_names_v<::bedrock::protocol::MapDecoration_nested::Type>{{
    "MARKER_WHITE",
    "MARKER_GREEN",
    "MARKER_RED",
    "MARKER_BLUE",
    "X_WHITE",
    "TRIANGLE_RED",
    "SQUARE_WHITE",
    "MARKER_SIGN",
    "MARKER_PINK",
    "MARKER_ORANGE",
    "MARKER_YELLOW",
    "MARKER_TEAL",
    "TRIANGLE_GREEN",
    "SMALL_SQUARE_WHITE",
    "MANSION",
    "MONUMENT",
    "NO_DRAW",
    "VILLAGE_DESERT",
    "VILLAGE_PLAINS",
    "VILLAGE_SAVANNA",
    "VILLAGE_SNOWY",
    "VILLAGE_TAIGA",
    "JUNGLE_TEMPLE",
    "WITCH_HUT",
    "TRIAL_CHAMBERS",
    "ABANDONED_CAMP",
    "BURIED_ANCIENT_CITY",
    "BURIED_MINESHAFT",
    "DESERT_PYRAMID",
    "WARM_OCEAN_RUINS",
    "COUNT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MapDecoration_nested::Type>{"MapDecoration::Type"};

template <>
struct Numbering<::bedrock::protocol::MapDecoration_nested::Type, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MapDecoration_nested::Type>, 1> encoded{{{30, 17}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MapDecoration_nested::Type>, 1> decoded{{{17, 30}}};
    static constexpr std::array<std::int8_t, 13> absent{{17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29}};
    static constexpr std::array<std::int8_t, 13> lossy{{18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30}};
};

template <>
struct Numbering<::bedrock::protocol::MapDecoration_nested::Type, 622> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MapDecoration_nested::Type>, 1> encoded{{{30, 24}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MapDecoration_nested::Type>, 1> decoded{{{24, 30}}};
    static constexpr std::array<std::int8_t, 6> absent{{24, 25, 26, 27, 28, 29}};
    static constexpr std::array<std::int8_t, 6> lossy{{25, 26, 27, 28, 29, 30}};
};

template <>
struct Numbering<::bedrock::protocol::MapDecoration_nested::Type, 671> {
    static constexpr std::array<NumberPair<::bedrock::protocol::MapDecoration_nested::Type>, 1> encoded{{{30, 25}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::MapDecoration_nested::Type>, 1> decoded{{{25, 30}}};
    static constexpr std::array<std::int8_t, 5> absent{{25, 26, 27, 28, 29}};
    static constexpr std::array<std::int8_t, 5> lossy{{26, 27, 28, 29, 30}};
};

template <int V> requires (V >= 407 && V < 622)
struct numbering_of<::bedrock::protocol::MapDecoration_nested::Type, V> : Numbering<::bedrock::protocol::MapDecoration_nested::Type, 407> {};

template <int V> requires (V >= 622 && V < 671)
struct numbering_of<::bedrock::protocol::MapDecoration_nested::Type, V> : Numbering<::bedrock::protocol::MapDecoration_nested::Type, 622> {};

template <int V> requires (V >= 671 && V < 2193)
struct numbering_of<::bedrock::protocol::MapDecoration_nested::Type, V> : Numbering<::bedrock::protocol::MapDecoration_nested::Type, 671> {};

}  // namespace detail

}  // namespace bedrock::protocol
