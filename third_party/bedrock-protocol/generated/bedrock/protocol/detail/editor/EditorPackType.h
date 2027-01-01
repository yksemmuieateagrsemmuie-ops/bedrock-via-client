#pragma once
// IWYU pragma: private, include <bedrock/protocol/editor.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class EditorPackType : std::uint8_t {
    None = 0,
    Core = 1,
    Annotation = 2,
};

namespace detail {

template <int V>
struct EditorPackType_;

template <int V> requires (V == 2259)
struct EditorPackType_<V> { using type = ::bedrock::protocol::EditorPackType; };

}  // namespace detail

template <int V> using EditorPackType_ = typename detail::EditorPackType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::EditorPackType, 3> values_v<::bedrock::protocol::EditorPackType>{{
    ::bedrock::protocol::EditorPackType::None,
    ::bedrock::protocol::EditorPackType::Core,
    ::bedrock::protocol::EditorPackType::Annotation,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::EditorPackType>{{
    "none",
    "core",
    "annotation",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::EditorPackType>{{
    "NONE",
    "CORE",
    "ANNOTATION",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::EditorPackType>{"EditorPackType"};

template <int V> requires (V >= 407 && V < 2259)
struct numbering_of<::bedrock::protocol::EditorPackType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
