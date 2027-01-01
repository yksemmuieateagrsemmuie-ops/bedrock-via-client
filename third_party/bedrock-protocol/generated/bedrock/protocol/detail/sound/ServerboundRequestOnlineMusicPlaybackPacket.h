#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ServerboundRequestOnlineMusicPlaybackPacket {
    static constexpr int Id = 362;
    std::uint32_t request_id{};
    std::string sound_event_name{};

    friend bool operator==(const ServerboundRequestOnlineMusicPlaybackPacket &, const ServerboundRequestOnlineMusicPlaybackPacket &) = default;
};

namespace detail {

template <int V>
struct ServerboundRequestOnlineMusicPlaybackPacket_;

template <int V> requires (V == 2259)
struct ServerboundRequestOnlineMusicPlaybackPacket_<V> { using type = ::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket; };

}  // namespace detail

template <int V> using ServerboundRequestOnlineMusicPlaybackPacket_ = typename detail::ServerboundRequestOnlineMusicPlaybackPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket>{"ServerboundRequestOnlineMusicPlaybackPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket>{{
    "request_id",
    "sound_event_name",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.request_id;
        }
        else {
            return value.sound_event_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket, V> : Serializer<::bedrock::protocol::ServerboundRequestOnlineMusicPlaybackPacket, 2259> {};

}  // namespace bedrock::protocol
