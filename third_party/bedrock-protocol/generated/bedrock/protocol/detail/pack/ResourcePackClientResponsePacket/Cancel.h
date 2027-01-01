#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace ResourcePackClientResponsePacket_nested {

struct Cancel {
    friend bool operator==(const Cancel &, const Cancel &) = default;
};

}  // namespace ResourcePackClientResponsePacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel>{"ResourcePackClientResponsePacket::Cancel"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel, V> : Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel, 2168> {};

}  // namespace bedrock::protocol
