#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class PacketCompressionAlgorithm : std::uint16_t {
    ZLib = 0,
    Snappy = 1,
    None = 65535,
};

namespace detail {

template <int V>
struct PacketCompressionAlgorithm_;

template <int V> requires (V >= 554 && V <= 2259)
struct PacketCompressionAlgorithm_<V> { using type = ::bedrock::protocol::PacketCompressionAlgorithm; };

}  // namespace detail

template <int V> using PacketCompressionAlgorithm_ = typename detail::PacketCompressionAlgorithm_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PacketCompressionAlgorithm, 3> values_v<::bedrock::protocol::PacketCompressionAlgorithm>{{
    ::bedrock::protocol::PacketCompressionAlgorithm::ZLib,
    ::bedrock::protocol::PacketCompressionAlgorithm::Snappy,
    ::bedrock::protocol::PacketCompressionAlgorithm::None,
}};

template <>
inline constexpr std::array<std::string_view, 3> names_v<::bedrock::protocol::PacketCompressionAlgorithm>{{
    "zlib",
    "snappy",
    "none",
}};

template <>
inline constexpr std::array<std::string_view, 3> schema_names_v<::bedrock::protocol::PacketCompressionAlgorithm>{{
    "ZLIB",
    "SNAPPY",
    "NONE",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PacketCompressionAlgorithm>{"PacketCompressionAlgorithm"};

template <>
struct Numbering<::bedrock::protocol::PacketCompressionAlgorithm, 554> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PacketCompressionAlgorithm>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PacketCompressionAlgorithm>, 0> decoded{};
    static constexpr std::array<std::uint16_t, 1> absent{{65535}};
    static constexpr std::array<std::uint16_t, 1> lossy{{65535}};
};

template <int V> requires (V >= 407 && V < 554)
struct numbering_of<::bedrock::protocol::PacketCompressionAlgorithm, V> : Formless {};

template <int V> requires (V >= 554 && V < 630)
struct numbering_of<::bedrock::protocol::PacketCompressionAlgorithm, V> : Numbering<::bedrock::protocol::PacketCompressionAlgorithm, 554> {};

}  // namespace detail

}  // namespace bedrock::protocol
