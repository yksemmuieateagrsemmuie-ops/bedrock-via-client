#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/scoreboard/ScoreboardId.h>
#include <bedrock/protocol/detail/scoreboard/ScoreboardIdentityPacketInfo.h>
#include <bedrock/protocol/detail/scoreboard/ScoreboardIdentityPacketType.h>

namespace bedrock::protocol {

namespace v407 {

struct SetScoreboardIdentityPacket {
    static constexpr int Id = 112;
    ::bedrock::protocol::ScoreboardIdentityPacketType type{};
    std::vector<::bedrock::protocol::v407::ScoreboardIdentityPacketInfo> identity_info{};
    std::vector<::bedrock::protocol::ScoreboardId> removed_identity_info{};

    friend bool operator==(const SetScoreboardIdentityPacket &, const SetScoreboardIdentityPacket &) = default;
};

}  // namespace v407

struct SetScoreboardIdentityPacket {
    static constexpr int Id = 112;
    ::bedrock::protocol::ScoreboardIdentityPacketType type{};
    std::vector<::bedrock::protocol::ScoreboardIdentityPacketInfo> identity_info{};

    friend bool operator==(const SetScoreboardIdentityPacket &, const SetScoreboardIdentityPacket &) = default;
};

namespace detail {

template <int V>
struct SetScoreboardIdentityPacket_;

template <int V> requires (V >= 407 && V < 2168)
struct SetScoreboardIdentityPacket_<V> { using type = ::bedrock::protocol::v407::SetScoreboardIdentityPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct SetScoreboardIdentityPacket_<V> { using type = ::bedrock::protocol::SetScoreboardIdentityPacket; };

}  // namespace detail

template <int V> using SetScoreboardIdentityPacket_ = typename detail::SetScoreboardIdentityPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SetScoreboardIdentityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SetScoreboardIdentityPacket>{"SetScoreboardIdentityPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::SetScoreboardIdentityPacket>{{
    "type",
    "identity_info",
    "removed_identity_info",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SetScoreboardIdentityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.identity_info;
        }
        else {
            return value.removed_identity_info;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetScoreboardIdentityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetScoreboardIdentityPacket>{"SetScoreboardIdentityPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SetScoreboardIdentityPacket>{{
    "type",
    "identity_info",
}};

template <>
struct field_accessor<::bedrock::protocol::SetScoreboardIdentityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else {
            return value.identity_info;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SetScoreboardIdentityPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetScoreboardIdentityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetScoreboardIdentityPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::SetScoreboardIdentityPacket, V> : Serializer<::bedrock::protocol::v407::SetScoreboardIdentityPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::SetScoreboardIdentityPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetScoreboardIdentityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetScoreboardIdentityPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SetScoreboardIdentityPacket, V> : Serializer<::bedrock::protocol::SetScoreboardIdentityPacket, 2168> {};

}  // namespace bedrock::protocol
