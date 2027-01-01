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

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

struct ChangeMobPropertyPacket {
    static constexpr int Id = 182;
    ::bedrock::protocol::ActorUniqueID actor_id{};
    std::string prop_name{};
    bool bool_component_val{};
    std::string string_component_val{};
    std::int32_t int_component_val{};
    float float_component_val{};

    friend bool operator==(const ChangeMobPropertyPacket &, const ChangeMobPropertyPacket &) = default;
};

namespace detail {

template <int V>
struct ChangeMobPropertyPacket_;

template <int V> requires (V >= 503 && V <= 2259)
struct ChangeMobPropertyPacket_<V> { using type = ::bedrock::protocol::ChangeMobPropertyPacket; };

}  // namespace detail

template <int V> using ChangeMobPropertyPacket_ = typename detail::ChangeMobPropertyPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ChangeMobPropertyPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ChangeMobPropertyPacket>{"ChangeMobPropertyPacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::ChangeMobPropertyPacket>{{
    "actor_id",
    "prop_name",
    "bool_component_val",
    "string_component_val",
    "int_component_val",
    "float_component_val",
}};

template <>
struct field_accessor<::bedrock::protocol::ChangeMobPropertyPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actor_id;
        }
        else if constexpr (I == 1) {
            return value.prop_name;
        }
        else if constexpr (I == 2) {
            return value.bool_component_val;
        }
        else if constexpr (I == 3) {
            return value.string_component_val;
        }
        else if constexpr (I == 4) {
            return value.int_component_val;
        }
        else {
            return value.float_component_val;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ChangeMobPropertyPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ChangeMobPropertyPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ChangeMobPropertyPacket, Errc>;
};

template <int V> requires (V >= 503 && V <= 2259)
struct Serializer<::bedrock::protocol::ChangeMobPropertyPacket, V> : Serializer<::bedrock::protocol::ChangeMobPropertyPacket, 503> {};

}  // namespace bedrock::protocol
