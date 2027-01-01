#pragma once
// IWYU pragma: private, include <bedrock/protocol/enchanting.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/enchanting/ItemEnchantOption.h>

namespace bedrock::protocol {

struct PlayerEnchantOptionsPacket {
    static constexpr int Id = 146;
    std::vector<::bedrock::protocol::ItemEnchantOption> options{};

    friend bool operator==(const PlayerEnchantOptionsPacket &, const PlayerEnchantOptionsPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PlayerEnchantOptionsPacket_ { using type = ::bedrock::protocol::PlayerEnchantOptionsPacket; };

}  // namespace detail

template <int V> using PlayerEnchantOptionsPacket_ = typename detail::PlayerEnchantOptionsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerEnchantOptionsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerEnchantOptionsPacket>{"PlayerEnchantOptionsPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PlayerEnchantOptionsPacket>{{
    "options",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerEnchantOptionsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.options;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerEnchantOptionsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerEnchantOptionsPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 527)
struct Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, V> : Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 527> {
    static constexpr int since = 527;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerEnchantOptionsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerEnchantOptionsPacket, Errc>;
};

template <int V> requires (V >= 527 && V < 685)
struct Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, V> : Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 527> {};

template <>
struct Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerEnchantOptionsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerEnchantOptionsPacket, Errc>;
};

template <int V> requires (V >= 685 && V < 898)
struct Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, V> : Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerEnchantOptionsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerEnchantOptionsPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 975)
struct Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, V> : Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerEnchantOptionsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerEnchantOptionsPacket, Errc>;
};

template <int V> requires (V >= 975 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, V> : Serializer<::bedrock::protocol::PlayerEnchantOptionsPacket, 975> {};

}  // namespace bedrock::protocol
