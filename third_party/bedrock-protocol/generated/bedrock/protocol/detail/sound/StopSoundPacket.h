#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct StopSoundPacket {
    static constexpr int Id = 87;
    std::string name{};
    bool stop_all{};

    friend bool operator==(const StopSoundPacket &, const StopSoundPacket &) = default;
};

}  // namespace v407

struct StopSoundPacket {
    static constexpr int Id = 87;
    std::string name{};
    bool stop_all{};
    bool stop_music_legacy{};

    friend bool operator==(const StopSoundPacket &, const StopSoundPacket &) = default;
};

namespace detail {

template <int V>
struct StopSoundPacket_;

template <int V> requires (V >= 407 && V < 712)
struct StopSoundPacket_<V> { using type = ::bedrock::protocol::v407::StopSoundPacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct StopSoundPacket_<V> { using type = ::bedrock::protocol::StopSoundPacket; };

}  // namespace detail

template <int V> using StopSoundPacket_ = typename detail::StopSoundPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::StopSoundPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::StopSoundPacket>{"StopSoundPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::StopSoundPacket>{{
    "name",
    "stop_all",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::StopSoundPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.stop_all;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::StopSoundPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::StopSoundPacket>{"StopSoundPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::StopSoundPacket>{{
    "name",
    "stop_all",
    "stop_music_legacy",
}};

template <>
struct field_accessor<::bedrock::protocol::StopSoundPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.stop_all;
        }
        else {
            return value.stop_music_legacy;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::StopSoundPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StopSoundPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StopSoundPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::StopSoundPacket, V> : Serializer<::bedrock::protocol::v407::StopSoundPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::StopSoundPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::StopSoundPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StopSoundPacket, Errc>;
};

template <int V> requires (V >= 712 && V <= 2259)
struct Serializer<::bedrock::protocol::StopSoundPacket, V> : Serializer<::bedrock::protocol::StopSoundPacket, 712> {};

}  // namespace bedrock::protocol
