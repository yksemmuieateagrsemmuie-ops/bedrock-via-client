#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/actor/PlayerInputTick.h>
#include <bedrock/protocol/detail/level/GameType.h>

namespace bedrock::protocol {

namespace v407 {

struct UpdatePlayerGameTypePacket {
    static constexpr int Id = 151;
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::ActorUniqueID target_player{};

    friend bool operator==(const UpdatePlayerGameTypePacket &, const UpdatePlayerGameTypePacket &) = default;
};

}  // namespace v407

struct UpdatePlayerGameTypePacket {
    static constexpr int Id = 151;
    ::bedrock::protocol::GameType player_game_type{};
    ::bedrock::protocol::ActorUniqueID target_player{};
    ::bedrock::protocol::PlayerInputTick tick{};

    friend bool operator==(const UpdatePlayerGameTypePacket &, const UpdatePlayerGameTypePacket &) = default;
};

namespace detail {

template <int V>
struct UpdatePlayerGameTypePacket_;

template <int V> requires (V >= 407 && V < 671)
struct UpdatePlayerGameTypePacket_<V> { using type = ::bedrock::protocol::v407::UpdatePlayerGameTypePacket; };

template <int V> requires (V >= 671 && V <= 2259)
struct UpdatePlayerGameTypePacket_<V> { using type = ::bedrock::protocol::UpdatePlayerGameTypePacket; };

}  // namespace detail

template <int V> using UpdatePlayerGameTypePacket_ = typename detail::UpdatePlayerGameTypePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::UpdatePlayerGameTypePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::UpdatePlayerGameTypePacket>{"UpdatePlayerGameTypePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::UpdatePlayerGameTypePacket>{{
    "player_game_type",
    "target_player",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::UpdatePlayerGameTypePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_game_type;
        }
        else {
            return value.target_player;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdatePlayerGameTypePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdatePlayerGameTypePacket>{"UpdatePlayerGameTypePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::UpdatePlayerGameTypePacket>{{
    "player_game_type",
    "target_player",
    "tick",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdatePlayerGameTypePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_game_type;
        }
        else if constexpr (I == 1) {
            return value.target_player;
        }
        else {
            return value.tick;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdatePlayerGameTypePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 448)
struct Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, V> : Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdatePlayerGameTypePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, Errc>;
};

template <int V> requires (V >= 448 && V < 503)
struct Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, V> : Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::UpdatePlayerGameTypePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, Errc>;
};

template <int V> requires (V >= 503 && V < 671)
struct Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, V> : Serializer<::bedrock::protocol::v407::UpdatePlayerGameTypePacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::UpdatePlayerGameTypePacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdatePlayerGameTypePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdatePlayerGameTypePacket, Errc>;
};

template <int V> requires (V >= 671 && V < 748)
struct Serializer<::bedrock::protocol::UpdatePlayerGameTypePacket, V> : Serializer<::bedrock::protocol::UpdatePlayerGameTypePacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::UpdatePlayerGameTypePacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdatePlayerGameTypePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdatePlayerGameTypePacket, Errc>;
};

template <int V> requires (V >= 748 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdatePlayerGameTypePacket, V> : Serializer<::bedrock::protocol::UpdatePlayerGameTypePacket, 748> {};

}  // namespace bedrock::protocol
