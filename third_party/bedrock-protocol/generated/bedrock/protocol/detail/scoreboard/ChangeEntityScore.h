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
#include <bedrock/protocol/detail/scoreboard/ScoreboardId.h>

namespace bedrock::protocol {

struct ChangeEntityScore {
    ::bedrock::protocol::ScoreboardId scoreboard_id{};
    std::string objective_name{};
    std::int32_t score_value{};
    ::bedrock::protocol::ActorUniqueID entity_id{};

    friend bool operator==(const ChangeEntityScore &, const ChangeEntityScore &) = default;
};

namespace detail {

template <int V>
struct ChangeEntityScore_;

template <int V> requires (V >= 2168 && V <= 2259)
struct ChangeEntityScore_<V> { using type = ::bedrock::protocol::ChangeEntityScore; };

}  // namespace detail

template <int V> using ChangeEntityScore_ = typename detail::ChangeEntityScore_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ChangeEntityScore> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ChangeEntityScore>{"ChangeEntityScore"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ChangeEntityScore>{{
    "scoreboard_id",
    "objective_name",
    "score_value",
    "entity_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ChangeEntityScore> {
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
            return value.entity_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ChangeEntityScore, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ChangeEntityScore &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChangeEntityScore, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ChangeEntityScore, V> : Serializer<::bedrock::protocol::ChangeEntityScore, 2168> {};

}  // namespace bedrock::protocol
