#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/GameRule.h>

namespace bedrock::protocol {

namespace v407 {

struct GameRulesChangedPacketData {
    std::vector<::bedrock::protocol::v407::GameRule> rules{};

    friend bool operator==(const GameRulesChangedPacketData &, const GameRulesChangedPacketData &) = default;
};

}  // namespace v407

struct GameRulesChangedPacketData {
    std::vector<::bedrock::protocol::GameRule> rules{};

    friend bool operator==(const GameRulesChangedPacketData &, const GameRulesChangedPacketData &) = default;
};

namespace detail {

template <int V>
struct GameRulesChangedPacketData_;

template <int V> requires (V >= 407 && V < 440)
struct GameRulesChangedPacketData_<V> { using type = ::bedrock::protocol::v407::GameRulesChangedPacketData; };

template <int V> requires (V >= 440 && V <= 2259)
struct GameRulesChangedPacketData_<V> { using type = ::bedrock::protocol::GameRulesChangedPacketData; };

}  // namespace detail

template <int V> using GameRulesChangedPacketData_ = typename detail::GameRulesChangedPacketData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::GameRulesChangedPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::GameRulesChangedPacketData>{"GameRulesChangedPacketData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::GameRulesChangedPacketData>{{
    "rules",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::GameRulesChangedPacketData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.rules;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::GameRulesChangedPacketData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::GameRulesChangedPacketData>{"GameRulesChangedPacketData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::GameRulesChangedPacketData>{{
    "rules",
}};

template <>
struct field_accessor<::bedrock::protocol::GameRulesChangedPacketData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.rules;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::GameRulesChangedPacketData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::GameRulesChangedPacketData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::GameRulesChangedPacketData, Errc>;
};

template <int V> requires (V >= 407 && V < 440)
struct Serializer<::bedrock::protocol::v407::GameRulesChangedPacketData, V> : Serializer<::bedrock::protocol::v407::GameRulesChangedPacketData, 407> {};

template <>
struct Serializer<::bedrock::protocol::GameRulesChangedPacketData, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRulesChangedPacketData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRulesChangedPacketData, Errc>;
};

template <int V> requires (V >= 440 && V < 844)
struct Serializer<::bedrock::protocol::GameRulesChangedPacketData, V> : Serializer<::bedrock::protocol::GameRulesChangedPacketData, 440> {};

template <>
struct Serializer<::bedrock::protocol::GameRulesChangedPacketData, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::GameRulesChangedPacketData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::GameRulesChangedPacketData, Errc>;
};

template <int V> requires (V >= 844 && V <= 2259)
struct Serializer<::bedrock::protocol::GameRulesChangedPacketData, V> : Serializer<::bedrock::protocol::GameRulesChangedPacketData, 844> {};

}  // namespace bedrock::protocol
