#pragma once
// IWYU pragma: private, include <bedrock/protocol/editor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ServerEditorConnectionPolicy : std::int32_t {
    MatchWorldType = 0,
    EditorOnly = 1,
    VanillaOnly = 2,
    Mixed = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ServerEditorConnectionPolicy_ { using type = ::bedrock::protocol::ServerEditorConnectionPolicy; };

}  // namespace detail

template <int V> using ServerEditorConnectionPolicy_ = typename detail::ServerEditorConnectionPolicy_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ServerEditorConnectionPolicy, 4> values_v<::bedrock::protocol::ServerEditorConnectionPolicy>{{
    ::bedrock::protocol::ServerEditorConnectionPolicy::MatchWorldType,
    ::bedrock::protocol::ServerEditorConnectionPolicy::EditorOnly,
    ::bedrock::protocol::ServerEditorConnectionPolicy::VanillaOnly,
    ::bedrock::protocol::ServerEditorConnectionPolicy::Mixed,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::ServerEditorConnectionPolicy>{{
    "matchworldtype",
    "editoronly",
    "vanillaonly",
    "mixed",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::ServerEditorConnectionPolicy>{{
    "MATCH_WORLD_TYPE",
    "EDITOR_ONLY",
    "VANILLA_ONLY",
    "MIXED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ServerEditorConnectionPolicy>{"ServerEditorConnectionPolicy"};

}  // namespace detail

}  // namespace bedrock::protocol
