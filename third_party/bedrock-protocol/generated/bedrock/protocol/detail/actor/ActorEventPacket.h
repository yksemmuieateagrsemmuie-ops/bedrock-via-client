#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorEvent.h>
#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

namespace v407 {

struct ActorEventPacket {
    static constexpr int Id = 27;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::ActorEvent event_id{};
    std::int32_t data{};

    friend bool operator==(const ActorEventPacket &, const ActorEventPacket &) = default;
};

}  // namespace v407

struct ActorEventPacket {
    static constexpr int Id = 27;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    ::bedrock::protocol::ActorEvent event_id{};
    std::int32_t data{};
    std::optional<::bedrock::protocol::Vec3> fire_at_position{};

    friend bool operator==(const ActorEventPacket &, const ActorEventPacket &) = default;
};

namespace detail {

template <int V>
struct ActorEventPacket_;

template <int V> requires (V >= 407 && V < 975)
struct ActorEventPacket_<V> { using type = ::bedrock::protocol::v407::ActorEventPacket; };

template <int V> requires (V >= 975 && V <= 2259)
struct ActorEventPacket_<V> { using type = ::bedrock::protocol::ActorEventPacket; };

}  // namespace detail

template <int V> using ActorEventPacket_ = typename detail::ActorEventPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ActorEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ActorEventPacket>{"ActorEventPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::ActorEventPacket>{{
    "runtime_id",
    "event_id",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ActorEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.event_id;
        }
        else {
            return value.data;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ActorEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ActorEventPacket>{"ActorEventPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ActorEventPacket>{{
    "runtime_id",
    "event_id",
    "data",
    "fire_at_position",
}};

template <>
struct field_accessor<::bedrock::protocol::ActorEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.event_id;
        }
        else if constexpr (I == 2) {
            return value.data;
        }
        else {
            return value.fire_at_position;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 465)
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, V> : Serializer<::bedrock::protocol::v407::ActorEventPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 503)
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, V> : Serializer<::bedrock::protocol::v407::ActorEventPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 534)
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, V> : Serializer<::bedrock::protocol::v407::ActorEventPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>;
};

template <int V> requires (V >= 534 && V < 622)
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, V> : Serializer<::bedrock::protocol::v407::ActorEventPacket, 534> {};

template <>
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, 622> {
    static constexpr int since = 622;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>;
};

template <int V> requires (V >= 622 && V < 859)
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, V> : Serializer<::bedrock::protocol::v407::ActorEventPacket, 622> {};

template <>
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>;
};

template <int V> requires (V >= 859 && V < 898)
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, V> : Serializer<::bedrock::protocol::v407::ActorEventPacket, 859> {};

template <>
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorEventPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 975)
struct Serializer<::bedrock::protocol::v407::ActorEventPacket, V> : Serializer<::bedrock::protocol::v407::ActorEventPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::ActorEventPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ActorEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorEventPacket, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::ActorEventPacket, V> : Serializer<::bedrock::protocol::ActorEventPacket, 975> {};

}  // namespace bedrock::protocol
