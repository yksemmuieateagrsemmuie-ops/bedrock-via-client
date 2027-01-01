#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ui/ServerboundLoadingScreenPacketType.h>

namespace bedrock::protocol {

struct ServerboundLoadingScreenPacket {
    static constexpr int Id = 312;
    ::bedrock::protocol::ServerboundLoadingScreenPacketType serverbound_loading_screen_packet_type{};
    std::optional<std::uint32_t> loading_screen_id{};

    friend bool operator==(const ServerboundLoadingScreenPacket &, const ServerboundLoadingScreenPacket &) = default;
};

namespace detail {

template <int V>
struct ServerboundLoadingScreenPacket_;

template <int V> requires (V >= 712 && V <= 2259)
struct ServerboundLoadingScreenPacket_<V> { using type = ::bedrock::protocol::ServerboundLoadingScreenPacket; };

}  // namespace detail

template <int V> using ServerboundLoadingScreenPacket_ = typename detail::ServerboundLoadingScreenPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerboundLoadingScreenPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerboundLoadingScreenPacket>{"ServerboundLoadingScreenPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ServerboundLoadingScreenPacket>{{
    "serverbound_loading_screen_packet_type",
    "loading_screen_id",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerboundLoadingScreenPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.serverbound_loading_screen_packet_type;
        }
        else {
            return value.loading_screen_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerboundLoadingScreenPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundLoadingScreenPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundLoadingScreenPacket, Errc>;
};

template <int V> requires (V >= 712 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerboundLoadingScreenPacket, V> : Serializer<::bedrock::protocol::ServerboundLoadingScreenPacket, 712> {};

}  // namespace bedrock::protocol
