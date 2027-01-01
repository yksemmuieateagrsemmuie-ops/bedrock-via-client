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

#include <bedrock/protocol/detail/biome/BiomeConsolidatedFeatureData.h>

namespace bedrock::protocol {

struct BiomeConsolidatedFeaturesData {
    std::vector<::bedrock::protocol::BiomeConsolidatedFeatureData> features{};

    friend bool operator==(const BiomeConsolidatedFeaturesData &, const BiomeConsolidatedFeaturesData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeConsolidatedFeaturesData_ { using type = ::bedrock::protocol::BiomeConsolidatedFeaturesData; };

}  // namespace detail

template <int V> using BiomeConsolidatedFeaturesData_ = typename detail::BiomeConsolidatedFeaturesData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeConsolidatedFeaturesData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeConsolidatedFeaturesData>{"BiomeConsolidatedFeaturesData"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::BiomeConsolidatedFeaturesData>{{
    "features",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeConsolidatedFeaturesData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.features;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeaturesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeaturesData, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, V> : Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 407> {};

template <>
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeaturesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeaturesData, Errc>;
};

template <int V> requires (V >= 800 && V < 859)
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, V> : Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 800> {};

template <>
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeaturesData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeaturesData, Errc>;
};

template <int V> requires (V >= 859 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, V> : Serializer<::bedrock::protocol::BiomeConsolidatedFeaturesData, 859> {};

}  // namespace bedrock::protocol
