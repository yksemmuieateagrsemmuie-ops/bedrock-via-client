#pragma once
// IWYU pragma: private, include <bedrock/protocol/boss.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/boss/BossBarColor.h>
#include <bedrock/protocol/detail/boss/BossBarOverlay.h>
#include <bedrock/protocol/detail/boss/BossEventUpdateType.h>

namespace bedrock::protocol {

namespace v407 {

struct BossEventPacket {
    static constexpr int Id = 74;
    ::bedrock::protocol::ActorUniqueID boss_id{};
    ::bedrock::protocol::BossEventUpdateType event_type{};
    ::bedrock::protocol::ActorUniqueID player_id{};
    std::string name{};
    float health_percent{};
    std::uint8_t darken_screen{};
    ::bedrock::protocol::BossBarColor color{};
    ::bedrock::protocol::BossBarOverlay overlay{};

    friend bool operator==(const BossEventPacket &, const BossEventPacket &) = default;
};

}  // namespace v407

namespace v776 {

struct BossEventPacket {
    static constexpr int Id = 74;
    ::bedrock::protocol::ActorUniqueID boss_id{};
    ::bedrock::protocol::BossEventUpdateType event_type{};
    ::bedrock::protocol::ActorUniqueID player_id{};
    std::string name{};
    std::string filtered_name{};
    float health_percent{};
    std::uint8_t darken_screen{};
    ::bedrock::protocol::BossBarColor color{};
    ::bedrock::protocol::BossBarOverlay overlay{};

    friend bool operator==(const BossEventPacket &, const BossEventPacket &) = default;
};

}  // namespace v776

namespace v1001 {

struct BossEventPacket {
    static constexpr int Id = 74;
    ::bedrock::protocol::ActorUniqueID boss_id{};
    ::bedrock::protocol::ActorUniqueID player_id{};
    ::bedrock::protocol::BossEventUpdateType event_type{};
    std::string name{};
    std::string filtered_name{};
    float health_percent{};
    ::bedrock::protocol::BossBarColor color{};
    ::bedrock::protocol::BossBarOverlay overlay{};

    friend bool operator==(const BossEventPacket &, const BossEventPacket &) = default;
};

}  // namespace v1001

struct BossEventPacket {
    static constexpr int Id = 74;
    ::bedrock::protocol::ActorUniqueID boss_id{};
    ::bedrock::protocol::BossEventUpdateType event_type{};
    std::string name{};
    std::string filtered_name{};
    float health_percent{};
    ::bedrock::protocol::BossBarColor color{};
    ::bedrock::protocol::BossBarOverlay overlay{};

    friend bool operator==(const BossEventPacket &, const BossEventPacket &) = default;
};

namespace detail {

template <int V>
struct BossEventPacket_;

template <int V> requires (V >= 407 && V < 776)
struct BossEventPacket_<V> { using type = ::bedrock::protocol::v407::BossEventPacket; };

template <int V> requires (V >= 776 && V < 1001)
struct BossEventPacket_<V> { using type = ::bedrock::protocol::v776::BossEventPacket; };

template <int V> requires (V >= 1001 && V < 2193)
struct BossEventPacket_<V> { using type = ::bedrock::protocol::v1001::BossEventPacket; };

template <int V> requires (V >= 2193 && V <= 2259)
struct BossEventPacket_<V> { using type = ::bedrock::protocol::BossEventPacket; };

}  // namespace detail

template <int V> using BossEventPacket_ = typename detail::BossEventPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::BossEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::BossEventPacket>{"BossEventPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v407::BossEventPacket>{{
    "boss_id",
    "event_type",
    "player_id",
    "name",
    "health_percent",
    "darken_screen",
    "color",
    "overlay",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::BossEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.boss_id;
        }
        else if constexpr (I == 1) {
            return value.event_type;
        }
        else if constexpr (I == 2) {
            return value.player_id;
        }
        else if constexpr (I == 3) {
            return value.name;
        }
        else if constexpr (I == 4) {
            return value.health_percent;
        }
        else if constexpr (I == 5) {
            return value.darken_screen;
        }
        else if constexpr (I == 6) {
            return value.color;
        }
        else {
            return value.overlay;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::BossEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::BossEventPacket>{"BossEventPacket"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v776::BossEventPacket>{{
    "boss_id",
    "event_type",
    "player_id",
    "name",
    "filtered_name",
    "health_percent",
    "darken_screen",
    "color",
    "overlay",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::BossEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.boss_id;
        }
        else if constexpr (I == 1) {
            return value.event_type;
        }
        else if constexpr (I == 2) {
            return value.player_id;
        }
        else if constexpr (I == 3) {
            return value.name;
        }
        else if constexpr (I == 4) {
            return value.filtered_name;
        }
        else if constexpr (I == 5) {
            return value.health_percent;
        }
        else if constexpr (I == 6) {
            return value.darken_screen;
        }
        else if constexpr (I == 7) {
            return value.color;
        }
        else {
            return value.overlay;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::BossEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::BossEventPacket>{"BossEventPacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v1001::BossEventPacket>{{
    "boss_id",
    "player_id",
    "event_type",
    "name",
    "filtered_name",
    "health_percent",
    "color",
    "overlay",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::BossEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.boss_id;
        }
        else if constexpr (I == 1) {
            return value.player_id;
        }
        else if constexpr (I == 2) {
            return value.event_type;
        }
        else if constexpr (I == 3) {
            return value.name;
        }
        else if constexpr (I == 4) {
            return value.filtered_name;
        }
        else if constexpr (I == 5) {
            return value.health_percent;
        }
        else if constexpr (I == 6) {
            return value.color;
        }
        else {
            return value.overlay;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BossEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BossEventPacket>{"BossEventPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::BossEventPacket>{{
    "boss_id",
    "event_type",
    "name",
    "filtered_name",
    "health_percent",
    "color",
    "overlay",
}};

template <>
struct field_accessor<::bedrock::protocol::BossEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.boss_id;
        }
        else if constexpr (I == 1) {
            return value.event_type;
        }
        else if constexpr (I == 2) {
            return value.name;
        }
        else if constexpr (I == 3) {
            return value.filtered_name;
        }
        else if constexpr (I == 4) {
            return value.health_percent;
        }
        else if constexpr (I == 5) {
            return value.color;
        }
        else {
            return value.overlay;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::BossEventPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BossEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BossEventPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 486)
struct Serializer<::bedrock::protocol::v407::BossEventPacket, V> : Serializer<::bedrock::protocol::v407::BossEventPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::BossEventPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BossEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BossEventPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 776)
struct Serializer<::bedrock::protocol::v407::BossEventPacket, V> : Serializer<::bedrock::protocol::v407::BossEventPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::v776::BossEventPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::BossEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::BossEventPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 1001)
struct Serializer<::bedrock::protocol::v776::BossEventPacket, V> : Serializer<::bedrock::protocol::v776::BossEventPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v1001::BossEventPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::BossEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::BossEventPacket, Errc>;
};

template <int V> requires (V >= 1001 && V < 2193)
struct Serializer<::bedrock::protocol::v1001::BossEventPacket, V> : Serializer<::bedrock::protocol::v1001::BossEventPacket, 1001> {};

template <>
struct Serializer<::bedrock::protocol::BossEventPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BossEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BossEventPacket, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::BossEventPacket, V> : Serializer<::bedrock::protocol::BossEventPacket, 2193> {};

}  // namespace bedrock::protocol
