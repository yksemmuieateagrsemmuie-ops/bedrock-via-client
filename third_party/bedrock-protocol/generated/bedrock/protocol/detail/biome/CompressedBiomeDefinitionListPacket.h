#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v582 {

struct CompressedBiomeDefinitionListPacket {
    static constexpr int Id = 301;
    std::vector<std::byte> compressed_biome_data{};

    friend bool operator==(const CompressedBiomeDefinitionListPacket &, const CompressedBiomeDefinitionListPacket &) = default;
};

}  // namespace v582

namespace detail {

template <int V>
struct CompressedBiomeDefinitionListPacket_;

template <int V> requires (V >= 582 && V < 800)
struct CompressedBiomeDefinitionListPacket_<V> { using type = ::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket; };

}  // namespace detail

template <int V> using CompressedBiomeDefinitionListPacket_ = typename detail::CompressedBiomeDefinitionListPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket>{"CompressedBiomeDefinitionListPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket>{{
    "compressed_biome_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.compressed_biome_data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket, Errc>;
};

template <int V> requires (V >= 582 && V < 800)
struct Serializer<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket, V> : Serializer<::bedrock::protocol::v582::CompressedBiomeDefinitionListPacket, 582> {};

}  // namespace bedrock::protocol
