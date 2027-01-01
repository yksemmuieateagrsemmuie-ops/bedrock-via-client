#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/sound/AudioContentRegistrationEntry.h>

namespace bedrock::protocol {

struct ServerboundRegisterAudioContentPacket {
    static constexpr int Id = 360;
    std::vector<::bedrock::protocol::AudioContentRegistrationEntry> registrations{};

    friend bool operator==(const ServerboundRegisterAudioContentPacket &, const ServerboundRegisterAudioContentPacket &) = default;
};

namespace detail {

template <int V>
struct ServerboundRegisterAudioContentPacket_;

template <int V> requires (V >= 2225 && V <= 2259)
struct ServerboundRegisterAudioContentPacket_<V> { using type = ::bedrock::protocol::ServerboundRegisterAudioContentPacket; };

}  // namespace detail

template <int V> using ServerboundRegisterAudioContentPacket_ = typename detail::ServerboundRegisterAudioContentPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ServerboundRegisterAudioContentPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ServerboundRegisterAudioContentPacket>{"ServerboundRegisterAudioContentPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ServerboundRegisterAudioContentPacket>{{
    "registrations",
}};

template <>
struct field_accessor<::bedrock::protocol::ServerboundRegisterAudioContentPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.registrations;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ServerboundRegisterAudioContentPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ServerboundRegisterAudioContentPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ServerboundRegisterAudioContentPacket, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::ServerboundRegisterAudioContentPacket, V> : Serializer<::bedrock::protocol::ServerboundRegisterAudioContentPacket, 2225> {};

}  // namespace bedrock::protocol
