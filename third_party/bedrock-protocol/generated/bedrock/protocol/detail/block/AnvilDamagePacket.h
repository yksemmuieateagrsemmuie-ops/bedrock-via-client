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

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>

namespace bedrock::protocol {

namespace v407 {

struct AnvilDamagePacket {
    static constexpr int Id = 141;
    std::int32_t damage{};
    ::bedrock::protocol::v407::NetworkBlockPosition position{};

    friend bool operator==(const AnvilDamagePacket &, const AnvilDamagePacket &) = default;
};

}  // namespace v407

namespace v944 {

struct AnvilDamagePacket {
    static constexpr int Id = 141;
    std::int32_t damage{};
    ::bedrock::protocol::BlockPos position{};

    friend bool operator==(const AnvilDamagePacket &, const AnvilDamagePacket &) = default;
};

}  // namespace v944

struct AnvilDamagePacket {
    static constexpr int Id = 141;
    ::bedrock::protocol::BlockPos position{};

    friend bool operator==(const AnvilDamagePacket &, const AnvilDamagePacket &) = default;
};

namespace detail {

template <int V>
struct AnvilDamagePacket_;

template <int V> requires (V >= 407 && V < 944)
struct AnvilDamagePacket_<V> { using type = ::bedrock::protocol::v407::AnvilDamagePacket; };

template <int V> requires (V >= 944 && V < 2168)
struct AnvilDamagePacket_<V> { using type = ::bedrock::protocol::v944::AnvilDamagePacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct AnvilDamagePacket_<V> { using type = ::bedrock::protocol::AnvilDamagePacket; };

}  // namespace detail

template <int V> using AnvilDamagePacket_ = typename detail::AnvilDamagePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::AnvilDamagePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::AnvilDamagePacket>{"AnvilDamagePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::AnvilDamagePacket>{{
    "damage",
    "position",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::AnvilDamagePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.damage;
        }
        else {
            return value.position;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::AnvilDamagePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::AnvilDamagePacket>{"AnvilDamagePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v944::AnvilDamagePacket>{{
    "damage",
    "position",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::AnvilDamagePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.damage;
        }
        else {
            return value.position;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AnvilDamagePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AnvilDamagePacket>{"AnvilDamagePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::AnvilDamagePacket>{{
    "position",
}};

template <>
struct field_accessor<::bedrock::protocol::AnvilDamagePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.position;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::AnvilDamagePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::AnvilDamagePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::AnvilDamagePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 944)
struct Serializer<::bedrock::protocol::v407::AnvilDamagePacket, V> : Serializer<::bedrock::protocol::v407::AnvilDamagePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v944::AnvilDamagePacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::AnvilDamagePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::AnvilDamagePacket, Errc>;
};

template <int V> requires (V >= 944 && V < 2168)
struct Serializer<::bedrock::protocol::v944::AnvilDamagePacket, V> : Serializer<::bedrock::protocol::v944::AnvilDamagePacket, 944> {};

template <>
struct Serializer<::bedrock::protocol::AnvilDamagePacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AnvilDamagePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AnvilDamagePacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::AnvilDamagePacket, V> : Serializer<::bedrock::protocol::AnvilDamagePacket, 2168> {};

}  // namespace bedrock::protocol
