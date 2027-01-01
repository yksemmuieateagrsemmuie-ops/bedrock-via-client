#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/ContainerID.h>

namespace bedrock::protocol {

struct PlayerHotbarPacket {
    static constexpr int Id = 48;
    std::uint32_t selected_slot{};
    ::bedrock::protocol::ContainerID container_id{};
    bool should_select_slot{};

    friend bool operator==(const PlayerHotbarPacket &, const PlayerHotbarPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PlayerHotbarPacket_ { using type = ::bedrock::protocol::PlayerHotbarPacket; };

}  // namespace detail

template <int V> using PlayerHotbarPacket_ = typename detail::PlayerHotbarPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerHotbarPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerHotbarPacket>{"PlayerHotbarPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::PlayerHotbarPacket>{{
    "selected_slot",
    "container_id",
    "should_select_slot",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerHotbarPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.selected_slot;
        }
        else if constexpr (I == 1) {
            return value.container_id;
        }
        else {
            return value.should_select_slot;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerHotbarPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerHotbarPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerHotbarPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 729)
struct Serializer<::bedrock::protocol::PlayerHotbarPacket, V> : Serializer<::bedrock::protocol::PlayerHotbarPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::PlayerHotbarPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerHotbarPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerHotbarPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::PlayerHotbarPacket, V> : Serializer<::bedrock::protocol::PlayerHotbarPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::PlayerHotbarPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerHotbarPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerHotbarPacket, Errc>;
};

template <int V> requires (V >= 748 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerHotbarPacket, V> : Serializer<::bedrock::protocol::PlayerHotbarPacket, 748> {};

}  // namespace bedrock::protocol
