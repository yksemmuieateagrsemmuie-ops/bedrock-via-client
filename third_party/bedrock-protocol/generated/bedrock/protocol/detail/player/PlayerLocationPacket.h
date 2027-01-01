#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/player/PlayerLocationPacket/CoordinatesLocation.h>
#include <bedrock/protocol/detail/player/PlayerLocationPacket/HiddenLocation.h>
#include <bedrock/protocol/detail/player/PlayerLocationPacket/Type.h>

namespace bedrock::protocol {

namespace v800 {

struct PlayerLocationPacket {
    using Type = ::bedrock::protocol::PlayerLocationPacket_nested::Type;

    static constexpr int Id = 326;
    ::bedrock::protocol::PlayerLocationPacket_nested::Type type{};
    ::bedrock::protocol::ActorUniqueID id{};
    ::bedrock::protocol::Vec3 pos{};

    friend bool operator==(const PlayerLocationPacket &, const PlayerLocationPacket &) = default;
};

}  // namespace v800

struct PlayerLocationPacket {
    using Type = ::bedrock::protocol::PlayerLocationPacket_nested::Type;
    using CoordinatesLocation = ::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation;
    using HiddenLocation = ::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation;

    static constexpr int Id = 326;
    ::bedrock::protocol::ActorUniqueID id{};
    std::variant<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation, ::bedrock::protocol::PlayerLocationPacket_nested::HiddenLocation> location{};

    friend bool operator==(const PlayerLocationPacket &, const PlayerLocationPacket &) = default;
};

namespace detail {

template <int V>
struct PlayerLocationPacket_;

template <int V> requires (V >= 800 && V < 2168)
struct PlayerLocationPacket_<V> { using type = ::bedrock::protocol::v800::PlayerLocationPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct PlayerLocationPacket_<V> { using type = ::bedrock::protocol::PlayerLocationPacket; };

}  // namespace detail

template <int V> using PlayerLocationPacket_ = typename detail::PlayerLocationPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v800::PlayerLocationPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v800::PlayerLocationPacket>{"PlayerLocationPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v800::PlayerLocationPacket>{{
    "type",
    "id",
    "pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v800::PlayerLocationPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else {
            return value.pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerLocationPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerLocationPacket>{"PlayerLocationPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PlayerLocationPacket>{{
    "id",
    "location",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerLocationPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else {
            return value.location;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v800::PlayerLocationPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::PlayerLocationPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::PlayerLocationPacket, Errc>;
};

template <int V> requires (V >= 800 && V < 2168)
struct Serializer<::bedrock::protocol::v800::PlayerLocationPacket, V> : Serializer<::bedrock::protocol::v800::PlayerLocationPacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::PlayerLocationPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerLocationPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerLocationPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerLocationPacket, V> : Serializer<::bedrock::protocol::PlayerLocationPacket, 2168> {};

}  // namespace bedrock::protocol
