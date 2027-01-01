#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <variant>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/pack/ResourcePackClientResponsePacket/Cancel.h>
#include <bedrock/protocol/detail/pack/ResourcePackClientResponsePacket/Downloading.h>
#include <bedrock/protocol/detail/pack/ResourcePackClientResponsePacket/DownloadingFinished.h>
#include <bedrock/protocol/detail/pack/ResourcePackClientResponsePacket/ResourcePackStackFinished.h>
#include <bedrock/protocol/detail/pack/ResourcePackResponse.h>

namespace bedrock::protocol {

namespace v407 {

struct ResourcePackClientResponsePacket {
    static constexpr int Id = 8;
    ::bedrock::protocol::ResourcePackResponse response{};
    std::vector<std::string> downloading_packs{};

    friend bool operator==(const ResourcePackClientResponsePacket &, const ResourcePackClientResponsePacket &) = default;
};

}  // namespace v407

struct ResourcePackClientResponsePacket {
    using Cancel = ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel;
    using Downloading = ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading;
    using DownloadingFinished = ::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished;
    using ResourcePackStackFinished = ::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished;

    static constexpr int Id = 8;
    std::variant<::bedrock::protocol::ResourcePackClientResponsePacket_nested::Cancel, ::bedrock::protocol::ResourcePackClientResponsePacket_nested::Downloading, ::bedrock::protocol::ResourcePackClientResponsePacket_nested::DownloadingFinished, ::bedrock::protocol::ResourcePackClientResponsePacket_nested::ResourcePackStackFinished> response{};

    friend bool operator==(const ResourcePackClientResponsePacket &, const ResourcePackClientResponsePacket &) = default;
};

namespace detail {

template <int V>
struct ResourcePackClientResponsePacket_;

template <int V> requires (V >= 407 && V < 2168)
struct ResourcePackClientResponsePacket_<V> { using type = ::bedrock::protocol::v407::ResourcePackClientResponsePacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ResourcePackClientResponsePacket_<V> { using type = ::bedrock::protocol::ResourcePackClientResponsePacket; };

}  // namespace detail

template <int V> using ResourcePackClientResponsePacket_ = typename detail::ResourcePackClientResponsePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ResourcePackClientResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ResourcePackClientResponsePacket>{"ResourcePackClientResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ResourcePackClientResponsePacket>{{
    "response",
    "downloading_packs",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ResourcePackClientResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.response;
        }
        else {
            return value.downloading_packs;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ResourcePackClientResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ResourcePackClientResponsePacket>{"ResourcePackClientResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ResourcePackClientResponsePacket>{{
    "response",
}};

template <>
struct field_accessor<::bedrock::protocol::ResourcePackClientResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.response;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ResourcePackClientResponsePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ResourcePackClientResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ResourcePackClientResponsePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::ResourcePackClientResponsePacket, V> : Serializer<::bedrock::protocol::v407::ResourcePackClientResponsePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::ResourcePackClientResponsePacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackClientResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackClientResponsePacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::ResourcePackClientResponsePacket, V> : Serializer<::bedrock::protocol::ResourcePackClientResponsePacket, 2168> {};

}  // namespace bedrock::protocol
