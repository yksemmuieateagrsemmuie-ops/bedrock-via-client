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

struct DownloadingFinished {
    friend bool operator==(const DownloadingFinished &, const DownloadingFinished &) = default;
};

}  // namespace ResourcePackClientResponsePacket_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished>{"ResourcePackClientResponsePacket::DownloadingFinished"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished>{{
}};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished, V> : Serializer<::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished, 2168> {};

}  // namespace bedrock::protocol
