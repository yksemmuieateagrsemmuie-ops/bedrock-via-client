#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/scoreboard/ScoreboardId.h>

namespace bedrock::protocol {

struct RemoveScore {
    ::bedrock::protocol::ScoreboardId scoreboard_id{};
    std::optional<std::string> objective_name{};

    friend bool operator==(const RemoveScore &, const RemoveScore &) = default;
};

namespace detail {

template <int V>
struct RemoveScore_;

template <int V> requires (V >= 2168 && V <= 2259)
struct RemoveScore_<V> { using type = ::bedrock::protocol::RemoveScore; };

}  // namespace detail

template <int V> using RemoveScore_ = typename detail::RemoveScore_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RemoveScore> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RemoveScore>{"RemoveScore"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::RemoveScore>{{
    "scoreboard_id",
    "objective_name",
}};

template <>
struct field_accessor<::bedrock::protocol::RemoveScore> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.scoreboard_id;
        }
        else {
            return value.objective_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::RemoveScore, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RemoveScore &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RemoveScore, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::RemoveScore, V> : Serializer<::bedrock::protocol::RemoveScore, 2168> {};

}  // namespace bedrock::protocol
