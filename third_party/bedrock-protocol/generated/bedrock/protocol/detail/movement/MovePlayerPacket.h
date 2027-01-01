#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/PlayerInputTick.h>
#include <bedrock/protocol/detail/common/Vec2.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/movement/MovePlayerTeleportData.h>
#include <bedrock/protocol/detail/movement/PlayerPositionModeComponent/PositionMode.h>

namespace bedrock::protocol {

namespace v407 {

struct MovePlayerPacket {
    static constexpr int Id = 19;
    ::bedrock::protocol::ActorRuntimeID player_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode reset_position{};
    bool on_ground{};
    ::bedrock::protocol::ActorRuntimeID riding_id{};
    std::int32_t cause{};
    std::int32_t source_entity_type{};

    friend bool operator==(const MovePlayerPacket &, const MovePlayerPacket &) = default;
};

}  // namespace v407

namespace v419 {

struct MovePlayerPacket {
    static constexpr int Id = 19;
    ::bedrock::protocol::ActorRuntimeID player_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode reset_position{};
    bool on_ground{};
    ::bedrock::protocol::ActorRuntimeID riding_id{};
    std::int32_t cause{};
    std::int32_t source_entity_type{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const MovePlayerPacket &, const MovePlayerPacket &) = default;
};

}  // namespace v419

struct MovePlayerPacket {
    static constexpr int Id = 19;
    ::bedrock::protocol::ActorRuntimeID player_id{};
    ::bedrock::protocol::Vec3 pos{};
    ::bedrock::protocol::Vec2 rot{};
    float y_head_rot{};
    ::bedrock::protocol::PlayerPositionModeComponent_nested::PositionMode reset_position{};
    bool on_ground{};
    ::bedrock::protocol::ActorRuntimeID riding_id{};
    std::optional<::bedrock::protocol::MovePlayerTeleportData> teleport_data{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const MovePlayerPacket &, const MovePlayerPacket &) = default;
};

namespace detail {

template <int V>
struct MovePlayerPacket_;

template <int V> requires (V >= 407 && V < 419)
struct MovePlayerPacket_<V> { using type = ::bedrock::protocol::v407::MovePlayerPacket; };

template <int V> requires (V >= 419 && V < 2168)
struct MovePlayerPacket_<V> { using type = ::bedrock::protocol::v419::MovePlayerPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct MovePlayerPacket_<V> { using type = ::bedrock::protocol::MovePlayerPacket; };

}  // namespace detail

template <int V> using MovePlayerPacket_ = typename detail::MovePlayerPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::MovePlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::MovePlayerPacket>{"MovePlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v407::MovePlayerPacket>{{
    "player_id",
    "pos",
    "rot",
    "y_head_rot",
    "reset_position",
    "on_ground",
    "riding_id",
    "cause",
    "source_entity_type",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::MovePlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_id;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.rot;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.reset_position;
        }
        else if constexpr (I == 5) {
            return value.on_ground;
        }
        else if constexpr (I == 6) {
            return value.riding_id;
        }
        else if constexpr (I == 7) {
            return value.cause;
        }
        else {
            return value.source_entity_type;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::MovePlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::MovePlayerPacket>{"MovePlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v419::MovePlayerPacket>{{
    "player_id",
    "pos",
    "rot",
    "y_head_rot",
    "reset_position",
    "on_ground",
    "riding_id",
    "cause",
    "source_entity_type",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::MovePlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_id;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.rot;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.reset_position;
        }
        else if constexpr (I == 5) {
            return value.on_ground;
        }
        else if constexpr (I == 6) {
            return value.riding_id;
        }
        else if constexpr (I == 7) {
            return value.cause;
        }
        else if constexpr (I == 8) {
            return value.source_entity_type;
        }
        else {
            return value.tick;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MovePlayerPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MovePlayerPacket>{"MovePlayerPacket"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::MovePlayerPacket>{{
    "player_id",
    "pos",
    "rot",
    "y_head_rot",
    "reset_position",
    "on_ground",
    "riding_id",
    "teleport_data",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::MovePlayerPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_id;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else if constexpr (I == 2) {
            return value.rot;
        }
        else if constexpr (I == 3) {
            return value.y_head_rot;
        }
        else if constexpr (I == 4) {
            return value.reset_position;
        }
        else if constexpr (I == 5) {
            return value.on_ground;
        }
        else if constexpr (I == 6) {
            return value.riding_id;
        }
        else if constexpr (I == 7) {
            return value.teleport_data;
        }
        else {
            return value.tick;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::MovePlayerPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::MovePlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::MovePlayerPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::MovePlayerPacket, V> : Serializer<::bedrock::protocol::v407::MovePlayerPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::MovePlayerPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::MovePlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::MovePlayerPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 2168)
struct Serializer<::bedrock::protocol::v419::MovePlayerPacket, V> : Serializer<::bedrock::protocol::v419::MovePlayerPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::MovePlayerPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MovePlayerPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MovePlayerPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::MovePlayerPacket, V> : Serializer<::bedrock::protocol::MovePlayerPacket, 2168> {};

}  // namespace bedrock::protocol
