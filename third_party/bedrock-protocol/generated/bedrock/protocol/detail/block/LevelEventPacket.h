#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec3.h>

namespace bedrock::protocol {

struct LevelEventPacket {
    static constexpr int Id = 25;
    std::int32_t event_id{};
    ::bedrock::protocol::Vec3 pos{};
    std::int32_t data{};

    friend bool operator==(const LevelEventPacket &, const LevelEventPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct LevelEventPacket_ { using type = ::bedrock::protocol::LevelEventPacket; };

}  // namespace detail

template <int V> using LevelEventPacket_ = typename detail::LevelEventPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LevelEventPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LevelEventPacket>{"LevelEventPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::LevelEventPacket>{{
    "event_id",
    "pos",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::LevelEventPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.event_id;
        }
        else if constexpr (I == 1) {
            return value.pos;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LevelEventPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelEventPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelEventPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LevelEventPacket, V> : Serializer<::bedrock::protocol::LevelEventPacket, 407> {};

}  // namespace bedrock::protocol
