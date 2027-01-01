#pragma once
// IWYU pragma: private, include <bedrock/protocol/chunk.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace SubChunkPacket_nested {

enum class SubChunkRequestResult : std::uint8_t {
    Undefined = 0,
    Success = 1,
    LevelChunkDoesntExist = 2,
    WrongDimension = 3,
    PlayerDoesntExist = 4,
    IndexOutOfBounds = 5,
    SuccessAllAir = 6,
};

}  // namespace SubChunkPacket_nested

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult, 7> values_v<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>{{
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::Undefined,
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::Success,
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::LevelChunkDoesntExist,
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::WrongDimension,
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::PlayerDoesntExist,
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::IndexOutOfBounds,
    ::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult::SuccessAllAir,
}};

template <>
inline constexpr std::array<std::string_view, 7> names_v<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>{{
    "undefined",
    "success",
    "levelchunkdoesntexist",
    "wrongdimension",
    "playerdoesntexist",
    "indexoutofbounds",
    "successallair",
}};

template <>
inline constexpr std::array<std::string_view, 7> schema_names_v<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>{{
    "UNDEFINED",
    "SUCCESS",
    "LEVEL_CHUNK_DOESNT_EXIST",
    "WRONG_DIMENSION",
    "PLAYER_DOESNT_EXIST",
    "INDEX_OUT_OF_BOUNDS",
    "SUCCESS_ALL_AIR",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>{"SubChunkPacket::SubChunkRequestResult"};

template <>
struct Numbering<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult, 471> {
    static constexpr std::array<NumberPair<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{6}};
    static constexpr std::array<std::uint8_t, 1> lossy{{6}};
};

template <int V> requires (V >= 407 && V < 471)
struct numbering_of<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult, V> : Formless {};

template <int V> requires (V >= 471 && V < 486)
struct numbering_of<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult, V> : Numbering<::bedrock::protocol::SubChunkPacket_nested::SubChunkRequestResult, 471> {};

}  // namespace detail

}  // namespace bedrock::protocol
