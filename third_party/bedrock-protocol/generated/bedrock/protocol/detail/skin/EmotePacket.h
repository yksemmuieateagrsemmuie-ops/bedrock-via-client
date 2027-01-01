#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/skin/EmotePacket/Flags.h>

namespace bedrock::protocol {

namespace v407 {

struct EmotePacket {
    using Flags = ::bedrock::protocol::EmotePacket_nested::Flags;

    static constexpr int Id = 138;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string piece_id{};
    std::uint8_t flags{};

    friend bool operator==(const EmotePacket &, const EmotePacket &) = default;
};

}  // namespace v407

namespace v589 {

struct EmotePacket {
    using Flags = ::bedrock::protocol::EmotePacket_nested::Flags;

    static constexpr int Id = 138;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string piece_id{};
    std::string xuid{};
    std::string platform_id{};
    std::uint8_t flags{};

    friend bool operator==(const EmotePacket &, const EmotePacket &) = default;
};

}  // namespace v589

struct EmotePacket {
    using Flags = ::bedrock::protocol::EmotePacket_nested::Flags;

    static constexpr int Id = 138;
    ::bedrock::protocol::ActorRuntimeID runtime_id{};
    std::string piece_id{};
    std::uint32_t emote_ticks{};
    std::string xuid{};
    std::string platform_id{};
    std::uint8_t flags{};

    friend bool operator==(const EmotePacket &, const EmotePacket &) = default;
};

namespace detail {

template <int V>
struct EmotePacket_;

template <int V> requires (V >= 407 && V < 589)
struct EmotePacket_<V> { using type = ::bedrock::protocol::v407::EmotePacket; };

template <int V> requires (V >= 589 && V < 729)
struct EmotePacket_<V> { using type = ::bedrock::protocol::v589::EmotePacket; };

template <int V> requires (V >= 729 && V <= 2259)
struct EmotePacket_<V> { using type = ::bedrock::protocol::EmotePacket; };

}  // namespace detail

template <int V> using EmotePacket_ = typename detail::EmotePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::EmotePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::EmotePacket>{"EmotePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::EmotePacket>{{
    "runtime_id",
    "piece_id",
    "flags",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::EmotePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.piece_id;
        }
        else {
            return value.flags;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v589::EmotePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v589::EmotePacket>{"EmotePacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v589::EmotePacket>{{
    "runtime_id",
    "piece_id",
    "xuid",
    "platform_id",
    "flags",
}};

template <>
struct field_accessor<::bedrock::protocol::v589::EmotePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.piece_id;
        }
        else if constexpr (I == 2) {
            return value.xuid;
        }
        else if constexpr (I == 3) {
            return value.platform_id;
        }
        else {
            return value.flags;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EmotePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EmotePacket>{"EmotePacket"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::EmotePacket>{{
    "runtime_id",
    "piece_id",
    "emote_ticks",
    "xuid",
    "platform_id",
    "flags",
}};

template <>
struct field_accessor<::bedrock::protocol::EmotePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.runtime_id;
        }
        else if constexpr (I == 1) {
            return value.piece_id;
        }
        else if constexpr (I == 2) {
            return value.emote_ticks;
        }
        else if constexpr (I == 3) {
            return value.xuid;
        }
        else if constexpr (I == 4) {
            return value.platform_id;
        }
        else {
            return value.flags;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::EmotePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EmotePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EmotePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 589)
struct Serializer<::bedrock::protocol::v407::EmotePacket, V> : Serializer<::bedrock::protocol::v407::EmotePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v589::EmotePacket, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::EmotePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::EmotePacket, Errc>;
};

template <int V> requires (V >= 589 && V < 729)
struct Serializer<::bedrock::protocol::v589::EmotePacket, V> : Serializer<::bedrock::protocol::v589::EmotePacket, 589> {};

template <>
struct Serializer<::bedrock::protocol::EmotePacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EmotePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EmotePacket, Errc>;
};

template <int V> requires (V >= 729 && V <= 2259)
struct Serializer<::bedrock::protocol::EmotePacket, V> : Serializer<::bedrock::protocol::EmotePacket, 729> {};

}  // namespace bedrock::protocol
