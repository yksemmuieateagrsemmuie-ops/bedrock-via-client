#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class AgentActionType : std::int32_t {
    Attack = 1,
    Collect = 2,
    Destroy = 3,
    DetectRedstone = 4,
    DetectObstacle = 5,
    Drop = 6,
    DropAll = 7,
    Inspect = 8,
    InspectData = 9,
    InspectItemCount = 10,
    InspectItemDetail = 11,
    InspectItemSpace = 12,
    Interact = 13,
    Move = 14,
    PlaceBlock = 15,
    Till = 16,
    TransferItemTo = 17,
    Turn = 18,
};

namespace detail {

template <int V>
struct AgentActionType_;

template <int V> requires (V >= 503 && V <= 2259)
struct AgentActionType_<V> { using type = ::bedrock::protocol::AgentActionType; };

}  // namespace detail

template <int V> using AgentActionType_ = typename detail::AgentActionType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::AgentActionType, 18> values_v<::bedrock::protocol::AgentActionType>{{
    ::bedrock::protocol::AgentActionType::Attack,
    ::bedrock::protocol::AgentActionType::Collect,
    ::bedrock::protocol::AgentActionType::Destroy,
    ::bedrock::protocol::AgentActionType::DetectRedstone,
    ::bedrock::protocol::AgentActionType::DetectObstacle,
    ::bedrock::protocol::AgentActionType::Drop,
    ::bedrock::protocol::AgentActionType::DropAll,
    ::bedrock::protocol::AgentActionType::Inspect,
    ::bedrock::protocol::AgentActionType::InspectData,
    ::bedrock::protocol::AgentActionType::InspectItemCount,
    ::bedrock::protocol::AgentActionType::InspectItemDetail,
    ::bedrock::protocol::AgentActionType::InspectItemSpace,
    ::bedrock::protocol::AgentActionType::Interact,
    ::bedrock::protocol::AgentActionType::Move,
    ::bedrock::protocol::AgentActionType::PlaceBlock,
    ::bedrock::protocol::AgentActionType::Till,
    ::bedrock::protocol::AgentActionType::TransferItemTo,
    ::bedrock::protocol::AgentActionType::Turn,
}};

template <>
inline constexpr std::array<std::string_view, 18> names_v<::bedrock::protocol::AgentActionType>{{
    "attack",
    "collect",
    "destroy",
    "detectredstone",
    "detectobstacle",
    "drop",
    "dropall",
    "inspect",
    "inspectdata",
    "inspectitemcount",
    "inspectitemdetail",
    "inspectitemspace",
    "interact",
    "move",
    "placeblock",
    "till",
    "transferitemto",
    "turn",
}};

template <>
inline constexpr std::array<std::string_view, 18> schema_names_v<::bedrock::protocol::AgentActionType>{{
    "ATTACK",
    "COLLECT",
    "DESTROY",
    "DETECT_REDSTONE",
    "DETECT_OBSTACLE",
    "DROP",
    "DROP_ALL",
    "INSPECT",
    "INSPECT_DATA",
    "INSPECT_ITEM_COUNT",
    "INSPECT_ITEM_DETAIL",
    "INSPECT_ITEM_SPACE",
    "INTERACT",
    "MOVE",
    "PLACE_BLOCK",
    "TILL",
    "TRANSFER_ITEM_TO",
    "TURN",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::AgentActionType>{"AgentActionType"};

template <int V> requires (V >= 407 && V < 503)
struct numbering_of<::bedrock::protocol::AgentActionType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
