#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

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
#include <bedrock/protocol/detail/scoreboard/IdentityDefinition/Type.h>
#include <bedrock/protocol/detail/scoreboard/PlayerScoreboardId.h>
#include <bedrock/protocol/detail/scoreboard/ScoreboardId.h>

namespace bedrock::protocol {

namespace v407 {

struct ScorePacketInfo {
    ::bedrock::protocol::ScoreboardId scoreboard_id{};
    std::string objective_name{};
    std::int32_t score_value{};
    ::bedrock::protocol::IdentityDefinition_nested::Type identity_type{};
    ::bedrock::protocol::PlayerScoreboardId player_id{};
    ::bedrock::protocol::ActorUniqueID entity_id{};
    std::string fake_player_name{};

    friend bool operator==(const ScorePacketInfo &, const ScorePacketInfo &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct ScorePacketInfo_;

template <int V> requires (V >= 407 && V < 2168)
struct ScorePacketInfo_<V> { using type = ::bedrock::protocol::v407::ScorePacketInfo; };

}  // namespace detail

template <int V> using ScorePacketInfo_ = typename detail::ScorePacketInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ScorePacketInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ScorePacketInfo>{"ScorePacketInfo"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::ScorePacketInfo>{{
    "scoreboard_id",
    "objective_name",
    "score_value",
    "identity_type",
    "player_id",
    "entity_id",
    "fake_player_name",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ScorePacketInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.scoreboard_id;
        }
        else if constexpr (I == 1) {
            return value.objective_name;
        }
        else if constexpr (I == 2) {
            return value.score_value;
        }
        else if constexpr (I == 3) {
            return value.identity_type;
        }
        else if constexpr (I == 4) {
            return value.player_id;
        }
        else if constexpr (I == 5) {
            return value.entity_id;
        }
        else {
            return value.fake_player_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ScorePacketInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ScorePacketInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ScorePacketInfo, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::ScorePacketInfo, V> : Serializer<::bedrock::protocol::v407::ScorePacketInfo, 407> {};

}  // namespace bedrock::protocol
