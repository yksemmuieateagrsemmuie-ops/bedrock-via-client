#pragma once
// IWYU pragma: private, include <bedrock/protocol/player.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/player/PlayerLocationPacket/Type.h>

namespace bedrock::protocol {

namespace PlayerLocationPacket_nested {

struct CoordinatesLocation {
    ::bedrock::protocol::PlayerLocationPacket_nested::Type type{};
    ::bedrock::protocol::Vec3 pos{};

    friend bool operator==(const CoordinatesLocation &, const CoordinatesLocation &) = default;
};

}  // namespace PlayerLocationPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation>{"PlayerLocationPacket::CoordinatesLocation"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation>{{
    "type",
    "pos",
}};

template <>
struct field_accessor<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else {
            return value.pos;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation, V> : Serializer<::bedrock::protocol::PlayerLocationPacket_nested::CoordinatesLocation, 2168> {};

}  // namespace bedrock::protocol
