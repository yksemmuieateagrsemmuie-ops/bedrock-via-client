#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/player/InteractPacket/Action.h>

namespace bedrock::protocol {

namespace v407 {

struct InteractPacket {
    using Action = ::bedrock::protocol::InteractPacket_nested::Action;

    static constexpr int Id = 33;
    ::bedrock::protocol::InteractPacket_nested::Action action{};
    ::bedrock::protocol::ActorRuntimeID target_id{};
    ::bedrock::protocol::Vec3 pos{};

    friend bool operator==(const InteractPacket &, const InteractPacket &) = default;
};

}  // namespace v407

struct InteractPacket {
    using Action = ::bedrock::protocol::InteractPacket_nested::Action;

    static constexpr int Id = 33;
    ::bedrock::protocol::InteractPacket_nested::Action action{};
    ::bedrock::protocol::ActorRuntimeID target_id{};
    std::optional<::bedrock::protocol::Vec3> pos{};

    friend bool operator==(const InteractPacket &, const InteractPacket &) = default;
};

namespace detail {

template <int V>
struct InteractPacket_;

template <int V> requires (V >= 407 && V < 898)
struct InteractPacket_<V> { using type = ::bedrock::protocol::v407::InteractPacket; };

template <int V> requires (V >= 898 && V <= 2259)
struct InteractPacket_<V> { using type = ::bedrock::protocol::InteractPacket; };

}  // namespace detail

template <int V> using InteractPacket_ = typename detail::InteractPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::InteractPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::InteractPacket>{"InteractPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::InteractPacket>{{
    "action",
    "target_id",
    "pos",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::InteractPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.target_id;
        }
        else {
            return value.pos;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::InteractPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::InteractPacket>{"InteractPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::InteractPacket>{{
    "action",
    "target_id",
    "pos",
}};

template <>
struct field_accessor<::bedrock::protocol::InteractPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.target_id;
        }
        else {
            return value.pos;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::InteractPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InteractPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InteractPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 898)
struct Serializer<::bedrock::protocol::v407::InteractPacket, V> : Serializer<::bedrock::protocol::v407::InteractPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::InteractPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InteractPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InteractPacket, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::InteractPacket, V> : Serializer<::bedrock::protocol::InteractPacket, 898> {};

}  // namespace bedrock::protocol
