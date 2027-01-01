#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/editor/EditorLevelMigrationVersion.h>
#include <bedrock/protocol/detail/editor/EditorNetworkPacket.h>
#include <bedrock/protocol/detail/editor/EditorPackType.h>
#include <bedrock/protocol/detail/editor/ServerEditorConnectionPolicy.h>
#include <bedrock/protocol/detail/editor/WorldType.h>

namespace bedrock::protocol {

template <int V>
struct editor_types;

template <int V> requires (V >= 407 && V < 534)
struct editor_types<V> {
    using types = type_list<
        ::bedrock::protocol::WorldType,
        ::bedrock::protocol::EditorLevelMigrationVersion,
        ::bedrock::protocol::ServerEditorConnectionPolicy>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 534 && V < 712)
struct editor_types<V> {
    using types = type_list<
        ::bedrock::protocol::v534::EditorNetworkPacket,
        ::bedrock::protocol::WorldType,
        ::bedrock::protocol::EditorLevelMigrationVersion,
        ::bedrock::protocol::ServerEditorConnectionPolicy>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 944)
struct editor_types<V> {
    using types = type_list<
        ::bedrock::protocol::v712::EditorNetworkPacket,
        ::bedrock::protocol::WorldType,
        ::bedrock::protocol::EditorLevelMigrationVersion,
        ::bedrock::protocol::ServerEditorConnectionPolicy>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 2259)
struct editor_types<V> {
    using types = type_list<
        ::bedrock::protocol::EditorNetworkPacket,
        ::bedrock::protocol::WorldType,
        ::bedrock::protocol::EditorLevelMigrationVersion,
        ::bedrock::protocol::ServerEditorConnectionPolicy>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct editor_types<V> {
    using types = type_list<
        ::bedrock::protocol::EditorNetworkPacket,
        ::bedrock::protocol::WorldType,
        ::bedrock::protocol::EditorLevelMigrationVersion,
        ::bedrock::protocol::ServerEditorConnectionPolicy,
        ::bedrock::protocol::EditorPackType>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
