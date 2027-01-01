#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct AddPaintingPacket {
    static constexpr int Id = 22;
    ::bedrock::protocol::ActorUniqueID entity_id{};
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::Vec3 pos{};
    std::int32_t dir{};
    std::string motif{};

    friend bool operator==(const AddPaintingPacket &, const AddPaintingPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct AddPaintingPacket_ { using type = ::bedrock::protocol::AddPaintingPacket; };

}  // namespace detail

template <int V> using AddPaintingPacket_ = typename detail::AddPaintingPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AddPaintingPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AddPaintingPacket>{"AddPaintingPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::AddPaintingPacket>{{
    "entity_id",
    "runtime_id",
    "pos",
    "dir",
    "motif",
}};

template <>
struct field_accessor<::bedrock::protocol::AddPaintingPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entity_id;
        }
        else if constexpr (I == 1) {
            return value.runtime_id;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.dir;
        }
        else {
            return value.motif;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AddPaintingPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AddPaintingPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AddPaintingPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::AddPaintingPacket, V> : Serializer<::bedrock::protocol::AddPaintingPacket, 407> {};

}  // namespace bedrock::protocol
