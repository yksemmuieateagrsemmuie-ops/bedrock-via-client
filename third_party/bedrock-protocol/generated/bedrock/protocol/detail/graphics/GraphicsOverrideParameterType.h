#pragma once
// IWYU pragma: private, include <bedrock/protocol/graphics.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class GraphicsOverrideParameterType : std::uint8_t {
    SkyZenithColor = 0,
    SkyHorizonColor = 1,
    HorizonBlendMin = 2,
    HorizonBlendMax = 3,
    HorizonBlendStart = 4,
    HorizonBlendMieStart = 5,
    RayleighStrength = 6,
    SunMieStrength = 7,
    MoonMieStrength = 8,
    SunGlareShape = 9,
    Chlorophyll = 10,
    CDOM = 11,
    SuspendedSediment = 12,
    WavesDepth = 13,
    WavesFrequency = 14,
    WavesFrequencyScaling = 15,
    WavesSpeed = 16,
    WavesSpeedScaling = 17,
    WavesShape = 18,
    WavesOctaves = 19,
    WavesMix = 20,
    WavesPull = 21,
    WavesDirectionIncrement = 22,
    MidtonesContrast = 23,
    HighlightsContrast = 24,
    ShadowsContrast = 25,
    HighlightsGain = 26,
    HighlightsGamma = 27,
    HighlightsOffset = 28,
    HighlightsSaturation = 29,
    MidtonesGain = 30,
    MidtonesGamma = 31,
    MidtonesOffset = 32,
    MidtonesSaturation = 33,
    ShadowsGain = 34,
    ShadowsGamma = 35,
    ShadowsOffset = 36,
    ShadowsSaturation = 37,
    HighlightsMin = 38,
    ShadowsMax = 39,
    Temperature = 40,
    SunColor = 41,
    SunIlluminance = 42,
    MoonColor = 43,
    MoonIlluminance = 44,
    FlashColor = 45,
    FlashIlluminance = 46,
    AmbientColor = 47,
    AmbientIlluminance = 48,
    EmissiveDesaturation = 49,
    SkyIntensity = 50,
    OrbitalOffsetDegrees = 51,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct GraphicsOverrideParameterType_ { using type = ::bedrock::protocol::GraphicsOverrideParameterType; };

}  // namespace detail

template <int V> using GraphicsOverrideParameterType_ = typename detail::GraphicsOverrideParameterType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::GraphicsOverrideParameterType, 52> values_v<::bedrock::protocol::GraphicsOverrideParameterType>{{
    ::bedrock::protocol::GraphicsOverrideParameterType::SkyZenithColor,
    ::bedrock::protocol::GraphicsOverrideParameterType::SkyHorizonColor,
    ::bedrock::protocol::GraphicsOverrideParameterType::HorizonBlendMin,
    ::bedrock::protocol::GraphicsOverrideParameterType::HorizonBlendMax,
    ::bedrock::protocol::GraphicsOverrideParameterType::HorizonBlendStart,
    ::bedrock::protocol::GraphicsOverrideParameterType::HorizonBlendMieStart,
    ::bedrock::protocol::GraphicsOverrideParameterType::RayleighStrength,
    ::bedrock::protocol::GraphicsOverrideParameterType::SunMieStrength,
    ::bedrock::protocol::GraphicsOverrideParameterType::MoonMieStrength,
    ::bedrock::protocol::GraphicsOverrideParameterType::SunGlareShape,
    ::bedrock::protocol::GraphicsOverrideParameterType::Chlorophyll,
    ::bedrock::protocol::GraphicsOverrideParameterType::CDOM,
    ::bedrock::protocol::GraphicsOverrideParameterType::SuspendedSediment,
    ::bedrock::protocol::GraphicsOverrideParameterType::WavesDepth,
    ::bedrock::protocol::GraphicsOverrideParameterType::WavesFrequency,
    ::bedrock::protocol::GraphicsOverrideParameterType::WavesFrequencyScaling,
    ::bedrock::protocol::GraphicsOverrideParameterType::WavesSpeed,
    ::bedrock::protocol::GraphicsOverrideParameterType::WavesSpeedScaling,
    ::bedrock::protocol::GraphicsOverrideParameterType::WavesShape,
    ::bedrock::protocol::GraphicsOverrideParameterType::WavesOctaves,
    ::bedrock::protocol::GraphicsOverrideParameterType::WavesMix,
    ::bedrock::protocol::GraphicsOverrideParameterType::WavesPull,
    ::bedrock::protocol::GraphicsOverrideParameterType::WavesDirectionIncrement,
    ::bedrock::protocol::GraphicsOverrideParameterType::MidtonesContrast,
    ::bedrock::protocol::GraphicsOverrideParameterType::HighlightsContrast,
    ::bedrock::protocol::GraphicsOverrideParameterType::ShadowsContrast,
    ::bedrock::protocol::GraphicsOverrideParameterType::HighlightsGain,
    ::bedrock::protocol::GraphicsOverrideParameterType::HighlightsGamma,
    ::bedrock::protocol::GraphicsOverrideParameterType::HighlightsOffset,
    ::bedrock::protocol::GraphicsOverrideParameterType::HighlightsSaturation,
    ::bedrock::protocol::GraphicsOverrideParameterType::MidtonesGain,
    ::bedrock::protocol::GraphicsOverrideParameterType::MidtonesGamma,
    ::bedrock::protocol::GraphicsOverrideParameterType::MidtonesOffset,
    ::bedrock::protocol::GraphicsOverrideParameterType::MidtonesSaturation,
    ::bedrock::protocol::GraphicsOverrideParameterType::ShadowsGain,
    ::bedrock::protocol::GraphicsOverrideParameterType::ShadowsGamma,
    ::bedrock::protocol::GraphicsOverrideParameterType::ShadowsOffset,
    ::bedrock::protocol::GraphicsOverrideParameterType::ShadowsSaturation,
    ::bedrock::protocol::GraphicsOverrideParameterType::HighlightsMin,
    ::bedrock::protocol::GraphicsOverrideParameterType::ShadowsMax,
    ::bedrock::protocol::GraphicsOverrideParameterType::Temperature,
    ::bedrock::protocol::GraphicsOverrideParameterType::SunColor,
    ::bedrock::protocol::GraphicsOverrideParameterType::SunIlluminance,
    ::bedrock::protocol::GraphicsOverrideParameterType::MoonColor,
    ::bedrock::protocol::GraphicsOverrideParameterType::MoonIlluminance,
    ::bedrock::protocol::GraphicsOverrideParameterType::FlashColor,
    ::bedrock::protocol::GraphicsOverrideParameterType::FlashIlluminance,
    ::bedrock::protocol::GraphicsOverrideParameterType::AmbientColor,
    ::bedrock::protocol::GraphicsOverrideParameterType::AmbientIlluminance,
    ::bedrock::protocol::GraphicsOverrideParameterType::EmissiveDesaturation,
    ::bedrock::protocol::GraphicsOverrideParameterType::SkyIntensity,
    ::bedrock::protocol::GraphicsOverrideParameterType::OrbitalOffsetDegrees,
}};

template <>
inline constexpr std::array<std::string_view, 52> names_v<::bedrock::protocol::GraphicsOverrideParameterType>{{
    "skyzenithcolor",
    "skyhorizoncolor",
    "horizonblendmin",
    "horizonblendmax",
    "horizonblendstart",
    "horizonblendmiestart",
    "rayleighstrength",
    "sunmiestrength",
    "moonmiestrength",
    "sunglareshape",
    "chlorophyll",
    "cdom",
    "suspendedsediment",
    "wavesdepth",
    "wavesfrequency",
    "wavesfrequencyscaling",
    "wavesspeed",
    "wavesspeedscaling",
    "wavesshape",
    "wavesoctaves",
    "wavesmix",
    "wavespull",
    "wavesdirectionincrement",
    "midtonescontrast",
    "highlightscontrast",
    "shadowscontrast",
    "highlightsgain",
    "highlightsgamma",
    "highlightsoffset",
    "highlightssaturation",
    "midtonesgain",
    "midtonesgamma",
    "midtonesoffset",
    "midtonessaturation",
    "shadowsgain",
    "shadowsgamma",
    "shadowsoffset",
    "shadowssaturation",
    "highlightsmin",
    "shadowsmax",
    "temperature",
    "suncolor",
    "sunilluminance",
    "mooncolor",
    "moonilluminance",
    "flashcolor",
    "flashilluminance",
    "ambientcolor",
    "ambientilluminance",
    "emissivedesaturation",
    "skyintensity",
    "orbitaloffsetdegrees",
}};

template <>
inline constexpr std::array<std::string_view, 52> schema_names_v<::bedrock::protocol::GraphicsOverrideParameterType>{{
    "SKY_ZENITH_COLOR",
    "SKY_HORIZON_COLOR",
    "HORIZON_BLEND_MIN",
    "HORIZON_BLEND_MAX",
    "HORIZON_BLEND_START",
    "HORIZON_BLEND_MIE_START",
    "RAYLEIGH_STRENGTH",
    "SUN_MIE_STRENGTH",
    "MOON_MIE_STRENGTH",
    "SUN_GLARE_SHAPE",
    "CHLOROPHYLL",
    "CDOM",
    "SUSPENDED_SEDIMENT",
    "WAVES_DEPTH",
    "WAVES_FREQUENCY",
    "WAVES_FREQUENCY_SCALING",
    "WAVES_SPEED",
    "WAVES_SPEED_SCALING",
    "WAVES_SHAPE",
    "WAVES_OCTAVES",
    "WAVES_MIX",
    "WAVES_PULL",
    "WAVES_DIRECTION_INCREMENT",
    "MIDTONES_CONTRAST",
    "HIGHLIGHTS_CONTRAST",
    "SHADOWS_CONTRAST",
    "HIGHLIGHTS_GAIN",
    "HIGHLIGHTS_GAMMA",
    "HIGHLIGHTS_OFFSET",
    "HIGHLIGHTS_SATURATION",
    "MIDTONES_GAIN",
    "MIDTONES_GAMMA",
    "MIDTONES_OFFSET",
    "MIDTONES_SATURATION",
    "SHADOWS_GAIN",
    "SHADOWS_GAMMA",
    "SHADOWS_OFFSET",
    "SHADOWS_SATURATION",
    "HIGHLIGHTS_MIN",
    "SHADOWS_MAX",
    "TEMPERATURE",
    "SUN_COLOR",
    "SUN_ILLUMINANCE",
    "MOON_COLOR",
    "MOON_ILLUMINANCE",
    "FLASH_COLOR",
    "FLASH_ILLUMINANCE",
    "AMBIENT_COLOR",
    "AMBIENT_ILLUMINANCE",
    "EMISSIVE_DESATURATION",
    "SKY_INTENSITY",
    "ORBITAL_OFFSET_DEGREES",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::GraphicsOverrideParameterType>{"GraphicsOverrideParameterType"};

template <>
struct Numbering<::bedrock::protocol::GraphicsOverrideParameterType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::GraphicsOverrideParameterType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::GraphicsOverrideParameterType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 51> absent{{1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51}};
    static constexpr std::array<std::uint8_t, 51> lossy{{1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51}};
};

template <>
struct Numbering<::bedrock::protocol::GraphicsOverrideParameterType, 898> {
    static constexpr std::array<NumberPair<::bedrock::protocol::GraphicsOverrideParameterType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::GraphicsOverrideParameterType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 42> absent{{10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51}};
    static constexpr std::array<std::uint8_t, 42> lossy{{10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51}};
};

template <>
struct Numbering<::bedrock::protocol::GraphicsOverrideParameterType, 924> {
    static constexpr std::array<NumberPair<::bedrock::protocol::GraphicsOverrideParameterType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::GraphicsOverrideParameterType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 26> absent{{26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51}};
    static constexpr std::array<std::uint8_t, 26> lossy{{26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51}};
};

template <>
struct Numbering<::bedrock::protocol::GraphicsOverrideParameterType, 944> {
    static constexpr std::array<NumberPair<::bedrock::protocol::GraphicsOverrideParameterType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::GraphicsOverrideParameterType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 3> absent{{49, 50, 51}};
    static constexpr std::array<std::uint8_t, 3> lossy{{49, 50, 51}};
};

template <int V> requires (V >= 407 && V < 898)
struct numbering_of<::bedrock::protocol::GraphicsOverrideParameterType, V> : Numbering<::bedrock::protocol::GraphicsOverrideParameterType, 407> {};

template <int V> requires (V >= 898 && V < 924)
struct numbering_of<::bedrock::protocol::GraphicsOverrideParameterType, V> : Numbering<::bedrock::protocol::GraphicsOverrideParameterType, 898> {};

template <int V> requires (V >= 924 && V < 944)
struct numbering_of<::bedrock::protocol::GraphicsOverrideParameterType, V> : Numbering<::bedrock::protocol::GraphicsOverrideParameterType, 924> {};

template <int V> requires (V >= 944 && V < 975)
struct numbering_of<::bedrock::protocol::GraphicsOverrideParameterType, V> : Numbering<::bedrock::protocol::GraphicsOverrideParameterType, 944> {};

}  // namespace detail

}  // namespace bedrock::protocol
