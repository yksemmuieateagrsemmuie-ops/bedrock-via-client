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

struct ServerboundStonecutterSetRecipePacket {
    static constexpr int Id = 354;
    ::bedrock::protocol::ContainerID container_id{};
    std::int32_t recipe_index{};

    friend bool operator==(const ServerboundStonecutterSetRecipePacket &, const ServerboundStonecutterSetRecipePacket &) = default;
};

namespace detail {

template <int V>
struct ServerboundStonecutterSetRecipePacket_;

template <int V> requires (V >= 2225 && V <= 2259)
struct ServerboundStonecutterSetRecipePacket_<V> { using type = ::bedrock::protocol::ServerboundStonecutterSetRecipePacket; };

}  // namespace detail

template <int V> using ServerboundStonecutterSetRecipePacket_ = typename detail::ServerboundStonecutterSetRecipePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerboundStonecutterSetRecipePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerboundStonecutterSetRecipePacket>{"ServerboundStonecutterSetRecipePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ServerboundStonecutterSetRecipePacket>{{
    "container_id",
    "recipe_index",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerboundStonecutterSetRecipePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.container_id;
        }
        else {
            return value.recipe_index;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerboundStonecutterSetRecipePacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundStonecutterSetRecipePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundStonecutterSetRecipePacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerboundStonecutterSetRecipePacket, V> : Serializer<::bedrock::protocol::ServerboundStonecutterSetRecipePacket, 2225> {};

}  // namespace bedrock::protocol
