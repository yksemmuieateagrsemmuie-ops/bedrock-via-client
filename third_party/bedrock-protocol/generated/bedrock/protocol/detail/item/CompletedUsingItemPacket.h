#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct CompletedUsingItemPacket {
    static constexpr int Id = 142;
    std::int16_t item_id{};
    std::int32_t item_use_method{};

    friend bool operator==(const CompletedUsingItemPacket &, const CompletedUsingItemPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CompletedUsingItemPacket_ { using type = ::bedrock::protocol::CompletedUsingItemPacket; };

}  // namespace detail

template <int V> using CompletedUsingItemPacket_ = typename detail::CompletedUsingItemPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CompletedUsingItemPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CompletedUsingItemPacket>{"CompletedUsingItemPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::CompletedUsingItemPacket>{{
    "item_id",
    "item_use_method",
}};

template <>
struct field_accessor<::bedrock::protocol::CompletedUsingItemPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.item_id;
        }
        else {
            return value.item_use_method;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CompletedUsingItemPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CompletedUsingItemPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CompletedUsingItemPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::CompletedUsingItemPacket, V> : Serializer<::bedrock::protocol::CompletedUsingItemPacket, 407> {};

}  // namespace bedrock::protocol
