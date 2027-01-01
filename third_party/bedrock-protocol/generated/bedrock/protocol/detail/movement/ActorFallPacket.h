#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>

namespace bedrock::protocol {

namespace v407 {

struct ActorFallPacket {
    static constexpr int Id = 37;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    float fall_distance{};
    bool in_void{};

    friend bool operator==(const ActorFallPacket &, const ActorFallPacket &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct ActorFallPacket_;

template <int V> requires (V >= 407 && V < 419)
struct ActorFallPacket_<V> { using type = ::bedrock::protocol::v407::ActorFallPacket; };

}  // namespace detail

template <int V> using ActorFallPacket_ = typename detail::ActorFallPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ActorFallPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ActorFallPacket>{"ActorFallPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::ActorFallPacket>{{
    "runtime_id",
    "fall_distance",
    "in_void",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ActorFallPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.fall_distance;
        }
        else {
            return value.in_void;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ActorFallPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorFallPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorFallPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ActorFallPacket, V> : Serializer<::bedrock::protocol::v407::ActorFallPacket, 407> {};

}  // namespace bedrock::protocol
