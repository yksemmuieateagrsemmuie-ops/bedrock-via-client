#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/map/PlayerVideoCapturePacket/StartVideoCapture.h>
#include <bedrock/protocol/detail/map/PlayerVideoCapturePacket/StopVideoCapture.h>

namespace bedrock::protocol {

namespace v786 {

struct PlayerVideoCapturePacket {
    using StartVideoCapture = ::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture;
    using StopVideoCapture = ::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture;

    static constexpr int Id = 324;
    bool action{};
    std::uint32_t frame_rate{};
    std::string file_prefix{};

    friend bool operator==(const PlayerVideoCapturePacket &, const PlayerVideoCapturePacket &) = default;
};

}  // namespace v786

struct PlayerVideoCapturePacket {
    using StartVideoCapture = ::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture;
    using StopVideoCapture = ::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture;

    static constexpr int Id = 324;
    std::variant<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture, ::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture> params{};

    friend bool operator==(const PlayerVideoCapturePacket &, const PlayerVideoCapturePacket &) = default;
};

namespace detail {

template <int V>
struct PlayerVideoCapturePacket_;

template <int V> requires (V >= 786 && V < 898)
struct PlayerVideoCapturePacket_<V> { using type = ::bedrock::protocol::v786::PlayerVideoCapturePacket; };

template <int V> requires (V >= 898 && V <= 2259)
struct PlayerVideoCapturePacket_<V> { using type = ::bedrock::protocol::PlayerVideoCapturePacket; };

}  // namespace detail

template <int V> using PlayerVideoCapturePacket_ = typename detail::PlayerVideoCapturePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v786::PlayerVideoCapturePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v786::PlayerVideoCapturePacket>{"PlayerVideoCapturePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v786::PlayerVideoCapturePacket>{{
    "action",
    "frame_rate",
    "file_prefix",
}};

template <>
struct field_accessor<::bedrock::protocol::v786::PlayerVideoCapturePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.action;
        }
        else if constexpr (I == 1) {
            return value.frame_rate;
        }
        else {
            return value.file_prefix;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerVideoCapturePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerVideoCapturePacket>{"PlayerVideoCapturePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PlayerVideoCapturePacket>{{
    "params",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerVideoCapturePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.params;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v786::PlayerVideoCapturePacket, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::PlayerVideoCapturePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::PlayerVideoCapturePacket, Errc>;
};

template <int V> requires (V >= 786 && V < 898)
struct Serializer<::bedrock::protocol::v786::PlayerVideoCapturePacket, V> : Serializer<::bedrock::protocol::v786::PlayerVideoCapturePacket, 786> {};

template <>
struct Serializer<::bedrock::protocol::PlayerVideoCapturePacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerVideoCapturePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerVideoCapturePacket, Errc>;
};

template <int V> requires (V >= 898 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerVideoCapturePacket, V> : Serializer<::bedrock::protocol::PlayerVideoCapturePacket, 898> {};

}  // namespace bedrock::protocol
