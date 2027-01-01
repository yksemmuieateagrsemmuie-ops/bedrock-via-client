#pragma once
// IWYU pragma: private, include <bedrock/protocol/chunk.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace SubChunkPacket_nested {

enum class HeightMapDataType : std::uint8_t {
    NoData = 0,
    HasData = 1,
    AllTooHigh = 2,
    AllTooLow = 3,
    AllCopied = 4,
};

}  // namespace SubChunkPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, 5> values_v<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>{{
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::NoData,
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::HasData,
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::AllTooHigh,
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::AllTooLow,
    ::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType::AllCopied,
}};

template <>
inline constexpr std::array<std::string_view, 5> names_v<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>{{
    "nodata",
    "hasdata",
    "alltoohigh",
    "alltoolow",
    "allcopied",
}};

template <>
inline constexpr std::array<std::string_view, 5> schema_names_v<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>{{
    "NO_DATA",
    "HAS_DATA",
    "ALL_TOO_HIGH",
    "ALL_TOO_LOW",
    "ALL_COPIED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>{"SubChunkPacket::HeightMapDataType"};

template <>
struct Numbering<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, 471> {
    static constexpr std::array<NumberPair<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{4}};
    static constexpr std::array<std::uint8_t, 1> lossy{{4}};
};

template <int V> requires (V >= 407 && V < 471)
struct numbering_of<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, V> : Formless {};

template <int V> requires (V >= 471 && V < 818)
struct numbering_of<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, V> : Numbering<::bedrock::protocol::SubChunkPacket_nested::HeightMapDataType, 471> {};

}  // namespace detail

}  // namespace bedrock::protocol
