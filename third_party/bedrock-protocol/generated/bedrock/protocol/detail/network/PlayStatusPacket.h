#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/network/PlayStatus.h>

namespace bedrock::protocol {

struct PlayStatusPacket {
    static constexpr int Id = 2;
    ::bedrock::protocol::PlayStatus status{};

    friend bool operator==(const PlayStatusPacket &, const PlayStatusPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PlayStatusPacket_ { using type = ::bedrock::protocol::PlayStatusPacket; };

}  // namespace detail

template <int V> using PlayStatusPacket_ = typename detail::PlayStatusPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayStatusPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayStatusPacket>{"PlayStatusPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PlayStatusPacket>{{
    "status",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayStatusPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.status;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayStatusPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayStatusPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayStatusPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 534)
struct Serializer<::bedrock::protocol::PlayStatusPacket, V> : Serializer<::bedrock::protocol::PlayStatusPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::PlayStatusPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayStatusPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayStatusPacket, Errc>;
};

template <int V> requires (V >= 534 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayStatusPacket, V> : Serializer<::bedrock::protocol::PlayStatusPacket, 534> {};

}  // namespace bedrock::protocol
