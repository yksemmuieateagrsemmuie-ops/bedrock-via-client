#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace PlayerVideoCapturePacket_nested {

struct StartVideoCapture {
    std::uint32_t frame_rate{};
    std::string file_prefix{};

    friend bool operator==(const StartVideoCapture &, const StartVideoCapture &) = default;
};

}  // namespace PlayerVideoCapturePacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture>{"PlayerVideoCapturePacket::StartVideoCapture"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture>{{
    "frame_rate",
    "file_prefix",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.frame_rate;
        }
        else {
            return value.file_prefix;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture, Errc>;
};

template <int V> requires (V >= 786 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture, V> : Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StartVideoCapture, 786> {};

}  // namespace bedrock::protocol
