#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/CursorItemDragState.h>

namespace bedrock::protocol {

struct ServerboundCursorItemDragPacket {
    static constexpr int Id = 358;
    ::bedrock::protocol::CursorItemDragState state{};

    friend bool operator==(const ServerboundCursorItemDragPacket &, const ServerboundCursorItemDragPacket &) = default;
};

namespace detail {

template <int V>
struct ServerboundCursorItemDragPacket_;

template <int V> requires (V >= 2225 && V <= 2259)
struct ServerboundCursorItemDragPacket_<V> { using type = ::bedrock::protocol::ServerboundCursorItemDragPacket; };

}  // namespace detail

template <int V> using ServerboundCursorItemDragPacket_ = typename detail::ServerboundCursorItemDragPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerboundCursorItemDragPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerboundCursorItemDragPacket>{"ServerboundCursorItemDragPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ServerboundCursorItemDragPacket>{{
    "state",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerboundCursorItemDragPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.state;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerboundCursorItemDragPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundCursorItemDragPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundCursorItemDragPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerboundCursorItemDragPacket, V> : Serializer<::bedrock::protocol::ServerboundCursorItemDragPacket, 2225> {};

}  // namespace bedrock::protocol
