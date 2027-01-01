#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>

namespace bedrock::protocol {

struct BlockPickRequestPacket {
    static constexpr int Id = 34;
    ::bedrock::protocol::BlockPos pos{};
    bool with_data{};
    std::uint8_t max_slots{};

    friend bool operator==(const BlockPickRequestPacket &, const BlockPickRequestPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BlockPickRequestPacket_ { using type = ::bedrock::protocol::BlockPickRequestPacket; };

}  // namespace detail

template <int V> using BlockPickRequestPacket_ = typename detail::BlockPickRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BlockPickRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BlockPickRequestPacket>{"BlockPickRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::BlockPickRequestPacket>{{
    "pos",
    "with_data",
    "max_slots",
}};

template <>
struct field_accessor<::bedrock::protocol::BlockPickRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pos;
        }
        else if constexpr (I == 1) {
            return value.with_data;
        }
        else {
            return value.max_slots;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BlockPickRequestPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BlockPickRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BlockPickRequestPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BlockPickRequestPacket, V> : Serializer<::bedrock::protocol::BlockPickRequestPacket, 407> {};

}  // namespace bedrock::protocol
