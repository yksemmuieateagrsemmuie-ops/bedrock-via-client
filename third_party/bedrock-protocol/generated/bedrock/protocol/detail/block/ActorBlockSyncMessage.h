#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/block/ActorBlockSyncMessage/MessageId.h>

namespace bedrock::protocol {

struct ActorBlockSyncMessage {
    using MessageId = ::bedrock::protocol::ActorBlockSyncMessage_nested::MessageId;

    friend bool operator==(const ActorBlockSyncMessage &, const ActorBlockSyncMessage &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ActorBlockSyncMessage_ { using type = ::bedrock::protocol::ActorBlockSyncMessage; };

}  // namespace detail

template <int V> using ActorBlockSyncMessage_ = typename detail::ActorBlockSyncMessage_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ActorBlockSyncMessage> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ActorBlockSyncMessage>{"ActorBlockSyncMessage"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ActorBlockSyncMessage>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
