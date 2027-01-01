#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class ActorSwingSource : std::uint8_t {
    None = 0,
    Build = 1,
    Mine = 2,
    Interact = 3,
    Attack = 4,
    UseItem = 5,
    ThrowItem = 6,
    DropItem = 7,
    Event = 8,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ActorSwingSource_ { using type = ::bedrock::protocol::ActorSwingSource; };

}  // namespace detail

template <int V> using ActorSwingSource_ = typename detail::ActorSwingSource_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ActorSwingSource, 9> values_v<::bedrock::protocol::ActorSwingSource>{{
    ::bedrock::protocol::ActorSwingSource::None,
    ::bedrock::protocol::ActorSwingSource::Build,
    ::bedrock::protocol::ActorSwingSource::Mine,
    ::bedrock::protocol::ActorSwingSource::Interact,
    ::bedrock::protocol::ActorSwingSource::Attack,
    ::bedrock::protocol::ActorSwingSource::UseItem,
    ::bedrock::protocol::ActorSwingSource::ThrowItem,
    ::bedrock::protocol::ActorSwingSource::DropItem,
    ::bedrock::protocol::ActorSwingSource::Event,
}};

template <>
inline constexpr std::array<std::string_view, 9> names_v<::bedrock::protocol::ActorSwingSource>{{
    "none",
    "build",
    "mine",
    "interact",
    "attack",
    "useitem",
    "throwitem",
    "dropitem",
    "event",
}};

template <>
inline constexpr std::array<std::string_view, 9> schema_names_v<::bedrock::protocol::ActorSwingSource>{{
    "NONE",
    "BUILD",
    "MINE",
    "INTERACT",
    "ATTACK",
    "USE_ITEM",
    "THROW_ITEM",
    "DROP_ITEM",
    "EVENT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ActorSwingSource>{"ActorSwingSource"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::ActorSwingSource> = true;

template <>
struct Naming<::bedrock::protocol::ActorSwingSource, 898> {
    static constexpr std::array<std::pair<::bedrock::protocol::ActorSwingSource, std::string_view>, 9> written{{
        {::bedrock::protocol::ActorSwingSource::None, "none"},
        {::bedrock::protocol::ActorSwingSource::Build, "build"},
        {::bedrock::protocol::ActorSwingSource::Mine, "mine"},
        {::bedrock::protocol::ActorSwingSource::Interact, "interact"},
        {::bedrock::protocol::ActorSwingSource::Attack, "attack"},
        {::bedrock::protocol::ActorSwingSource::UseItem, "useitem"},
        {::bedrock::protocol::ActorSwingSource::ThrowItem, "throwitem"},
        {::bedrock::protocol::ActorSwingSource::DropItem, "dropitem"},
        {::bedrock::protocol::ActorSwingSource::Event, "event"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::ActorSwingSource, std::string_view>, 9> read{{
        {::bedrock::protocol::ActorSwingSource::None, "none"},
        {::bedrock::protocol::ActorSwingSource::Build, "build"},
        {::bedrock::protocol::ActorSwingSource::Mine, "mine"},
        {::bedrock::protocol::ActorSwingSource::Interact, "interact"},
        {::bedrock::protocol::ActorSwingSource::Attack, "attack"},
        {::bedrock::protocol::ActorSwingSource::UseItem, "useitem"},
        {::bedrock::protocol::ActorSwingSource::ThrowItem, "throwitem"},
        {::bedrock::protocol::ActorSwingSource::DropItem, "dropitem"},
        {::bedrock::protocol::ActorSwingSource::Event, "event"},
    }};
    static constexpr std::array<std::string_view, 9> names{{
        "none",
        "build",
        "mine",
        "interact",
        "attack",
        "useitem",
        "throwitem",
        "dropitem",
        "event",
    }};
};

template <int V> requires (V >= 898 && V <= 2259)
struct Naming<::bedrock::protocol::ActorSwingSource, V> : Naming<::bedrock::protocol::ActorSwingSource, 898> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ActorSwingSource, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::ActorSwingSource value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorSwingSource, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ActorSwingSource, V> : Serializer<::bedrock::protocol::ActorSwingSource, 407> {};

}  // namespace bedrock::protocol
