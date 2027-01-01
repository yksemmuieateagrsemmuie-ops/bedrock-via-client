#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SetHealthPacket {
    static constexpr int Id = 42;
    std::int32_t health{};

    friend bool operator==(const SetHealthPacket &, const SetHealthPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SetHealthPacket_ { using type = ::bedrock::protocol::SetHealthPacket; };

}  // namespace detail

template <int V> using SetHealthPacket_ = typename detail::SetHealthPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetHealthPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetHealthPacket>{"SetHealthPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetHealthPacket>{{
    "health",
}};

template <>
struct field_accessor<::bedrock::protocol::SetHealthPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.health;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetHealthPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetHealthPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetHealthPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SetHealthPacket, V> : Serializer<::bedrock::protocol::SetHealthPacket, 407> {};

}  // namespace bedrock::protocol
