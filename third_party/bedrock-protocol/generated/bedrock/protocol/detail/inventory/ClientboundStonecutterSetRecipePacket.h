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

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/inventory/ContainerID.h>

namespace bedrock::protocol {

struct ClientboundStonecutterSetRecipePacket {
    static constexpr int Id = 355;
    ::bedrock::protocol::ActorUniqueID player_unique_id{};
    ::bedrock::protocol::ContainerID container_id{};
    std::int32_t recipe_index{};

    friend bool operator==(const ClientboundStonecutterSetRecipePacket &, const ClientboundStonecutterSetRecipePacket &) = default;
};

namespace detail {

template <int V>
struct ClientboundStonecutterSetRecipePacket_;

template <int V> requires (V >= 2225 && V <= 2259)
struct ClientboundStonecutterSetRecipePacket_<V> { using type = ::bedrock::protocol::ClientboundStonecutterSetRecipePacket; };

}  // namespace detail

template <int V> using ClientboundStonecutterSetRecipePacket_ = typename detail::ClientboundStonecutterSetRecipePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientboundStonecutterSetRecipePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientboundStonecutterSetRecipePacket>{"ClientboundStonecutterSetRecipePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ClientboundStonecutterSetRecipePacket>{{
    "player_unique_id",
    "container_id",
    "recipe_index",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientboundStonecutterSetRecipePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.player_unique_id;
        }
        else if constexpr (I == 1) {
            return value.container_id;
        }
        else {
            return value.recipe_index;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientboundStonecutterSetRecipePacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientboundStonecutterSetRecipePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientboundStonecutterSetRecipePacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientboundStonecutterSetRecipePacket, V> : Serializer<::bedrock::protocol::ClientboundStonecutterSetRecipePacket, 2225> {};

}  // namespace bedrock::protocol
