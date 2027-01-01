#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/block/EntityNetId.h>

namespace bedrock::protocol {

namespace v407 {

struct RemoveEntityPacket {
    static constexpr int Id = 128;
    ::bedrock::protocol::EntityNetId entity_net_id{};

    friend bool operator==(const RemoveEntityPacket &, const RemoveEntityPacket &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct RemoveEntityPacket_;

template <int V> requires (V >= 407 && V < 649)
struct RemoveEntityPacket_<V> { using type = ::bedrock::protocol::v407::RemoveEntityPacket; };

}  // namespace detail

template <int V> using RemoveEntityPacket_ = typename detail::RemoveEntityPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::RemoveEntityPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::RemoveEntityPacket>{"RemoveEntityPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::RemoveEntityPacket>{{
    "entity_net_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::RemoveEntityPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.entity_net_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::RemoveEntityPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::RemoveEntityPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::RemoveEntityPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 649)
struct Serializer<::bedrock::protocol::v407::RemoveEntityPacket, V> : Serializer<::bedrock::protocol::v407::RemoveEntityPacket, 407> {};

}  // namespace bedrock::protocol
