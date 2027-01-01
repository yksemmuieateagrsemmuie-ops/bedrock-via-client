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

#include <bedrock/protocol/detail/biome/BiomeConditionalTransformationData.h>

namespace bedrock::protocol {

struct BiomeLegacyWorldGenRulesData {
    std::vector<::bedrock::protocol::BiomeConditionalTransformationData> legacy_pre_hills_edge{};

    friend bool operator==(const BiomeLegacyWorldGenRulesData &, const BiomeLegacyWorldGenRulesData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeLegacyWorldGenRulesData_ { using type = ::bedrock::protocol::BiomeLegacyWorldGenRulesData; };

}  // namespace detail

template <int V> using BiomeLegacyWorldGenRulesData_ = typename detail::BiomeLegacyWorldGenRulesData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeLegacyWorldGenRulesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeLegacyWorldGenRulesData>{"BiomeLegacyWorldGenRulesData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::BiomeLegacyWorldGenRulesData>{{
    "legacy_pre_hills_edge",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeLegacyWorldGenRulesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.legacy_pre_hills_edge;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeLegacyWorldGenRulesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeLegacyWorldGenRulesData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, V> : Serializer<::bedrock::protocol::BiomeLegacyWorldGenRulesData, 407> {};

}  // namespace bedrock::protocol
