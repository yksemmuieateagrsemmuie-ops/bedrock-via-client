#pragma once
// IWYU pragma: private, include <bedrock/protocol/editor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class WorldType : std::int32_t {
    NonEditor = 0,
    EditorProject = 1,
    EditorTestLevel = 2,
    EditorRealmsUpload = 3,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct WorldType_ { using type = ::bedrock::protocol::WorldType; };

}  // namespace detail

template <int V> using WorldType_ = typename detail::WorldType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::WorldType, 4> values_v<::bedrock::protocol::WorldType>{{
    ::bedrock::protocol::WorldType::NonEditor,
    ::bedrock::protocol::WorldType::EditorProject,
    ::bedrock::protocol::WorldType::EditorTestLevel,
    ::bedrock::protocol::WorldType::EditorRealmsUpload,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::WorldType>{{
    "noneditor",
    "editorproject",
    "editortestlevel",
    "editorrealmsupload",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::WorldType>{{
    "NON_EDITOR",
    "EDITOR_PROJECT",
    "EDITOR_TEST_LEVEL",
    "EDITOR_REALMS_UPLOAD",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::WorldType>{"WorldType"};

template <>
struct Numbering<::bedrock::protocol::WorldType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::WorldType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::WorldType>, 0> decoded{};
    static constexpr std::array<std::int32_t, 1> absent{{3}};
    static constexpr std::array<std::int32_t, 1> lossy{{3}};
};

template <int V> requires (V >= 407 && V < 800)
struct numbering_of<::bedrock::protocol::WorldType, V> : Numbering<::bedrock::protocol::WorldType, 407> {};

}  // namespace detail

}  // namespace bedrock::protocol
