#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class GameType : std::int32_t {
    Undefined = -1,
    Survival = 0,
    Creative = 1,
    Adventure = 2,
    SurvivalViewer = 3,
    CreativeViewer = 4,
    Default = 5,
    Spectator = 6,
    WorldDefault = 0,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct GameType_ { using type = ::bedrock::protocol::GameType; };

}  // namespace detail

template <int V> using GameType_ = typename detail::GameType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::GameType, 9> values_v<::bedrock::protocol::GameType>{{
    ::bedrock::protocol::GameType::Undefined,
    ::bedrock::protocol::GameType::Survival,
    ::bedrock::protocol::GameType::Creative,
    ::bedrock::protocol::GameType::Adventure,
    ::bedrock::protocol::GameType::SurvivalViewer,
    ::bedrock::protocol::GameType::CreativeViewer,
    ::bedrock::protocol::GameType::Default,
    ::bedrock::protocol::GameType::Spectator,
    ::bedrock::protocol::GameType::WorldDefault,
}};

template <>
inline constexpr std::array<std::string_view, 9> names_v<::bedrock::protocol::GameType>{{
    "undefined",
    "survival",
    "creative",
    "adventure",
    "survivalviewer",
    "creativeviewer",
    "default",
    "spectator",
    "worlddefault",
}};

template <>
inline constexpr std::array<std::string_view, 9> schema_names_v<::bedrock::protocol::GameType>{{
    "UNDEFINED",
    "SURVIVAL",
    "CREATIVE",
    "ADVENTURE",
    "SURVIVAL_VIEWER",
    "CREATIVE_VIEWER",
    "DEFAULT",
    "SPECTATOR",
    "WORLD_DEFAULT",
}};

template <>
inline constexpr std::array<bool, 9> aliased_v<::bedrock::protocol::GameType>{{
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    true,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::GameType>{"GameType"};

template <>
struct Numbering<::bedrock::protocol::GameType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::GameType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::GameType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{6}};
    static constexpr std::array<std::int32_t, 1> lossy{{6}};
};

template <>
struct Numbering<::bedrock::protocol::GameType, 448> {
    static constexpr std::array<NumberPair<::bedrock::protocol::GameType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::GameType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 3> absent{{3, 4, 6}};
    static constexpr std::array<std::int32_t, 3> lossy{{3, 4, 6}};
};

template <>
struct Numbering<::bedrock::protocol::GameType, 503> {
    static constexpr std::array<NumberPair<::bedrock::protocol::GameType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::GameType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 2> absent{{3, 4}};
    static constexpr std::array<std::int32_t, 2> lossy{{3, 4}};
};

template <int V> requires (V >= 407 && V < 448)
struct numbering_of<::bedrock::protocol::GameType, V> : Numbering<::bedrock::protocol::GameType, 407> {};

template <int V> requires (V >= 448 && V < 503)
struct numbering_of<::bedrock::protocol::GameType, V> : Numbering<::bedrock::protocol::GameType, 448> {};

template <int V> requires (V >= 503 && V <= 2259)
struct numbering_of<::bedrock::protocol::GameType, V> : Numbering<::bedrock::protocol::GameType, 503> {};

}  // namespace detail

}  // namespace bedrock::protocol
