#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct PlayerStartItemCooldownPacket {
    static constexpr int Id = 176;
    std::string item_category{};
    std::int32_t duration_ticks{};

    friend bool operator==(const PlayerStartItemCooldownPacket &, const PlayerStartItemCooldownPacket &) = default;
};

namespace detail {

template <int V>
struct PlayerStartItemCooldownPacket_;

template <int V> requires (V >= 486 && V <= 2259)
struct PlayerStartItemCooldownPacket_<V> { using type = ::bedrock::protocol::PlayerStartItemCooldownPacket; };

}  // namespace detail

template <int V> using PlayerStartItemCooldownPacket_ = typename detail::PlayerStartItemCooldownPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerStartItemCooldownPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerStartItemCooldownPacket>{"PlayerStartItemCooldownPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PlayerStartItemCooldownPacket>{{
    "item_category",
    "duration_ticks",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerStartItemCooldownPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.item_category;
        }
        else {
            return value.duration_ticks;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerStartItemCooldownPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerStartItemCooldownPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerStartItemCooldownPacket, Errc>;
};

template <int V> requires (V >= 486 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerStartItemCooldownPacket, V> : Serializer<::bedrock::protocol::PlayerStartItemCooldownPacket, 486> {};

}  // namespace bedrock::protocol
