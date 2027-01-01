#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace PlayerUpdateEntityOverridesPacket_nested {

struct IntOverride {
    std::int32_t value{};

    friend bool operator==(const IntOverride &, const IntOverride &) = default;
};

}  // namespace PlayerUpdateEntityOverridesPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride>{"PlayerUpdateEntityOverridesPacket::IntOverride"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride, V> : Serializer<::bedrock::protocol::PlayerUpdateEntityOverridesPacket_nested::IntOverride, 2168> {};

}  // namespace bedrock::protocol
