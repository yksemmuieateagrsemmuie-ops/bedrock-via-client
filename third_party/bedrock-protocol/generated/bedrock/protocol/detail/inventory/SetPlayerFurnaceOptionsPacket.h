#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/FurnaceOptions.h>
#include <bedrock/protocol/detail/inventory/SetPlayerFurnaceOptionsPacket/FurnaceType.h>

namespace bedrock::protocol {

struct SetPlayerFurnaceOptionsPacket {
    using FurnaceType = ::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType;

    static constexpr int Id = 351;
    ::bedrock::protocol::SetPlayerFurnaceOptionsPacket_nested::FurnaceType furnace_type{};
    ::bedrock::protocol::FurnaceOptions furnace_options{};

    friend bool operator==(const SetPlayerFurnaceOptionsPacket &, const SetPlayerFurnaceOptionsPacket &) = default;
};

namespace detail {

template <int V>
struct SetPlayerFurnaceOptionsPacket_;

template <int V> requires (V >= 2193 && V <= 2259)
struct SetPlayerFurnaceOptionsPacket_<V> { using type = ::bedrock::protocol::SetPlayerFurnaceOptionsPacket; };

}  // namespace detail

template <int V> using SetPlayerFurnaceOptionsPacket_ = typename detail::SetPlayerFurnaceOptionsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetPlayerFurnaceOptionsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetPlayerFurnaceOptionsPacket>{"SetPlayerFurnaceOptionsPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::SetPlayerFurnaceOptionsPacket>{{
    "furnace_type",
    "furnace_options",
}};

template <>
struct field_accessor<::bedrock::protocol::SetPlayerFurnaceOptionsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.furnace_type;
        }
        else {
            return value.furnace_options;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetPlayerFurnaceOptionsPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPlayerFurnaceOptionsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPlayerFurnaceOptionsPacket, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::SetPlayerFurnaceOptionsPacket, V> : Serializer<::bedrock::protocol::SetPlayerFurnaceOptionsPacket, 2193> {};

}  // namespace bedrock::protocol
