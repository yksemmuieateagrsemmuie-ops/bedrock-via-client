#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct TickingAreasLoadStatusPacket {
    static constexpr int Id = 179;
    bool waiting_for_preload{};

    friend bool operator==(const TickingAreasLoadStatusPacket &, const TickingAreasLoadStatusPacket &) = default;
};

namespace detail {

template <int V>
struct TickingAreasLoadStatusPacket_;

template <int V> requires (V >= 503 && V <= 2259)
struct TickingAreasLoadStatusPacket_<V> { using type = ::bedrock::protocol::TickingAreasLoadStatusPacket; };

}  // namespace detail

template <int V> using TickingAreasLoadStatusPacket_ = typename detail::TickingAreasLoadStatusPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TickingAreasLoadStatusPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TickingAreasLoadStatusPacket>{"TickingAreasLoadStatusPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::TickingAreasLoadStatusPacket>{{
    "waiting_for_preload",
}};

template <>
struct field_accessor<::bedrock::protocol::TickingAreasLoadStatusPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.waiting_for_preload;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TickingAreasLoadStatusPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TickingAreasLoadStatusPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TickingAreasLoadStatusPacket, Errc>;
};

template <int V> requires (V >= 503 && V <= 2259)
struct Serializer<::bedrock::protocol::TickingAreasLoadStatusPacket, V> : Serializer<::bedrock::protocol::TickingAreasLoadStatusPacket, 503> {};

}  // namespace bedrock::protocol
