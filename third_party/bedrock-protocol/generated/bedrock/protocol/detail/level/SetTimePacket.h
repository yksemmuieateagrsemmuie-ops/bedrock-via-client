#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SetTimePacket {
    static constexpr int Id = 10;
    std::int32_t time{};

    friend bool operator==(const SetTimePacket &, const SetTimePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SetTimePacket_ { using type = ::bedrock::protocol::SetTimePacket; };

}  // namespace detail

template <int V> using SetTimePacket_ = typename detail::SetTimePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetTimePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetTimePacket>{"SetTimePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetTimePacket>{{
    "time",
}};

template <>
struct field_accessor<::bedrock::protocol::SetTimePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.time;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetTimePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetTimePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetTimePacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SetTimePacket, V> : Serializer<::bedrock::protocol::SetTimePacket, 407> {};

}  // namespace bedrock::protocol
