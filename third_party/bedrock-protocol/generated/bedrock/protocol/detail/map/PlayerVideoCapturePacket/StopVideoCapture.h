#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace PlayerVideoCapturePacket_nested {

struct StopVideoCapture {
    friend bool operator==(const StopVideoCapture &, const StopVideoCapture &) = default;
};

}  // namespace PlayerVideoCapturePacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture>{"PlayerVideoCapturePacket::StopVideoCapture"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture, Errc>;
};

template <int V> requires (V >= 786 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture, V> : Serializer<::bedrock::protocol::PlayerVideoCapturePacket_nested::StopVideoCapture, 786> {};

}  // namespace bedrock::protocol
