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

#include <bedrock/protocol/detail/biome/BiomeScatterParamData.h>

namespace bedrock::protocol {

struct BiomeConsolidatedFeatureData {
    ::bedrock::protocol::BiomeScatterParamData scatter{};
    std::uint16_t feature{};
    std::uint16_t identifier{};
    std::uint16_t pass{};
    bool can_use_internal_feature{};

    friend bool operator==(const BiomeConsolidatedFeatureData &, const BiomeConsolidatedFeatureData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct BiomeConsolidatedFeatureData_ { using type = ::bedrock::protocol::BiomeConsolidatedFeatureData; };

}  // namespace detail

template <int V> using BiomeConsolidatedFeatureData_ = typename detail::BiomeConsolidatedFeatureData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeConsolidatedFeatureData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeConsolidatedFeatureData>{"BiomeConsolidatedFeatureData"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::BiomeConsolidatedFeatureData>{{
    "scatter",
    "feature",
    "identifier",
    "pass",
    "can_use_internal_feature",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeConsolidatedFeatureData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.scatter;
        }
        else if constexpr (I == 1) {
            return value.feature;
        }
        else if constexpr (I == 2) {
            return value.identifier;
        }
        else if constexpr (I == 3) {
            return value.pass;
        }
        else {
            return value.can_use_internal_feature;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeatureData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeatureData, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, V> : Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 407> {};

template <>
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeatureData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeatureData, Errc>;
};

template <int V> requires (V >= 800 && V < 859)
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, V> : Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 800> {};

template <>
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeConsolidatedFeatureData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeConsolidatedFeatureData, Errc>;
};

template <int V> requires (V >= 859 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, V> : Serializer<::bedrock::protocol::BiomeConsolidatedFeatureData, 859> {};

}  // namespace bedrock::protocol
