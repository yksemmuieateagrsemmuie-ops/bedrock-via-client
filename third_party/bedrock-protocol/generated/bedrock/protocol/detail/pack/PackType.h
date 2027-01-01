#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class PackType : std::int8_t {
    Invalid = 0,
    Addon = 1,
    Cached = 2,
    CopyProtected = 3,
    Behavior = 4,
    PersonaPiece = 5,
    Resources = 6,
    Skins = 7,
    WorldTemplate = 8,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PackType_ { using type = ::bedrock::protocol::PackType; };

}  // namespace detail

template <int V> using PackType_ = typename detail::PackType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PackType, 9> values_v<::bedrock::protocol::PackType>{{
    ::bedrock::protocol::PackType::Invalid,
    ::bedrock::protocol::PackType::Addon,
    ::bedrock::protocol::PackType::Cached,
    ::bedrock::protocol::PackType::CopyProtected,
    ::bedrock::protocol::PackType::Behavior,
    ::bedrock::protocol::PackType::PersonaPiece,
    ::bedrock::protocol::PackType::Resources,
    ::bedrock::protocol::PackType::Skins,
    ::bedrock::protocol::PackType::WorldTemplate,
}};

template <>
inline constexpr std::array<std::string_view, 9> names_v<::bedrock::protocol::PackType>{{
    "invalid",
    "addon",
    "cached",
    "copyprotected",
    "behavior",
    "personapiece",
    "resources",
    "skins",
    "worldtemplate",
}};

template <>
inline constexpr std::array<std::string_view, 9> schema_names_v<::bedrock::protocol::PackType>{{
    "INVALID",
    "ADDON",
    "CACHED",
    "COPY_PROTECTED",
    "BEHAVIOR",
    "PERSONA_PIECE",
    "RESOURCES",
    "SKINS",
    "WORLD_TEMPLATE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PackType>{"PackType"};

}  // namespace detail

}  // namespace bedrock::protocol
