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

#include <bedrock/protocol/detail/scoreboard/PlayerScoreboardId.h>
#include <bedrock/protocol/detail/scoreboard/ScoreboardId.h>

namespace bedrock::protocol {

struct ChangePlayerScore {
    ::bedrock::protocol::ScoreboardId scoreboard_id{};
    std::string objective_name{};
    std::int32_t score_value{};
    ::bedrock::protocol::PlayerScoreboardId player_id{};

    friend bool operator==(const ChangePlayerScore &, const ChangePlayerScore &) = default;
};

namespace detail {

template <int V>
struct ChangePlayerScore_;

template <int V> requires (V >= 2168 && V <= 2259)
struct ChangePlayerScore_<V> { using type = ::bedrock::protocol::ChangePlayerScore; };

}  // namespace detail

template <int V> using ChangePlayerScore_ = typename detail::ChangePlayerScore_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ChangePlayerScore> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ChangePlayerScore>{"ChangePlayerScore"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ChangePlayerScore>{{
    "scoreboard_id",
    "objective_name",
    "score_value",
    "player_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ChangePlayerScore> {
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
        else {
            return value.player_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ChangePlayerScore, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ChangePlayerScore &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChangePlayerScore, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ChangePlayerScore, V> : Serializer<::bedrock::protocol::ChangePlayerScore, 2168> {};

}  // namespace bedrock::protocol
