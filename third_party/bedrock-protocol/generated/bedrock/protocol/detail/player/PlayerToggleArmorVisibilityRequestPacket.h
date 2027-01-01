#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct PlayerToggleArmorVisibilityRequestPacket {
    static constexpr int Id = 364;
    bool hide_armor{};

    friend bool operator==(const PlayerToggleArmorVisibilityRequestPacket &, const PlayerToggleArmorVisibilityRequestPacket &) = default;
};

namespace detail {

template <int V>
struct PlayerToggleArmorVisibilityRequestPacket_;

template <int V> requires (V == 2259)
struct PlayerToggleArmorVisibilityRequestPacket_<V> { using type = ::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket; };

}  // namespace detail

template <int V> using PlayerToggleArmorVisibilityRequestPacket_ = typename detail::PlayerToggleArmorVisibilityRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket>{"PlayerToggleArmorVisibilityRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket>{{
    "hide_armor",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.hide_armor;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket, V> : Serializer<::bedrock::protocol::PlayerToggleArmorVisibilityRequestPacket, 2259> {};

}  // namespace bedrock::protocol
