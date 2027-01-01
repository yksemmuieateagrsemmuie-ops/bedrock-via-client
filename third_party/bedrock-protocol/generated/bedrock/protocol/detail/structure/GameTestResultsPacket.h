#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct GameTestResultsPacket {
    static constexpr int Id = 195;
    bool succeeded{};
    std::string error{};
    std::string test_name{};

    friend bool operator==(const GameTestResultsPacket &, const GameTestResultsPacket &) = default;
};

namespace detail {

template <int V>
struct GameTestResultsPacket_;

template <int V> requires (V >= 554 && V <= 2259)
struct GameTestResultsPacket_<V> { using type = ::bedrock::protocol::GameTestResultsPacket; };

}  // namespace detail

template <int V> using GameTestResultsPacket_ = typename detail::GameTestResultsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::GameTestResultsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::GameTestResultsPacket>{"GameTestResultsPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::GameTestResultsPacket>{{
    "succeeded",
    "error",
    "test_name",
}};

template <>
struct field_accessor<::bedrock::protocol::GameTestResultsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.succeeded;
        }
        else if constexpr (I == 1) {
            return value.error;
        }
        else {
            return value.test_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::GameTestResultsPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GameTestResultsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameTestResultsPacket, Errc>;
};

template <int V> requires (V >= 554 && V <= 2259)
struct Serializer<::bedrock::protocol::GameTestResultsPacket, V> : Serializer<::bedrock::protocol::GameTestResultsPacket, 554> {};

}  // namespace bedrock::protocol
