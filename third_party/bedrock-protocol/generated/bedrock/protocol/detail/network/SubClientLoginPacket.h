#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SubClientLoginPacket {
    static constexpr int Id = 94;
    std::vector<std::byte> connection_request{};

    friend bool operator==(const SubClientLoginPacket &, const SubClientLoginPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SubClientLoginPacket_ { using type = ::bedrock::protocol::SubClientLoginPacket; };

}  // namespace detail

template <int V> using SubClientLoginPacket_ = typename detail::SubClientLoginPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SubClientLoginPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SubClientLoginPacket>{"SubClientLoginPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SubClientLoginPacket>{{
    "connection_request",
}};

template <>
struct field_accessor<::bedrock::protocol::SubClientLoginPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.connection_request;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SubClientLoginPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SubClientLoginPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SubClientLoginPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SubClientLoginPacket, V> : Serializer<::bedrock::protocol::SubClientLoginPacket, 407> {};

}  // namespace bedrock::protocol
