#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/network/MissingBlobData.h>

namespace bedrock::protocol {

struct ClientCacheMissResponsePacket {
    static constexpr int Id = 136;
    std::vector<::bedrock::protocol::MissingBlobData> blobs{};

    friend bool operator==(const ClientCacheMissResponsePacket &, const ClientCacheMissResponsePacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ClientCacheMissResponsePacket_ { using type = ::bedrock::protocol::ClientCacheMissResponsePacket; };

}  // namespace detail

template <int V> using ClientCacheMissResponsePacket_ = typename detail::ClientCacheMissResponsePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientCacheMissResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientCacheMissResponsePacket>{"ClientCacheMissResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ClientCacheMissResponsePacket>{{
    "blobs",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientCacheMissResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.blobs;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientCacheMissResponsePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientCacheMissResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientCacheMissResponsePacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientCacheMissResponsePacket, V> : Serializer<::bedrock::protocol::ClientCacheMissResponsePacket, 407> {};

}  // namespace bedrock::protocol
