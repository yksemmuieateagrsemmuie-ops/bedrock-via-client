#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class CommandPermissionLevel : std::uint8_t {
    Any = 0,
    GameDirectors = 1,
    Admin = 2,
    Host = 3,
    Owner = 4,
    Internal = 5,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CommandPermissionLevel_ { using type = ::bedrock::protocol::CommandPermissionLevel; };

}  // namespace detail

template <int V> using CommandPermissionLevel_ = typename detail::CommandPermissionLevel_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CommandPermissionLevel, 6> values_v<::bedrock::protocol::CommandPermissionLevel>{{
    ::bedrock::protocol::CommandPermissionLevel::Any,
    ::bedrock::protocol::CommandPermissionLevel::GameDirectors,
    ::bedrock::protocol::CommandPermissionLevel::Admin,
    ::bedrock::protocol::CommandPermissionLevel::Host,
    ::bedrock::protocol::CommandPermissionLevel::Owner,
    ::bedrock::protocol::CommandPermissionLevel::Internal,
}};

template <>
inline constexpr std::array<std::string_view, 6> names_v<::bedrock::protocol::CommandPermissionLevel>{{
    "any",
    "gamedirectors",
    "admin",
    "host",
    "owner",
    "internal",
}};

template <>
inline constexpr std::array<std::string_view, 6> schema_names_v<::bedrock::protocol::CommandPermissionLevel>{{
    "ANY",
    "GAME_DIRECTORS",
    "ADMIN",
    "HOST",
    "OWNER",
    "INTERNAL",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CommandPermissionLevel>{"CommandPermissionLevel"};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::CommandPermissionLevel> = true;

template <>
struct Naming<::bedrock::protocol::CommandPermissionLevel, 898> {
    static constexpr std::array<std::pair<::bedrock::protocol::CommandPermissionLevel, std::string_view>, 6> written{{
        {::bedrock::protocol::CommandPermissionLevel::Any, "any"},
        {::bedrock::protocol::CommandPermissionLevel::GameDirectors, "gamedirectors"},
        {::bedrock::protocol::CommandPermissionLevel::Admin, "admin"},
        {::bedrock::protocol::CommandPermissionLevel::Host, "host"},
        {::bedrock::protocol::CommandPermissionLevel::Owner, "owner"},
        {::bedrock::protocol::CommandPermissionLevel::Internal, "internal"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::CommandPermissionLevel, std::string_view>, 6> read{{
        {::bedrock::protocol::CommandPermissionLevel::Any, "any"},
        {::bedrock::protocol::CommandPermissionLevel::GameDirectors, "gamedirectors"},
        {::bedrock::protocol::CommandPermissionLevel::Admin, "admin"},
        {::bedrock::protocol::CommandPermissionLevel::Host, "host"},
        {::bedrock::protocol::CommandPermissionLevel::Owner, "owner"},
        {::bedrock::protocol::CommandPermissionLevel::Internal, "internal"},
    }};
    static constexpr std::array<std::string_view, 6> names{{
        "any",
        "gamedirectors",
        "admin",
        "host",
        "owner",
        "internal",
    }};
};

template <int V> requires (V >= 898 && V <= 2259)
struct Naming<::bedrock::protocol::CommandPermissionLevel, V> : Naming<::bedrock::protocol::CommandPermissionLevel, 898> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CommandPermissionLevel, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CommandPermissionLevel value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandPermissionLevel, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::CommandPermissionLevel, V> : Serializer<::bedrock::protocol::CommandPermissionLevel, 407> {};

}  // namespace bedrock::protocol
