#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace MapInfoRequestPacket_nested {

struct ClientPixelsProxy {
    std::uint32_t pixel{};
    std::uint16_t index{};

    friend bool operator==(const ClientPixelsProxy &, const ClientPixelsProxy &) = default;
};

}  // namespace MapInfoRequestPacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy>{"MapInfoRequestPacket::ClientPixelsProxy"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy>{{
    "pixel",
    "index",
}};

template <>
struct field_accessor<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pixel;
        }
        else {
            return value.index;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy, Errc>;
};

template <int V> requires (V >= 544 && V <= 2259)
struct Serializer<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy, V> : Serializer<::bedrock::protocol::MapInfoRequestPacket_nested::ClientPixelsProxy, 544> {};

}  // namespace bedrock::protocol
