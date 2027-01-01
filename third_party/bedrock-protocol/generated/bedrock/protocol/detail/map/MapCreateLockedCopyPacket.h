#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

struct MapCreateLockedCopyPacket {
    static constexpr int Id = 131;
    ::bedrock::protocol::ActorUniqueID original_map_id{};
    ::bedrock::protocol::ActorUniqueID new_map_id{};

    friend bool operator==(const MapCreateLockedCopyPacket &, const MapCreateLockedCopyPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MapCreateLockedCopyPacket_ { using type = ::bedrock::protocol::MapCreateLockedCopyPacket; };

}  // namespace detail

template <int V> using MapCreateLockedCopyPacket_ = typename detail::MapCreateLockedCopyPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MapCreateLockedCopyPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MapCreateLockedCopyPacket>{"MapCreateLockedCopyPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MapCreateLockedCopyPacket>{{
    "original_map_id",
    "new_map_id",
}};

template <>
struct field_accessor<::bedrock::protocol::MapCreateLockedCopyPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.original_map_id;
        }
        else {
            return value.new_map_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MapCreateLockedCopyPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MapCreateLockedCopyPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapCreateLockedCopyPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::MapCreateLockedCopyPacket, V> : Serializer<::bedrock::protocol::MapCreateLockedCopyPacket, 407> {};

}  // namespace bedrock::protocol
