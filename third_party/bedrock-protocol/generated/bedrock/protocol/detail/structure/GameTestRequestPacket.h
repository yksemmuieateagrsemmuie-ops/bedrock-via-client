#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/structure/Rotation.h>

namespace bedrock::protocol {

struct GameTestRequestPacket {
    static constexpr int Id = 194;
    std::int32_t max_tests_per_batch{};
    std::int32_t repeat_count{};
    ::bedrock::protocol::Rotation rotation{};
    bool stop_on_failure{};
    ::bedrock::protocol::BlockPos test_pos{};
    std::int32_t tests_per_row{};
    std::string test_name{};

    friend bool operator==(const GameTestRequestPacket &, const GameTestRequestPacket &) = default;
};

namespace detail {

template <int V>
struct GameTestRequestPacket_;

template <int V> requires (V >= 554 && V <= 2259)
struct GameTestRequestPacket_<V> { using type = ::bedrock::protocol::GameTestRequestPacket; };

}  // namespace detail

template <int V> using GameTestRequestPacket_ = typename detail::GameTestRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::GameTestRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::GameTestRequestPacket>{"GameTestRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::GameTestRequestPacket>{{
    "max_tests_per_batch",
    "repeat_count",
    "rotation",
    "stop_on_failure",
    "test_pos",
    "tests_per_row",
    "test_name",
}};

template <>
struct field_accessor<::bedrock::protocol::GameTestRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.max_tests_per_batch;
        }
        else if constexpr (I == 1) {
            return value.repeat_count;
        }
        else if constexpr (I == 2) {
            return value.rotation;
        }
        else if constexpr (I == 3) {
            return value.stop_on_failure;
        }
        else if constexpr (I == 4) {
            return value.test_pos;
        }
        else if constexpr (I == 5) {
            return value.tests_per_row;
        }
        else {
            return value.test_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::GameTestRequestPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GameTestRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameTestRequestPacket, Errc>;
};

template <int V> requires (V >= 554 && V <= 2259)
struct Serializer<::bedrock::protocol::GameTestRequestPacket, V> : Serializer<::bedrock::protocol::GameTestRequestPacket, 554> {};

}  // namespace bedrock::protocol
