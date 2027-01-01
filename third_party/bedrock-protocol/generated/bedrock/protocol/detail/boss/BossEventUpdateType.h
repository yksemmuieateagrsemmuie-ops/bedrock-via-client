#pragma once
// IWYU pragma: private, include <bedrock/protocol/boss.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class BossEventUpdateType : std::uint8_t {
    Add = 0,
    PlayerAdded = 1,
    Remove = 2,
    PlayerRemoved = 3,
    UpdatePercent = 4,
    UpdateName = 5,
    UpdateProperties = 6,
    UpdateStyle = 7,
    Query = 8,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BossEventUpdateType_ { using type = ::bedrock::protocol::BossEventUpdateType; };

}  // namespace detail

template <int V> using BossEventUpdateType_ = typename detail::BossEventUpdateType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::BossEventUpdateType, 9> values_v<::bedrock::protocol::BossEventUpdateType>{{
    ::bedrock::protocol::BossEventUpdateType::Add,
    ::bedrock::protocol::BossEventUpdateType::PlayerAdded,
    ::bedrock::protocol::BossEventUpdateType::Remove,
    ::bedrock::protocol::BossEventUpdateType::PlayerRemoved,
    ::bedrock::protocol::BossEventUpdateType::UpdatePercent,
    ::bedrock::protocol::BossEventUpdateType::UpdateName,
    ::bedrock::protocol::BossEventUpdateType::UpdateProperties,
    ::bedrock::protocol::BossEventUpdateType::UpdateStyle,
    ::bedrock::protocol::BossEventUpdateType::Query,
}};

template <>
inline constexpr std::array<std::string_view, 9> names_v<::bedrock::protocol::BossEventUpdateType>{{
    "add",
    "playeradded",
    "remove",
    "playerremoved",
    "updatepercent",
    "updatename",
    "updateproperties",
    "updatestyle",
    "query",
}};

template <>
inline constexpr std::array<std::string_view, 9> schema_names_v<::bedrock::protocol::BossEventUpdateType>{{
    "ADD",
    "PLAYER_ADDED",
    "REMOVE",
    "PLAYER_REMOVED",
    "UPDATE_PERCENT",
    "UPDATE_NAME",
    "UPDATE_PROPERTIES",
    "UPDATE_STYLE",
    "QUERY",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::BossEventUpdateType>{"BossEventUpdateType"};

template <>
struct Numbering<::bedrock::protocol::BossEventUpdateType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::BossEventUpdateType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::BossEventUpdateType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{8}};
    static constexpr std::array<std::uint8_t, 1> lossy{{8}};
};

template <int V> requires (V >= 407 && V < 486)
struct numbering_of<::bedrock::protocol::BossEventUpdateType, V> : Numbering<::bedrock::protocol::BossEventUpdateType, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
