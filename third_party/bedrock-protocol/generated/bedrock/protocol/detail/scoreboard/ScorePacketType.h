#pragma once
// IWYU pragma: private, include <bedrock/protocol/scoreboard.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

namespace v407 {

enum class ScorePacketType : std::uint8_t {
    Change = 0,
    Remove = 1,
};

}  // namespace v407

namespace detail {

template <int V>
struct ScorePacketType_;

template <int V> requires (V >= 407 && V < 2168)
struct ScorePacketType_<V> { using type = ::bedrock::protocol::v407::ScorePacketType; };

}  // namespace detail

template <int V> using ScorePacketType_ = typename detail::ScorePacketType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::v407::ScorePacketType, 2> values_v<::bedrock::protocol::v407::ScorePacketType>{{
    ::bedrock::protocol::v407::ScorePacketType::Change,
    ::bedrock::protocol::v407::ScorePacketType::Remove,
}};

template <>
inline constexpr std::array<std::string_view, 2> names_v<::bedrock::protocol::v407::ScorePacketType>{{
    "change",
    "remove",
}};

template <>
inline constexpr std::array<std::string_view, 2> schema_names_v<::bedrock::protocol::v407::ScorePacketType>{{
    "CHANGE",
    "REMOVE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::v407::ScorePacketType>{"ScorePacketType"};

template <int V> requires (V >= 2168 && V <= 2259)
struct numbering_of<::bedrock::protocol::v407::ScorePacketType, V> : Formless {};

}  // namespace detail

}  // namespace bedrock::protocol
