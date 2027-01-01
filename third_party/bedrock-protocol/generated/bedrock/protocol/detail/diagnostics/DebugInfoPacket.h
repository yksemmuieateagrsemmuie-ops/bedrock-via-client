#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

struct DebugInfoPacket {
    static constexpr int Id = 155;
    ::bedrock::protocol::ActorUniqueID actor_id{};
    std::string data{};

    friend bool operator==(const DebugInfoPacket &, const DebugInfoPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct DebugInfoPacket_ { using type = ::bedrock::protocol::DebugInfoPacket; };

}  // namespace detail

template <int V> using DebugInfoPacket_ = typename detail::DebugInfoPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::DebugInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::DebugInfoPacket>{"DebugInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::DebugInfoPacket>{{
    "actor_id",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::DebugInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_id;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::DebugInfoPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::DebugInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::DebugInfoPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::DebugInfoPacket, V> : Serializer<::bedrock::protocol::DebugInfoPacket, 407> {};

}  // namespace bedrock::protocol
