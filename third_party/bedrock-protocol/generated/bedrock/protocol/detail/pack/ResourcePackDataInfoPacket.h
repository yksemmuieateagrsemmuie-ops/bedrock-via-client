#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/pack/PackType.h>

namespace bedrock::protocol {

struct ResourcePackDataInfoPacket {
    static constexpr int Id = 82;
    std::string resource_name{};
    std::uint32_t chunk_size{};
    std::int32_t nb_chunks{};
    std::uint64_t file_size{};
    std::vector<std::byte> file_hash{};
    bool is_premium{};
    ::bedrock::protocol::PackType pack_type{};

    friend bool operator==(const ResourcePackDataInfoPacket &, const ResourcePackDataInfoPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ResourcePackDataInfoPacket_ { using type = ::bedrock::protocol::ResourcePackDataInfoPacket; };

}  // namespace detail

template <int V> using ResourcePackDataInfoPacket_ = typename detail::ResourcePackDataInfoPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ResourcePackDataInfoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ResourcePackDataInfoPacket>{"ResourcePackDataInfoPacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::ResourcePackDataInfoPacket>{{
    "resource_name",
    "chunk_size",
    "nb_chunks",
    "file_size",
    "file_hash",
    "is_premium",
    "pack_type",
}};

template <>
struct field_accessor<::bedrock::protocol::ResourcePackDataInfoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.resource_name;
        }
        else if constexpr (I == 1) {
            return value.chunk_size;
        }
        else if constexpr (I == 2) {
            return value.nb_chunks;
        }
        else if constexpr (I == 3) {
            return value.file_size;
        }
        else if constexpr (I == 4) {
            return value.file_hash;
        }
        else if constexpr (I == 5) {
            return value.is_premium;
        }
        else {
            return value.pack_type;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ResourcePackDataInfoPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ResourcePackDataInfoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ResourcePackDataInfoPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ResourcePackDataInfoPacket, V> : Serializer<::bedrock::protocol::ResourcePackDataInfoPacket, 407> {};

}  // namespace bedrock::protocol
