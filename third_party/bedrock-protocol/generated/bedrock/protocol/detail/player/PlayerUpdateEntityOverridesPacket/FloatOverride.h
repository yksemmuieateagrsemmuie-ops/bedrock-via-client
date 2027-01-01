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

struct FloatOverride {
    float value{};

    friend bool operator==(const FloatOverride &, const FloatOverride &) = default;
};

}  // namespace PlayerUpdateEntityOverridesPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride>{"PlayerUpdateEntityOverridesPacket::FloatOverride"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride, V> : Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::FloatOverride, 2168> {};

}  // namespace bedrock::protocol
