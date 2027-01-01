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

#include <bedrock/protocol/detail/player/ArmorSlot.h>

namespace bedrock::protocol {

struct ArmorSlotAndDamagePair {
    ::bedrock::protocol::ArmorSlot armor_slot{};
    std::int16_t damage{};

    friend bool operator==(const ArmorSlotAndDamagePair &, const ArmorSlotAndDamagePair &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ArmorSlotAndDamagePair_ { using type = ::bedrock::protocol::ArmorSlotAndDamagePair; };

}  // namespace detail

template <int V> using ArmorSlotAndDamagePair_ = typename detail::ArmorSlotAndDamagePair_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ArmorSlotAndDamagePair> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ArmorSlotAndDamagePair>{"ArmorSlotAndDamagePair"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ArmorSlotAndDamagePair>{{
    "armor_slot",
    "damage",
}};

template <>
struct field_accessor<::bedrock::protocol::ArmorSlotAndDamagePair> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.armor_slot;
        }
        else {
            return value.damage;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ArmorSlotAndDamagePair, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ArmorSlotAndDamagePair &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ArmorSlotAndDamagePair, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ArmorSlotAndDamagePair, V> : Serializer<::bedrock::protocol::ArmorSlotAndDamagePair, 407> {};

}  // namespace bedrock::protocol
