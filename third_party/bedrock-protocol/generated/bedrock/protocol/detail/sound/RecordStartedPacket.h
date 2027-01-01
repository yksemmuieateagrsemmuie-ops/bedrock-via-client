#pragma once
// IWYU pragma: private, include <bedrock/protocol/sound.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/sound/ServerSoundHandle.h>

namespace bedrock::protocol {

struct RecordStartedPacket {
    static constexpr int Id = 352;
    ::bedrock::protocol::BlockPos block_pos{};
    ::bedrock::protocol::ServerSoundHandle server_sound_handle{};

    friend bool operator==(const RecordStartedPacket &, const RecordStartedPacket &) = default;
};

namespace detail {

template <int V>
struct RecordStartedPacket_;

template <int V> requires (V >= 2193 && V <= 2259)
struct RecordStartedPacket_<V> { using type = ::bedrock::protocol::RecordStartedPacket; };

}  // namespace detail

template <int V> using RecordStartedPacket_ = typename detail::RecordStartedPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::RecordStartedPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::RecordStartedPacket>{"RecordStartedPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::RecordStartedPacket>{{
    "block_pos",
    "server_sound_handle",
}};

template <>
struct field_accessor<::bedrock::protocol::RecordStartedPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_pos;
        }
        else {
            return value.server_sound_handle;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::RecordStartedPacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::RecordStartedPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::RecordStartedPacket, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::RecordStartedPacket, V> : Serializer<::bedrock::protocol::RecordStartedPacket, 2193> {};

}  // namespace bedrock::protocol
