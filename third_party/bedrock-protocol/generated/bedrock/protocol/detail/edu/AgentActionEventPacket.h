#pragma once
// IWYU pragma: private, include <bedrock/protocol/edu.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/edu/AgentActionType.h>

namespace bedrock::protocol {

struct AgentActionEventPacket {
    static constexpr int Id = 181;
    std::string request_id{};
    ::bedrock::protocol::AgentActionType action{};
    std::string response{};

    friend bool operator==(const AgentActionEventPacket &, const AgentActionEventPacket &) = default;
};

namespace detail {

template <int V>
struct AgentActionEventPacket_;

template <int V> requires (V >= 503 && V <= 2259)
struct AgentActionEventPacket_<V> { using type = ::bedrock::protocol::AgentActionEventPacket; };

}  // namespace detail

template <int V> using AgentActionEventPacket_ = typename detail::AgentActionEventPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AgentActionEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AgentActionEventPacket>{"AgentActionEventPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::AgentActionEventPacket>{{
    "request_id",
    "action",
    "response",
}};

template <>
struct field_accessor<::bedrock::protocol::AgentActionEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.request_id;
        }
        else if constexpr (I == 1) {
            return value.action;
        }
        else {
            return value.response;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AgentActionEventPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AgentActionEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AgentActionEventPacket, Errc>;
};

template <int V> requires (V >= 503 && V <= 2259)
struct Serializer<::bedrock::protocol::AgentActionEventPacket, V> : Serializer<::bedrock::protocol::AgentActionEventPacket, 503> {};

}  // namespace bedrock::protocol
