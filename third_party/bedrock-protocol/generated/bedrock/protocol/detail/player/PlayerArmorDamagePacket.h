#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/player/ArmorSlotAndDamagePair.h>

namespace bedrock::protocol {

namespace v407 {

struct PlayerArmorDamagePacket {
    static constexpr int Id = 149;
    std::uint8_t slots{};
    std::int32_t head_damage{};
    std::int32_t torso_damage{};
    std::int32_t legs_damage{};
    std::int32_t feet_damage{};

    friend bool operator==(const PlayerArmorDamagePacket &, const PlayerArmorDamagePacket &) = default;
};

}  // namespace v407

namespace v712 {

struct PlayerArmorDamagePacket {
    static constexpr int Id = 149;
    std::uint8_t slots{};
    std::int32_t head_damage{};
    std::int32_t torso_damage{};
    std::int32_t legs_damage{};
    std::int32_t feet_damage{};
    std::int32_t body_damage{};

    friend bool operator==(const PlayerArmorDamagePacket &, const PlayerArmorDamagePacket &) = default;
};

}  // namespace v712

struct PlayerArmorDamagePacket {
    static constexpr int Id = 149;
    std::vector<::bedrock::protocol::ArmorSlotAndDamagePair> slot_and_damage_pairs{};

    friend bool operator==(const PlayerArmorDamagePacket &, const PlayerArmorDamagePacket &) = default;
};

namespace detail {

template <int V>
struct PlayerArmorDamagePacket_;

template <int V> requires (V >= 407 && V < 712)
struct PlayerArmorDamagePacket_<V> { using type = ::bedrock::protocol::v407::PlayerArmorDamagePacket; };

template <int V> requires (V >= 712 && V < 844)
struct PlayerArmorDamagePacket_<V> { using type = ::bedrock::protocol::v712::PlayerArmorDamagePacket; };

template <int V> requires (V >= 844 && V <= 2259)
struct PlayerArmorDamagePacket_<V> { using type = ::bedrock::protocol::PlayerArmorDamagePacket; };

}  // namespace detail

template <int V> using PlayerArmorDamagePacket_ = typename detail::PlayerArmorDamagePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PlayerArmorDamagePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PlayerArmorDamagePacket>{"PlayerArmorDamagePacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::PlayerArmorDamagePacket>{{
    "slots",
    "head_damage",
    "torso_damage",
    "legs_damage",
    "feet_damage",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PlayerArmorDamagePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.slots;
        }
        else if constexpr (I == 1) {
            return value.head_damage;
        }
        else if constexpr (I == 2) {
            return value.torso_damage;
        }
        else if constexpr (I == 3) {
            return value.legs_damage;
        }
        else {
            return value.feet_damage;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::PlayerArmorDamagePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::PlayerArmorDamagePacket>{"PlayerArmorDamagePacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v712::PlayerArmorDamagePacket>{{
    "slots",
    "head_damage",
    "torso_damage",
    "legs_damage",
    "feet_damage",
    "body_damage",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::PlayerArmorDamagePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.slots;
        }
        else if constexpr (I == 1) {
            return value.head_damage;
        }
        else if constexpr (I == 2) {
            return value.torso_damage;
        }
        else if constexpr (I == 3) {
            return value.legs_damage;
        }
        else if constexpr (I == 4) {
            return value.feet_damage;
        }
        else {
            return value.body_damage;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerArmorDamagePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerArmorDamagePacket>{"PlayerArmorDamagePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PlayerArmorDamagePacket>{{
    "slot_and_damage_pairs",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerArmorDamagePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.slot_and_damage_pairs;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PlayerArmorDamagePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PlayerArmorDamagePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PlayerArmorDamagePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::PlayerArmorDamagePacket, V> : Serializer<::bedrock::protocol::v407::PlayerArmorDamagePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v712::PlayerArmorDamagePacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PlayerArmorDamagePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PlayerArmorDamagePacket, Errc>;
};

template <int V> requires (V >= 712 && V < 844)
struct Serializer<::bedrock::protocol::v712::PlayerArmorDamagePacket, V> : Serializer<::bedrock::protocol::v712::PlayerArmorDamagePacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::PlayerArmorDamagePacket, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerArmorDamagePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerArmorDamagePacket, Errc>;
};

template <int V> requires (V >= 844 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerArmorDamagePacket, V> : Serializer<::bedrock::protocol::PlayerArmorDamagePacket, 844> {};

}  // namespace bedrock::protocol
