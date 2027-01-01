#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>

namespace bedrock::protocol {

namespace CommandBlockUpdatePacket_nested {

struct EntityCommandTarget {
    ::bedrock::protocol::ActorRuntimeID entity_id{};

    friend bool operator==(const EntityCommandTarget &, const EntityCommandTarget &) = default;
};

}  // namespace CommandBlockUpdatePacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget>{"CommandBlockUpdatePacket::EntityCommandTarget"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget>{{
    "entity_id",
}};

template <>
struct field_accessor<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.entity_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, V> : Serializer<::bedrock::protocol::CommandBlockUpdatePacket_nested::EntityCommandTarget, 407> {};

}  // namespace bedrock::protocol
