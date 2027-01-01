#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace SerializedAbilitiesData_nested {

enum class SerializedAbilitiesLayer : std::uint16_t {
    CustomCache = 0,
    Base = 1,
    Spectator = 2,
    Commands = 3,
    Editor = 4,
    LoadingScreen = 5,
};

}  // namespace SerializedAbilitiesData_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, 6> values_v<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer>{{
    ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer::CustomCache,
    ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer::Base,
    ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer::Spectator,
    ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer::Commands,
    ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer::Editor,
    ::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer::LoadingScreen,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer>{{
    "customcache",
    "base",
    "spectator",
    "commands",
    "editor",
    "loadingscreen",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer>{{
    "CUSTOM_CACHE",
    "BASE",
    "SPECTATOR",
    "COMMANDS",
    "EDITOR",
    "LOADING_SCREEN",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer>{"SerializedAbilitiesData::SerializedAbilitiesLayer"};

template <>
struct Numbering<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, 534> {
    static constexpr std::array<NumberPair<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer>, 0> decoded{};
    static constexpr std::array<std::uint16_t, 2> absent{{4, 5}};
    static constexpr std::array<std::uint16_t, 2> lossy{{4, 5}};
};

template <>
struct Numbering<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, 557> {
    static constexpr std::array<NumberPair<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer>, 0> decoded{};
    static constexpr std::array<std::uint16_t, 1> absent{{5}};
    static constexpr std::array<std::uint16_t, 1> lossy{{5}};
};

template <int V> requires (V >= 407 && V < 534)
struct numbering_of<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, V> : Formless {};

template <int V> requires (V >= 534 && V < 557)
struct numbering_of<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, V> : Numbering<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, 534> {};

template <int V> requires (V >= 557 && V < 712)
struct numbering_of<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, V> : Numbering<::bedrock::protocol::SerializedAbilitiesData_nested::SerializedAbilitiesLayer, 557> {};

}  // namespace detail

}  // namespace bedrock::protocol
