#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct OnScreenTextureAnimationPacket {
    static constexpr int Id = 130;
    std::uint32_t effect_id{};

    friend bool operator==(const OnScreenTextureAnimationPacket &, const OnScreenTextureAnimationPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct OnScreenTextureAnimationPacket_ { using type = ::bedrock::protocol::OnScreenTextureAnimationPacket; };

}  // namespace detail

template <int V> using OnScreenTextureAnimationPacket_ = typename detail::OnScreenTextureAnimationPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::OnScreenTextureAnimationPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::OnScreenTextureAnimationPacket>{"OnScreenTextureAnimationPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::OnScreenTextureAnimationPacket>{{
    "effect_id",
}};

template <>
struct field_accessor<::bedrock::protocol::OnScreenTextureAnimationPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.effect_id;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::OnScreenTextureAnimationPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::OnScreenTextureAnimationPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::OnScreenTextureAnimationPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::OnScreenTextureAnimationPacket, V> : Serializer<::bedrock::protocol::OnScreenTextureAnimationPacket, 407> {};

}  // namespace bedrock::protocol
