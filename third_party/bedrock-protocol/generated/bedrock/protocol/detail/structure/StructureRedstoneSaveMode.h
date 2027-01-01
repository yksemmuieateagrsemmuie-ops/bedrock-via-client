#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class StructureRedstoneSaveMode : std::uint8_t {
    SavesToMemory = 0,
    SavesToDisk = 1,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct StructureRedstoneSaveMode_ { using type = ::bedrock::protocol::StructureRedstoneSaveMode; };

}  // namespace detail

template <int V> using StructureRedstoneSaveMode_ = typename detail::StructureRedstoneSaveMode_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::StructureRedstoneSaveMode, 2> values_v<::bedrock::protocol::StructureRedstoneSaveMode>{{
    ::bedrock::protocol::StructureRedstoneSaveMode::SavesToMemory,
    ::bedrock::protocol::StructureRedstoneSaveMode::SavesToDisk,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::StructureRedstoneSaveMode>{{
    "savestomemory",
    "savestodisk",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::StructureRedstoneSaveMode>{{
    "SAVES_TO_MEMORY",
    "SAVES_TO_DISK",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::StructureRedstoneSaveMode>{"StructureRedstoneSaveMode"};

}  // namespace detail

}  // namespace bedrock::protocol
