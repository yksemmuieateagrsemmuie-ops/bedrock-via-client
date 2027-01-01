#pragma once
// IWYU pragma: private, include <bedrock/protocol/game.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/GameRulesChangedPacketData.h>

namespace bedrock::protocol {

namespace v407 {

struct GameRulesChangedPacket {
    static constexpr int Id = 72;
    ::bedrock::protocol::v407::GameRulesChangedPacketData rule_data{};

    friend bool operator==(const GameRulesChangedPacket &, const GameRulesChangedPacket &) = default;
};

}  // namespace v407

struct GameRulesChangedPacket {
    static constexpr int Id = 72;
    ::bedrock::protocol::GameRulesChangedPacketData rule_data{};

    friend bool operator==(const GameRulesChangedPacket &, const GameRulesChangedPacket &) = default;
};

namespace detail {

template <int V>
struct GameRulesChangedPacket_;

template <int V> requires (V >= 407 && V < 440)
struct GameRulesChangedPacket_<V> { using type = ::bedrock::protocol::v407::GameRulesChangedPacket; };

template <int V> requires (V >= 440 && V <= 2259)
struct GameRulesChangedPacket_<V> { using type = ::bedrock::protocol::GameRulesChangedPacket; };

}  // namespace detail

template <int V> using GameRulesChangedPacket_ = typename detail::GameRulesChangedPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::GameRulesChangedPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::GameRulesChangedPacket>{"GameRulesChangedPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::GameRulesChangedPacket>{{
    "rule_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::GameRulesChangedPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.rule_data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::GameRulesChangedPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::GameRulesChangedPacket>{"GameRulesChangedPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::GameRulesChangedPacket>{{
    "rule_data",
}};

template <>
struct field_accessor<::bedrock::protocol::GameRulesChangedPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.rule_data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::GameRulesChangedPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::GameRulesChangedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::GameRulesChangedPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 440)
struct Serializer<::bedrock::protocol::v407::GameRulesChangedPacket, V> : Serializer<::bedrock::protocol::v407::GameRulesChangedPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::GameRulesChangedPacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRulesChangedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRulesChangedPacket, Errc>;
};

template <int V> requires (V >= 440 && V < 844)
struct Serializer<::bedrock::protocol::GameRulesChangedPacket, V> : Serializer<::bedrock::protocol::GameRulesChangedPacket, 440> {};

template <>
struct Serializer<::bedrock::protocol::GameRulesChangedPacket, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRulesChangedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRulesChangedPacket, Errc>;
};

template <int V> requires (V >= 844 && V <= 2259)
struct Serializer<::bedrock::protocol::GameRulesChangedPacket, V> : Serializer<::bedrock::protocol::GameRulesChangedPacket, 844> {};

}  // namespace bedrock::protocol
