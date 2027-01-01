#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <bitset>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/player/ActorDamageCause.h>

namespace bedrock::protocol {

namespace v407 {

struct HurtArmorPacket {
    static constexpr int Id = 38;
    ::bedrock::protocol::ActorDamageCause cause{};
    std::int32_t dmg{};

    friend bool operator==(const HurtArmorPacket &, const HurtArmorPacket &) = default;
};

}  // namespace v407

struct HurtArmorPacket {
    static constexpr int Id = 38;
    ::bedrock::protocol::ActorDamageCause cause{};
    std::int32_t dmg{};
    std::bitset<5> armor_slots{};

    friend bool operator==(const HurtArmorPacket &, const HurtArmorPacket &) = default;
};

namespace detail {

template <int V>
struct HurtArmorPacket_;

template <int V> requires (V >= 407 && V < 465)
struct HurtArmorPacket_<V> { using type = ::bedrock::protocol::v407::HurtArmorPacket; };

template <int V> requires (V >= 465 && V <= 2259)
struct HurtArmorPacket_<V> { using type = ::bedrock::protocol::HurtArmorPacket; };

}  // namespace detail

template <int V> using HurtArmorPacket_ = typename detail::HurtArmorPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::HurtArmorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::HurtArmorPacket>{"HurtArmorPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::HurtArmorPacket>{{
    "cause",
    "dmg",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::HurtArmorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cause;
        }
        else {
            return value.dmg;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::HurtArmorPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::HurtArmorPacket>{"HurtArmorPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::HurtArmorPacket>{{
    "cause",
    "dmg",
    "armor_slots",
}};

template <>
struct field_accessor<::bedrock::protocol::HurtArmorPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.cause;
        }
        else if constexpr (I == 1) {
            return value.dmg;
        }
        else {
            return value.armor_slots;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::HurtArmorPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::HurtArmorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::HurtArmorPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 428)
struct Serializer<::bedrock::protocol::v407::HurtArmorPacket, V> : Serializer<::bedrock::protocol::v407::HurtArmorPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::HurtArmorPacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::HurtArmorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::HurtArmorPacket, Errc>;
};

template <int V> requires (V >= 428 && V < 431)
struct Serializer<::bedrock::protocol::v407::HurtArmorPacket, V> : Serializer<::bedrock::protocol::v407::HurtArmorPacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::v407::HurtArmorPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::HurtArmorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::HurtArmorPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 448)
struct Serializer<::bedrock::protocol::v407::HurtArmorPacket, V> : Serializer<::bedrock::protocol::v407::HurtArmorPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v407::HurtArmorPacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::HurtArmorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::HurtArmorPacket, Errc>;
};

template <int V> requires (V >= 448 && V < 465)
struct Serializer<::bedrock::protocol::v407::HurtArmorPacket, V> : Serializer<::bedrock::protocol::v407::HurtArmorPacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::HurtArmorPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::HurtArmorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::HurtArmorPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 527)
struct Serializer<::bedrock::protocol::HurtArmorPacket, V> : Serializer<::bedrock::protocol::HurtArmorPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::HurtArmorPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::HurtArmorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::HurtArmorPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 575)
struct Serializer<::bedrock::protocol::HurtArmorPacket, V> : Serializer<::bedrock::protocol::HurtArmorPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::HurtArmorPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::HurtArmorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::HurtArmorPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 729)
struct Serializer<::bedrock::protocol::HurtArmorPacket, V> : Serializer<::bedrock::protocol::HurtArmorPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::HurtArmorPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::HurtArmorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::HurtArmorPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 898)
struct Serializer<::bedrock::protocol::HurtArmorPacket, V> : Serializer<::bedrock::protocol::HurtArmorPacket, 729> {};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::HurtArmorPacket, V> : Serializer<::bedrock::protocol::HurtArmorPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::HurtArmorPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::HurtArmorPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::HurtArmorPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::HurtArmorPacket, V> : Serializer<::bedrock::protocol::HurtArmorPacket, 898> {};

}  // namespace bedrock::protocol
