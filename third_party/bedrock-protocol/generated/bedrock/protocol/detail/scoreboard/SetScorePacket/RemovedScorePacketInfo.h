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

namespace v407 {

namespace SetScorePacket_nested {

struct RemovedScorePacketInfo {
    ::bedrock::protocol::ScoreboardId scoreboard_id{};
    std::string objective_name{};
    std::int32_t score_value{};

    friend bool operator==(const RemovedScorePacketInfo &, const RemovedScorePacketInfo &) = default;
};

}  // namespace SetScorePacket_nested

}  // namespace v407

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo>{"SetScorePacket::RemovedScorePacketInfo"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo>{{
    "scoreboard_id",
    "objective_name",
    "score_value",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.scoreboard_id;
        }
        else if constexpr (I == 1) {
            return value.objective_name;
        }
        else {
            return value.score_value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo, V> : Serializer<::bedrock::protocol::v407::SetScorePacket_nested::RemovedScorePacketInfo, 407> {};

}  // namespace bedrock::protocol
