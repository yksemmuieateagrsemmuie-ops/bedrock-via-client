#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct PlayerPartyInfo {
    std::string party_id{};
    bool is_leader{};

    friend bool operator==(const PlayerPartyInfo &, const PlayerPartyInfo &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PlayerPartyInfo_ { using type = ::bedrock::protocol::PlayerPartyInfo; };

}  // namespace detail

template <int V> using PlayerPartyInfo_ = typename detail::PlayerPartyInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerPartyInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerPartyInfo>{"PlayerPartyInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PlayerPartyInfo>{{
    "party_id",
    "is_leader",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerPartyInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.party_id;
        }
        else {
            return value.is_leader;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerPartyInfo, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerPartyInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerPartyInfo, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerPartyInfo, V> : Serializer<::bedrock::protocol::PlayerPartyInfo, 407> {};

}  // namespace bedrock::protocol
