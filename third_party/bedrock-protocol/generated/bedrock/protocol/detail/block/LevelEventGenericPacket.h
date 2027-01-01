#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct LevelEventGenericPacket {
    static constexpr int Id = 124;
    std::int32_t event_id{};
    ::bedrock::protocol::CompoundTagData data{};

    friend bool operator==(const LevelEventGenericPacket &, const LevelEventGenericPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct LevelEventGenericPacket_ { using type = ::bedrock::protocol::LevelEventGenericPacket; };

}  // namespace detail

template <int V> using LevelEventGenericPacket_ = typename detail::LevelEventGenericPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LevelEventGenericPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LevelEventGenericPacket>{"LevelEventGenericPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::LevelEventGenericPacket>{{
    "event_id",
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::LevelEventGenericPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.event_id;
        }
        else {
            return value.data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LevelEventGenericPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LevelEventGenericPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LevelEventGenericPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::LevelEventGenericPacket, V> : Serializer<::bedrock::protocol::LevelEventGenericPacket, 407> {};

}  // namespace bedrock::protocol
