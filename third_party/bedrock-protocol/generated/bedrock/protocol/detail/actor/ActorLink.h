#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorLinkType.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

namespace v407 {

struct ActorLink {
    ::bedrock::protocol::ActorUniqueID a{};
    ::bedrock::protocol::ActorUniqueID b{};
    ::bedrock::protocol::ActorLinkType type{};
    bool immediate{};
    bool passenger_initiated{};

    friend bool operator==(const ActorLink &, const ActorLink &) = default;
};

}  // namespace v407

struct ActorLink {
    ::bedrock::protocol::ActorUniqueID a{};
    ::bedrock::protocol::ActorUniqueID b{};
    ::bedrock::protocol::ActorLinkType type{};
    bool immediate{};
    bool passenger_initiated{};
    float vehicle_angular_velocity{};

    friend bool operator==(const ActorLink &, const ActorLink &) = default;
};

namespace detail {

template <int V>
struct ActorLink_;

template <int V> requires (V >= 407 && V < 712)
struct ActorLink_<V> { using type = ::bedrock::protocol::v407::ActorLink; };

template <int V> requires (V >= 712 && V <= 2259)
struct ActorLink_<V> { using type = ::bedrock::protocol::ActorLink; };

}  // namespace detail

template <int V> using ActorLink_ = typename detail::ActorLink_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ActorLink> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ActorLink>{"ActorLink"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::ActorLink>{{
    "a",
    "b",
    "type",
    "immediate",
    "passenger_initiated",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ActorLink> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.a;
        }
        else if constexpr (I == 1) {
            return value.b;
        }
        else if constexpr (I == 2) {
            return value.type;
        }
        else if constexpr (I == 3) {
            return value.immediate;
        }
        else {
            return value.passenger_initiated;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ActorLink> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ActorLink>{"ActorLink"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::ActorLink>{{
    "a",
    "b",
    "type",
    "immediate",
    "passenger_initiated",
    "vehicle_angular_velocity",
}};

template <>
struct field_accessor<::bedrock::protocol::ActorLink> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.a;
        }
        else if constexpr (I == 1) {
            return value.b;
        }
        else if constexpr (I == 2) {
            return value.type;
        }
        else if constexpr (I == 3) {
            return value.immediate;
        }
        else if constexpr (I == 4) {
            return value.passenger_initiated;
        }
        else {
            return value.vehicle_angular_velocity;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ActorLink, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ActorLink &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ActorLink, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::ActorLink, V> : Serializer<::bedrock::protocol::v407::ActorLink, 407> {};

template <>
struct Serializer<::bedrock::protocol::ActorLink, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ActorLink &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorLink, Errc>;
};

template <int V> requires (V >= 712 && V <= 2259)
struct Serializer<::bedrock::protocol::ActorLink, V> : Serializer<::bedrock::protocol::ActorLink, 712> {};

}  // namespace bedrock::protocol
