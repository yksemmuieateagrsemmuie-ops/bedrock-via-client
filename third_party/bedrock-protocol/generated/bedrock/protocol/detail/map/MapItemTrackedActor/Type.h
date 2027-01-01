#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace MapItemTrackedActor_nested {

enum class Type : std::int32_t {
    Entity = 0,
    BlockEntity = 1,
    Other = 2,
};

}  // namespace MapItemTrackedActor_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::MapItemTrackedActor_nested::Type, 3> values_v<::bedrock::protocol::MapItemTrackedActor_nested::Type>{{
    ::bedrock::protocol::MapItemTrackedActor_nested::Type::Entity,
    ::bedrock::protocol::MapItemTrackedActor_nested::Type::BlockEntity,
    ::bedrock::protocol::MapItemTrackedActor_nested::Type::Other,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::MapItemTrackedActor_nested::Type>{{
    "entity",
    "blockentity",
    "other",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::MapItemTrackedActor_nested::Type>{{
    "ENTITY",
    "BLOCK_ENTITY",
    "OTHER",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::MapItemTrackedActor_nested::Type>{"MapItemTrackedActor::Type"};

}  // namespace detail

}  // namespace bedrock::protocol
