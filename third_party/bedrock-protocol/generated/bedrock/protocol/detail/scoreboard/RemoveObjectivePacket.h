#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct RemoveObjectivePacket {
    static constexpr int Id = 106;
    std::string objective_name{};

    friend bool operator==(const RemoveObjectivePacket &, const RemoveObjectivePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct RemoveObjectivePacket_ { using type = ::bedrock::protocol::RemoveObjectivePacket; };

}  // namespace detail

template <int V> using RemoveObjectivePacket_ = typename detail::RemoveObjectivePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RemoveObjectivePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RemoveObjectivePacket>{"RemoveObjectivePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::RemoveObjectivePacket>{{
    "objective_name",
}};

template <>
struct field_accessor<::bedrock::protocol::RemoveObjectivePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.objective_name;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::RemoveObjectivePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RemoveObjectivePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RemoveObjectivePacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::RemoveObjectivePacket, V> : Serializer<::bedrock::protocol::RemoveObjectivePacket, 407> {};

}  // namespace bedrock::protocol
