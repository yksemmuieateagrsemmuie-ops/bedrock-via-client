#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct PlayerToggleCrafterSlotRequestPacket {
    static constexpr int Id = 306;
    std::int32_t pos_x{};
    std::int32_t pos_y{};
    std::int32_t pos_z{};
    std::int32_t slot_index{};
    bool is_disabled{};

    friend bool operator==(const PlayerToggleCrafterSlotRequestPacket &, const PlayerToggleCrafterSlotRequestPacket &) = default;
};

namespace detail {

template <int V>
struct PlayerToggleCrafterSlotRequestPacket_;

template <int V> requires (V >= 630 && V <= 2259)
struct PlayerToggleCrafterSlotRequestPacket_<V> { using type = ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket; };

}  // namespace detail

template <int V> using PlayerToggleCrafterSlotRequestPacket_ = typename detail::PlayerToggleCrafterSlotRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket>{"PlayerToggleCrafterSlotRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket>{{
    "pos_x",
    "pos_y",
    "pos_z",
    "slot_index",
    "is_disabled",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos_x;
        }
        else if constexpr (I == 1) {
            return value.pos_y;
        }
        else if constexpr (I == 2) {
            return value.pos_z;
        }
        else if constexpr (I == 3) {
            return value.slot_index;
        }
        else {
            return value.is_disabled;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket, Errc>;
};

template <int V> requires (V >= 630 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket, V> : Serializer<::bedrock::protocol::PlayerToggleCrafterSlotRequestPacket, 630> {};

}  // namespace bedrock::protocol
