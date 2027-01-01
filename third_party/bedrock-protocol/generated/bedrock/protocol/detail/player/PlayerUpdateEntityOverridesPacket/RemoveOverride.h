#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace PlayerUpdateEntityOverridesPacket_nested {

struct RemoveOverride {
    friend bool operator==(const RemoveOverride &, const RemoveOverride &) = default;
};

}  // namespace PlayerUpdateEntityOverridesPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride>{"PlayerUpdateEntityOverridesPacket::RemoveOverride"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride, V> : Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::RemoveOverride, 2168> {};

}  // namespace bedrock::protocol
