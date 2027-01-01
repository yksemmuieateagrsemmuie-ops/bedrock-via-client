#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct MatchmakingStateOptions {
    std::optional<std::string> triggering_player_name{};
    std::optional<bool> triggered_by_local_player{};

    friend bool operator==(const MatchmakingStateOptions &, const MatchmakingStateOptions &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MatchmakingStateOptions_ { using type = ::bedrock::protocol::MatchmakingStateOptions; };

}  // namespace detail

template <int V> using MatchmakingStateOptions_ = typename detail::MatchmakingStateOptions_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MatchmakingStateOptions> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MatchmakingStateOptions>{"MatchmakingStateOptions"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MatchmakingStateOptions>{{
    "triggering_player_name",
    "triggered_by_local_player",
}};

template <>
struct field_accessor<::bedrock::protocol::MatchmakingStateOptions> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.triggering_player_name;
        }
        else {
            return value.triggered_by_local_player;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MatchmakingStateOptions, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MatchmakingStateOptions &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MatchmakingStateOptions, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::MatchmakingStateOptions, V> : Serializer<::bedrock::protocol::MatchmakingStateOptions, 407> {};

}  // namespace bedrock::protocol
