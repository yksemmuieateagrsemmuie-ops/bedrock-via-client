#pragma once
// IWYU pragma: private, include <bedrock/protocol/input.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct PassengerJumpPacket {
    static constexpr int Id = 20;
    std::int32_t jump_scale{};

    friend bool operator==(const PassengerJumpPacket &, const PassengerJumpPacket &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct PassengerJumpPacket_;

template <int V> requires (V >= 407 && V < 800)
struct PassengerJumpPacket_<V> { using type = ::bedrock::protocol::v407::PassengerJumpPacket; };

}  // namespace detail

template <int V> using PassengerJumpPacket_ = typename detail::PassengerJumpPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PassengerJumpPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PassengerJumpPacket>{"PassengerJumpPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::PassengerJumpPacket>{{
    "jump_scale",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PassengerJumpPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.jump_scale;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PassengerJumpPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PassengerJumpPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PassengerJumpPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::v407::PassengerJumpPacket, V> : Serializer<::bedrock::protocol::v407::PassengerJumpPacket, 407> {};

}  // namespace bedrock::protocol
