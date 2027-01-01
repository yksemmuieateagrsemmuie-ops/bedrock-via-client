#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/InventoryOptions.h>

namespace bedrock::protocol {

struct SetPlayerInventoryOptionsPacket {
    static constexpr int Id = 307;
    ::bedrock::protocol::InventoryOptions inventory_options{};

    friend bool operator==(const SetPlayerInventoryOptionsPacket &, const SetPlayerInventoryOptionsPacket &) = default;
};

namespace detail {

template <int V>
struct SetPlayerInventoryOptionsPacket_;

template <int V> requires (V >= 630 && V <= 2259)
struct SetPlayerInventoryOptionsPacket_<V> { using type = ::bedrock::protocol::SetPlayerInventoryOptionsPacket; };

}  // namespace detail

template <int V> using SetPlayerInventoryOptionsPacket_ = typename detail::SetPlayerInventoryOptionsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetPlayerInventoryOptionsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetPlayerInventoryOptionsPacket>{"SetPlayerInventoryOptionsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SetPlayerInventoryOptionsPacket>{{
    "inventory_options",
}};

template <>
struct field_accessor<::bedrock::protocol::SetPlayerInventoryOptionsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.inventory_options;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SetPlayerInventoryOptionsPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetPlayerInventoryOptionsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetPlayerInventoryOptionsPacket, Errc>;
};

template <int V> requires (V >= 630 && V <= 2259)
struct Serializer<::bedrock::protocol::SetPlayerInventoryOptionsPacket, V> : Serializer<::bedrock::protocol::SetPlayerInventoryOptionsPacket, 630> {};

}  // namespace bedrock::protocol
