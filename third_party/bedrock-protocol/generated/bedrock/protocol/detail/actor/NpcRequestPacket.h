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
#include <bedrock/protocol/detail/actor/NpcRequestPacket/RequestType.h>

namespace bedrock::protocol {

namespace v407 {

struct NpcRequestPacket {
    using RequestType = ::bedrock::protocol::NpcRequestPacket_nested::RequestType;

    static constexpr int Id = 98;
    ::bedrock::protocol::ActorRuntimeID id{};
    ::bedrock::protocol::NpcRequestPacket_nested::RequestType type{};
    std::string actions{};
    std::uint8_t action_index{};

    friend bool operator==(const NpcRequestPacket &, const NpcRequestPacket &) = default;
};

}  // namespace v407

struct NpcRequestPacket {
    using RequestType = ::bedrock::protocol::NpcRequestPacket_nested::RequestType;

    static constexpr int Id = 98;
    ::bedrock::protocol::ActorRuntimeID id{};
    ::bedrock::protocol::NpcRequestPacket_nested::RequestType type{};
    std::string actions{};
    std::uint8_t action_index{};
    std::string scene_name{};

    friend bool operator==(const NpcRequestPacket &, const NpcRequestPacket &) = default;
};

namespace detail {

template <int V>
struct NpcRequestPacket_;

template <int V> requires (V >= 407 && V < 448)
struct NpcRequestPacket_<V> { using type = ::bedrock::protocol::v407::NpcRequestPacket; };

template <int V> requires (V >= 448 && V <= 2259)
struct NpcRequestPacket_<V> { using type = ::bedrock::protocol::NpcRequestPacket; };

}  // namespace detail

template <int V> using NpcRequestPacket_ = typename detail::NpcRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::NpcRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::NpcRequestPacket>{"NpcRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::NpcRequestPacket>{{
    "id",
    "type",
    "actions",
    "action_index",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::NpcRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.actions;
        }
        else {
            return value.action_index;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NpcRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NpcRequestPacket>{"NpcRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::NpcRequestPacket>{{
    "id",
    "type",
    "actions",
    "action_index",
    "scene_name",
}};

template <>
struct field_accessor<::bedrock::protocol::NpcRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.type;
        }
        else if constexpr (I == 2) {
            return value.actions;
        }
        else if constexpr (I == 3) {
            return value.action_index;
        }
        else {
            return value.scene_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::NpcRequestPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::NpcRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::NpcRequestPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 448)
struct Serializer<::bedrock::protocol::v407::NpcRequestPacket, V> : Serializer<::bedrock::protocol::v407::NpcRequestPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::NpcRequestPacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NpcRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NpcRequestPacket, Errc>;
};

template <int V> requires (V >= 448 && V <= 2259)
struct Serializer<::bedrock::protocol::NpcRequestPacket, V> : Serializer<::bedrock::protocol::NpcRequestPacket, 448> {};

}  // namespace bedrock::protocol
