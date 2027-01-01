#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/edu/AgentAnimation.h>

namespace bedrock::protocol {

struct AgentAnimationPacket {
    static constexpr int Id = 304;
    ::bedrock::protocol::AgentAnimation anim{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};

    friend bool operator==(const AgentAnimationPacket &, const AgentAnimationPacket &) = default;
};

namespace detail {

template <int V>
struct AgentAnimationPacket_;

template <int V> requires (V >= 594 && V <= 2259)
struct AgentAnimationPacket_<V> { using type = ::bedrock::protocol::AgentAnimationPacket; };

}  // namespace detail

template <int V> using AgentAnimationPacket_ = typename detail::AgentAnimationPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AgentAnimationPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AgentAnimationPacket>{"AgentAnimationPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::AgentAnimationPacket>{{
    "anim",
    "runtime_id",
}};

template <>
struct field_accessor<::bedrock::protocol::AgentAnimationPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.anim;
        }
        else {
            return value.runtime_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AgentAnimationPacket, 594> {
    static constexpr int since = 594;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AgentAnimationPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AgentAnimationPacket, Errc>;
};

template <int V> requires (V >= 594 && V <= 2259)
struct Serializer<::bedrock::protocol::AgentAnimationPacket, V> : Serializer<::bedrock::protocol::AgentAnimationPacket, 594> {};

}  // namespace bedrock::protocol
