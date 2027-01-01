#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/scoreboard/PlayerScoreboardId.h>
#include <bedrock/protocol/detail/scoreboard/ScoreboardId.h>

namespace bedrock::protocol {

namespace v407 {

struct ScoreboardIdentityPacketInfo {
    ::bedrock::protocol::ScoreboardId scoreboard_id{};
    ::bedrock::protocol::PlayerScoreboardId player_id{};

    friend bool operator==(const ScoreboardIdentityPacketInfo &, const ScoreboardIdentityPacketInfo &) = default;
};

}  // namespace v407

struct ScoreboardIdentityPacketInfo {
    ::bedrock::protocol::ScoreboardId scoreboard_id{};
    std::optional<::bedrock::protocol::ActorUniqueID> player_id{};

    friend bool operator==(const ScoreboardIdentityPacketInfo &, const ScoreboardIdentityPacketInfo &) = default;
};

namespace detail {

template <int V>
struct ScoreboardIdentityPacketInfo_;

template <int V> requires (V >= 407 && V < 2168)
struct ScoreboardIdentityPacketInfo_<V> { using type = ::bedrock::protocol::v407::ScoreboardIdentityPacketInfo; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ScoreboardIdentityPacketInfo_<V> { using type = ::bedrock::protocol::ScoreboardIdentityPacketInfo; };

}  // namespace detail

template <int V> using ScoreboardIdentityPacketInfo_ = typename detail::ScoreboardIdentityPacketInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo>{"ScoreboardIdentityPacketInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo>{{
    "scoreboard_id",
    "player_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.scoreboard_id;
        }
        else {
            return value.player_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ScoreboardIdentityPacketInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ScoreboardIdentityPacketInfo>{"ScoreboardIdentityPacketInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ScoreboardIdentityPacketInfo>{{
    "scoreboard_id",
    "player_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ScoreboardIdentityPacketInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.scoreboard_id;
        }
        else {
            return value.player_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ScoreboardIdentityPacketInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo, V> : Serializer<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo, 407> {};

template <>
struct Serializer<::bedrock::protocol::ScoreboardIdentityPacketInfo, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ScoreboardIdentityPacketInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ScoreboardIdentityPacketInfo, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ScoreboardIdentityPacketInfo, V> : Serializer<::bedrock::protocol::ScoreboardIdentityPacketInfo, 2168> {};

}  // namespace bedrock::protocol
