#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class CommandOriginType : std::uint8_t {
    Player = 0,
    CommandBlock = 1,
    MinecartCommandBlock = 2,
    DevConsole = 3,
    Test = 4,
    AutomationPlayer = 5,
    ClientAutomation = 6,
    DedicatedServer = 7,
    Entity = 8,
    Virtual = 9,
    GameArgument = 10,
    EntityServer = 11,
    Precompiled = 12,
    GameDirectorEntityServer = 13,
    Scripting = 14,
    ExecuteContext = 15,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct CommandOriginType_ { using type = ::bedrock::protocol::CommandOriginType; };

}  // namespace detail

template <int V> using CommandOriginType_ = typename detail::CommandOriginType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::CommandOriginType, 16> values_v<::bedrock::protocol::CommandOriginType>{{
    ::bedrock::protocol::CommandOriginType::Player,
    ::bedrock::protocol::CommandOriginType::CommandBlock,
    ::bedrock::protocol::CommandOriginType::MinecartCommandBlock,
    ::bedrock::protocol::CommandOriginType::DevConsole,
    ::bedrock::protocol::CommandOriginType::Test,
    ::bedrock::protocol::CommandOriginType::AutomationPlayer,
    ::bedrock::protocol::CommandOriginType::ClientAutomation,
    ::bedrock::protocol::CommandOriginType::DedicatedServer,
    ::bedrock::protocol::CommandOriginType::Entity,
    ::bedrock::protocol::CommandOriginType::Virtual,
    ::bedrock::protocol::CommandOriginType::GameArgument,
    ::bedrock::protocol::CommandOriginType::EntityServer,
    ::bedrock::protocol::CommandOriginType::Precompiled,
    ::bedrock::protocol::CommandOriginType::GameDirectorEntityServer,
    ::bedrock::protocol::CommandOriginType::Scripting,
    ::bedrock::protocol::CommandOriginType::ExecuteContext,
}};

template <>
inline constexpr std::array<std::string_view, 16> names_v<::bedrock::protocol::CommandOriginType>{{
    "player",
    "commandblock",
    "minecartcommandblock",
    "devconsole",
    "test",
    "automationplayer",
    "clientautomation",
    "dedicatedserver",
    "entity",
    "virtual",
    "gameargument",
    "entityserver",
    "precompiled",
    "gamedirectorentityserver",
    "scripting",
    "executecontext",
}};

template <>
inline constexpr std::array<std::string_view, 16> schema_names_v<::bedrock::protocol::CommandOriginType>{{
    "PLAYER",
    "COMMAND_BLOCK",
    "MINECART_COMMAND_BLOCK",
    "DEV_CONSOLE",
    "TEST",
    "AUTOMATION_PLAYER",
    "CLIENT_AUTOMATION",
    "DEDICATED_SERVER",
    "ENTITY",
    "VIRTUAL",
    "GAME_ARGUMENT",
    "ENTITY_SERVER",
    "PRECOMPILED",
    "GAME_DIRECTOR_ENTITY_SERVER",
    "SCRIPTING",
    "EXECUTE_CONTEXT",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::CommandOriginType>{"CommandOriginType"};

template <>
struct Numbering<::bedrock::protocol::CommandOriginType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::CommandOriginType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::CommandOriginType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{15}};
    static constexpr std::array<std::uint8_t, 1> lossy{{15}};
};

template <int V> requires (V >= 407 && V < 486)
struct numbering_of<::bedrock::protocol::CommandOriginType, V> : Numbering<::bedrock::protocol::CommandOriginType, 407> {};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::CommandOriginType> = true;

template <>
struct Naming<::bedrock::protocol::CommandOriginType, 898> {
    static constexpr std::array<std::pair<::bedrock::protocol::CommandOriginType, std::string_view>, 16> written{{
        {::bedrock::protocol::CommandOriginType::Player, "player"},
        {::bedrock::protocol::CommandOriginType::CommandBlock, "commandblock"},
        {::bedrock::protocol::CommandOriginType::MinecartCommandBlock, "minecartcommandblock"},
        {::bedrock::protocol::CommandOriginType::DevConsole, "devconsole"},
        {::bedrock::protocol::CommandOriginType::Test, "test"},
        {::bedrock::protocol::CommandOriginType::AutomationPlayer, "automationplayer"},
        {::bedrock::protocol::CommandOriginType::ClientAutomation, "clientautomation"},
        {::bedrock::protocol::CommandOriginType::DedicatedServer, "dedicatedserver"},
        {::bedrock::protocol::CommandOriginType::Entity, "entity"},
        {::bedrock::protocol::CommandOriginType::Virtual, "virtual"},
        {::bedrock::protocol::CommandOriginType::GameArgument, "gameargument"},
        {::bedrock::protocol::CommandOriginType::EntityServer, "entityserver"},
        {::bedrock::protocol::CommandOriginType::Precompiled, "precompiled"},
        {::bedrock::protocol::CommandOriginType::GameDirectorEntityServer, "gamedirectorentityserver"},
        {::bedrock::protocol::CommandOriginType::Scripting, "scripting"},
        {::bedrock::protocol::CommandOriginType::ExecuteContext, "executecontext"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::CommandOriginType, std::string_view>, 16> read{{
        {::bedrock::protocol::CommandOriginType::Player, "player"},
        {::bedrock::protocol::CommandOriginType::CommandBlock, "commandblock"},
        {::bedrock::protocol::CommandOriginType::MinecartCommandBlock, "minecartcommandblock"},
        {::bedrock::protocol::CommandOriginType::DevConsole, "devconsole"},
        {::bedrock::protocol::CommandOriginType::Test, "test"},
        {::bedrock::protocol::CommandOriginType::AutomationPlayer, "automationplayer"},
        {::bedrock::protocol::CommandOriginType::ClientAutomation, "clientautomation"},
        {::bedrock::protocol::CommandOriginType::DedicatedServer, "dedicatedserver"},
        {::bedrock::protocol::CommandOriginType::Entity, "entity"},
        {::bedrock::protocol::CommandOriginType::Virtual, "virtual"},
        {::bedrock::protocol::CommandOriginType::GameArgument, "gameargument"},
        {::bedrock::protocol::CommandOriginType::EntityServer, "entityserver"},
        {::bedrock::protocol::CommandOriginType::Precompiled, "precompiled"},
        {::bedrock::protocol::CommandOriginType::GameDirectorEntityServer, "gamedirectorentityserver"},
        {::bedrock::protocol::CommandOriginType::Scripting, "scripting"},
        {::bedrock::protocol::CommandOriginType::ExecuteContext, "executecontext"},
    }};
    static constexpr std::array<std::string_view, 16> names{{
        "player",
        "commandblock",
        "minecartcommandblock",
        "devconsole",
        "test",
        "automationplayer",
        "clientautomation",
        "dedicatedserver",
        "entity",
        "virtual",
        "gameargument",
        "entityserver",
        "precompiled",
        "gamedirectorentityserver",
        "scripting",
        "executecontext",
    }};
};

template <int V> requires (V >= 898 && V <= 2259)
struct Naming<::bedrock::protocol::CommandOriginType, V> : Naming<::bedrock::protocol::CommandOriginType, 898> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CommandOriginType, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CommandOriginType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOriginType, Errc>;
};

template <int V> requires (V >= 407 && V < 486)
struct Serializer<::bedrock::protocol::CommandOriginType, V> : Serializer<::bedrock::protocol::CommandOriginType, 407> {};

template <>
struct Serializer<::bedrock::protocol::CommandOriginType, 486> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::CommandOriginType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CommandOriginType, Errc>;
};

template <int V> requires (V >= 486 && V <= 2259)
struct Serializer<::bedrock::protocol::CommandOriginType, V> : Serializer<::bedrock::protocol::CommandOriginType, 486> {};

}  // namespace bedrock::protocol
