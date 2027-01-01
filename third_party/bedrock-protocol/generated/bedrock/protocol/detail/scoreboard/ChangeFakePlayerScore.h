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

#include <bedrock/protocol/detail/scoreboard/ScoreboardId.h>

namespace bedrock::protocol {

struct ChangeFakePlayerScore {
    ::bedrock::protocol::ScoreboardId scoreboard_id{};
    std::string objective_name{};
    std::int32_t score_value{};
    std::string fake_player_name{};

    friend bool operator==(const ChangeFakePlayerScore &, const ChangeFakePlayerScore &) = default;
};

namespace detail {

template <int V>
struct ChangeFakePlayerScore_;

template <int V> requires (V >= 2168 && V <= 2259)
struct ChangeFakePlayerScore_<V> { using type = ::bedrock::protocol::ChangeFakePlayerScore; };

}  // namespace detail

template <int V> using ChangeFakePlayerScore_ = typename detail::ChangeFakePlayerScore_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ChangeFakePlayerScore> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ChangeFakePlayerScore>{"ChangeFakePlayerScore"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ChangeFakePlayerScore>{{
    "scoreboard_id",
    "objective_name",
    "score_value",
    "fake_player_name",
}};

template <>
struct field_accessor<::bedrock::protocol::ChangeFakePlayerScore> {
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
            return value.fake_player_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ChangeFakePlayerScore, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ChangeFakePlayerScore &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChangeFakePlayerScore, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ChangeFakePlayerScore, V> : Serializer<::bedrock::protocol::ChangeFakePlayerScore, 2168> {};

}  // namespace bedrock::protocol
