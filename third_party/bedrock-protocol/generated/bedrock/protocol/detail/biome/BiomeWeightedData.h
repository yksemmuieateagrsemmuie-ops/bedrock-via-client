#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct BiomeWeightedData {
    std::uint16_t biome_identifier{};
    std::uint32_t weight{};

    friend bool operator==(const BiomeWeightedData &, const BiomeWeightedData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeWeightedData_ { using type = ::bedrock::protocol::BiomeWeightedData; };

}  // namespace detail

template <int V> using BiomeWeightedData_ = typename detail::BiomeWeightedData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeWeightedData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeWeightedData>{"BiomeWeightedData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::BiomeWeightedData>{{
    "biome_identifier",
    "weight",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeWeightedData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.biome_identifier;
        }
        else {
            return value.weight;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeWeightedData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeWeightedData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeWeightedData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeWeightedData, V> : Serializer<::bedrock::protocol::BiomeWeightedData, 407> {};

}  // namespace bedrock::protocol
