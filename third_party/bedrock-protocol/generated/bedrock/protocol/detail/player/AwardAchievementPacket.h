#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct AwardAchievementPacket {
    static constexpr int Id = 309;
    std::int32_t achievement_id{};

    friend bool operator==(const AwardAchievementPacket &, const AwardAchievementPacket &) = default;
};

namespace detail {

template <int V>
struct AwardAchievementPacket_;

template <int V> requires (V >= 685 && V <= 2259)
struct AwardAchievementPacket_<V> { using type = ::bedrock::protocol::AwardAchievementPacket; };

}  // namespace detail

template <int V> using AwardAchievementPacket_ = typename detail::AwardAchievementPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AwardAchievementPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AwardAchievementPacket>{"AwardAchievementPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::AwardAchievementPacket>{{
    "achievement_id",
}};

template <>
struct field_accessor<::bedrock::protocol::AwardAchievementPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.achievement_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AwardAchievementPacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AwardAchievementPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AwardAchievementPacket, Errc>;
};

template <int V> requires (V >= 685 && V <= 2259)
struct Serializer<::bedrock::protocol::AwardAchievementPacket, V> : Serializer<::bedrock::protocol::AwardAchievementPacket, 685> {};

}  // namespace bedrock::protocol
