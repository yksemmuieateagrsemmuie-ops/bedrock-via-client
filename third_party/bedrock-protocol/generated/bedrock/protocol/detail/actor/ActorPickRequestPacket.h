#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

namespace v407 {

struct ActorPickRequestPacket {
    static constexpr int Id = 35;
    ::bedrock::protocol::ActorUniqueID id{};
    std::uint8_t max_slots{};

    friend bool operator==(const ActorPickRequestPacket &, const ActorPickRequestPacket &) = default;
};

}  // namespace v407

struct ActorPickRequestPacket {
    static constexpr int Id = 35;
    ::bedrock::protocol::ActorUniqueID id{};
    std::uint8_t max_slots{};
    bool with_data{};

    friend bool operator==(const ActorPickRequestPacket &, const ActorPickRequestPacket &) = default;
};

namespace detail {

template <int V>
struct ActorPickRequestPacket_;

template <int V> requires (V >= 407 && V < 465)
struct ActorPickRequestPacket_<V> { using type = ::bedrock::protocol::v407::ActorPickRequestPacket; };

template <int V> requires (V >= 465 && V <= 2259)
struct ActorPickRequestPacket_<V> { using type = ::bedrock::protocol::ActorPickRequestPacket; };

}  // namespace detail

template <int V> using ActorPickRequestPacket_ = typename detail::ActorPickRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ActorPickRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ActorPickRequestPacket>{"ActorPickRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ActorPickRequestPacket>{{
    "id",
    "max_slots",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ActorPickRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else {
            return value.max_slots;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ActorPickRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ActorPickRequestPacket>{"ActorPickRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ActorPickRequestPacket>{{
    "id",
    "max_slots",
    "with_data",
}};

template <>
struct field_accessor<::bedrock::protocol::ActorPickRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.max_slots;
        }
        else {
            return value.with_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ActorPickRequestPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorPickRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorPickRequestPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 465)
struct Serializer<::bedrock::protocol::v407::ActorPickRequestPacket, V> : Serializer<::bedrock::protocol::v407::ActorPickRequestPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::ActorPickRequestPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ActorPickRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorPickRequestPacket, Errc>;
};

template <int V> requires (V >= 465 && V <= 2259)
struct Serializer<::bedrock::protocol::ActorPickRequestPacket, V> : Serializer<::bedrock::protocol::ActorPickRequestPacket, 465> {};

}  // namespace bedrock::protocol
