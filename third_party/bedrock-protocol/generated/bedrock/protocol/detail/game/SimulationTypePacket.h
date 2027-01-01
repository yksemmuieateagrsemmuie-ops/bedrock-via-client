#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/game/SimulationType.h>

namespace bedrock::protocol {

struct SimulationTypePacket {
    static constexpr int Id = 168;
    ::bedrock::protocol::SimulationType sim_type{};

    friend bool operator==(const SimulationTypePacket &, const SimulationTypePacket &) = default;
};

namespace detail {

template <int V>
struct SimulationTypePacket_;

template <int V> requires (V >= 448 && V <= 2259)
struct SimulationTypePacket_<V> { using type = ::bedrock::protocol::SimulationTypePacket; };

}  // namespace detail

template <int V> using SimulationTypePacket_ = typename detail::SimulationTypePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SimulationTypePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SimulationTypePacket>{"SimulationTypePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SimulationTypePacket>{{
    "sim_type",
}};

template <>
struct field_accessor<::bedrock::protocol::SimulationTypePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.sim_type;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SimulationTypePacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SimulationTypePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SimulationTypePacket, Errc>;
};

template <int V> requires (V >= 448 && V <= 2259)
struct Serializer<::bedrock::protocol::SimulationTypePacket, V> : Serializer<::bedrock::protocol::SimulationTypePacket, 448> {};

}  // namespace bedrock::protocol
