#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace ActorBlockSyncMessage_nested {

enum class MessageId : std::uint32_t {
    None = 0,
    Create = 1,
    Destroy = 2,
};

}  // namespace ActorBlockSyncMessage_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId, 3> values_v<::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId>{{
    ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId::None,
    ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId::Create,
    ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId::Destroy,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId>{{
    "none",
    "create",
    "destroy",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId>{{
    "NONE",
    "CREATE",
    "DESTROY",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId>{"ActorBlockSyncMessage::MessageId"};

}  // namespace detail

}  // namespace bedrock::protocol
