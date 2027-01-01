#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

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

struct GuiDataPickItemPacket {
    static constexpr int Id = 54;
    std::string item_name{};
    std::string item_effect_name{};
    std::int32_t slot{};

    friend bool operator==(const GuiDataPickItemPacket &, const GuiDataPickItemPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct GuiDataPickItemPacket_ { using type = ::bedrock::protocol::GuiDataPickItemPacket; };

}  // namespace detail

template <int V> using GuiDataPickItemPacket_ = typename detail::GuiDataPickItemPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::GuiDataPickItemPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::GuiDataPickItemPacket>{"GuiDataPickItemPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::GuiDataPickItemPacket>{{
    "item_name",
    "item_effect_name",
    "slot",
}};

template <>
struct field_accessor<::bedrock::protocol::GuiDataPickItemPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.item_name;
        }
        else if constexpr (I == 1) {
            return value.item_effect_name;
        }
        else {
            return value.slot;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::GuiDataPickItemPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GuiDataPickItemPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GuiDataPickItemPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::GuiDataPickItemPacket, V> : Serializer<::bedrock::protocol::GuiDataPickItemPacket, 407> {};

}  // namespace bedrock::protocol
