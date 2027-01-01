#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace ResourcePackClientResponsePacket_nested {

struct Downloading {
    std::vector<std::string> downloading_packs{};

    friend bool operator==(const Downloading &, const Downloading &) = default;
};

}  // namespace ResourcePackClientResponsePacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading>{"ResourcePackClientResponsePacket::Downloading"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading>{{
    "downloading_packs",
}};

template <>
struct field_accessor<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.downloading_packs;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading, V> : Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading, 2168> {};

}  // namespace bedrock::protocol
