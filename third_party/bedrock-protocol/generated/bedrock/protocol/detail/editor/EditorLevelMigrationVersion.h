#pragma once
// IWYU pragma: private, include <bedrock/protocol/editor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class EditorLevelMigrationVersion : std::int8_t {
    Legacy = 0,
    EditorAchievements = 1,
    Current = EditorAchievements,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct EditorLevelMigrationVersion_ { using type = ::bedrock::protocol::EditorLevelMigrationVersion; };

}  // namespace detail

template <int V> using EditorLevelMigrationVersion_ = typename detail::EditorLevelMigrationVersion_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::EditorLevelMigrationVersion, 3> values_v<::bedrock::protocol::EditorLevelMigrationVersion>{{
    ::bedrock::protocol::EditorLevelMigrationVersion::Legacy,
    ::bedrock::protocol::EditorLevelMigrationVersion::Current,
    ::bedrock::protocol::EditorLevelMigrationVersion::EditorAchievements,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::EditorLevelMigrationVersion>{{
    "legacy",
    "current",
    "editorachievements",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::EditorLevelMigrationVersion>{{
    "LEGACY",
    "CURRENT",
    "EDITOR_ACHIEVEMENTS",
}};

template <>
inline constexpr std::array<bool, 3> aliased_v<::bedrock::protocol::EditorLevelMigrationVersion>{{
    false,
    false,
    true,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::EditorLevelMigrationVersion>{"EditorLevelMigrationVersion"};

}  // namespace detail

}  // namespace bedrock::protocol
