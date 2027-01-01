#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <variant>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/scoreboard/ChangeEntityScore.h>
#include <bedrock/protocol/detail/scoreboard/ChangeFakePlayerScore.h>
#include <bedrock/protocol/detail/scoreboard/ChangePlayerScore.h>
#include <bedrock/protocol/detail/scoreboard/RemoveScore.h>
#include <bedrock/protocol/detail/scoreboard/ScorePacketInfo.h>
#include <bedrock/protocol/detail/scoreboard/ScorePacketType.h>
#include <bedrock/protocol/detail/scoreboard/SetScorePacket/RemovedScorePacketInfo.h>

namespace bedrock::protocol {

namespace v407 {

struct SetScorePacket {
    using RemovedScorePacketInfo = ::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo;

    static constexpr int Id = 108;
    ::bedrock::protocol::v407::ScorePacketType type{};
    std::vector<::bedrock::protocol::v407::ScorePacketInfo> score_info{};
    std::vector<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo> removed_score_info{};

    friend bool operator==(const SetScorePacket &, const SetScorePacket &) = default;
};

}  // namespace v407

struct SetScorePacket {
    static constexpr int Id = 108;
    std::vector<std::variant<::bedrock::protocol::RemoveScore, ::bedrock::protocol::ChangePlayerScore, ::bedrock::protocol::ChangeEntityScore, ::bedrock::protocol::ChangeFakePlayerScore>> score_info{};

    friend bool operator==(const SetScorePacket &, const SetScorePacket &) = default;
};

namespace detail {

template <int V>
struct SetScorePacket_;

template <int V> requires (V >= 407 && V < 2168)
struct SetScorePacket_<V> { using type = ::bedrock::protocol::v407::SetScorePacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct SetScorePacket_<V> { using type = ::bedrock::protocol::SetScorePacket; };

}  // namespace detail

template <int V> using SetScorePacket_ = typename detail::SetScorePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SetScorePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SetScorePacket>{"SetScorePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::SetScorePacket>{{
    "type",
    "score_info",
    "removed_score_info",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SetScorePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.score_info;
        }
        else {
            return value.removed_score_info;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetScorePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetScorePacket>{"SetScorePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetScorePacket>{{
    "score_info",
}};

template <>
struct field_accessor<::bedrock::protocol::SetScorePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.score_info;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SetScorePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetScorePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetScorePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::SetScorePacket, V> : Serializer<::bedrock::protocol::v407::SetScorePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::SetScorePacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetScorePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetScorePacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SetScorePacket, V> : Serializer<::bedrock::protocol::SetScorePacket, 2168> {};

}  // namespace bedrock::protocol
